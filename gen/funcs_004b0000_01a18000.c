#define LIFTED 1
#include "rt.h"
void F_18db240(CPU* __restrict);
void F_18fc400(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_18fd260(CPU* __restrict);
void F_18fd2f0(CPU* __restrict);
void F_18fe040(CPU* __restrict);
void F_18fe050(CPU* __restrict);
void F_18fe060(CPU* __restrict);
void F_18fe0a0(CPU* __restrict);
void F_18fe0d0(CPU* __restrict);
void F_1932aa0(CPU* __restrict);
void F_1939230(CPU* __restrict);
void F_1993cb0(CPU* __restrict);
void F_19a0810(CPU* __restrict);
void F_19a1b20(CPU* __restrict);
void F_19b4990(CPU* __restrict);
void F_19b4e00(CPU* __restrict);
void F_19b5380(CPU* __restrict);
void F_19b5dd0(CPU* __restrict);
void F_19b7230(CPU* __restrict);
void F_19b74e0(CPU* __restrict);
void F_19bd030(CPU* __restrict);
void F_1a0af30(CPU* __restrict);
void F_1a0b060(CPU* __restrict);
void F_1a0c220(CPU* __restrict);
void F_1a10d00(CPU* __restrict);
void F_1a11410(CPU* __restrict);
void F_1a11f80(CPU* __restrict);
void F_1a12bf0(CPU* __restrict);
void F_1a14a50(CPU* __restrict);
void F_1a180d0(CPU* __restrict);
void F_1a18170(CPU* __restrict);
void F_1a18280(CPU* __restrict);
void F_1a18780(CPU* __restrict);
void F_1a187b0(CPU* __restrict);
void F_1a187e0(CPU* __restrict);
void F_1a18f90(CPU* __restrict);
void F_1a19820(CPU* __restrict);
void F_1a198e0(CPU* __restrict);
void F_1a19a90(CPU* __restrict);
void F_1a19d90(CPU* __restrict);
void F_1a1a9c0(CPU* __restrict);
void F_1a1b300(CPU* __restrict);
void F_1a1b370(CPU* __restrict);
void F_1a1b380(CPU* __restrict);
void F_1a1b390(CPU* __restrict);
void F_1a1b3a0(CPU* __restrict);
void F_1a1b3b0(CPU* __restrict);
void F_1a1b3c0(CPU* __restrict);
void F_1a1b3d0(CPU* __restrict);
void F_1a1b3e0(CPU* __restrict);
void F_1a1b3f0(CPU* __restrict);
void F_1a1b400(CPU* __restrict);
void F_1a1b410(CPU* __restrict);
void F_1a1b420(CPU* __restrict);
void F_1a1b430(CPU* __restrict);
void F_1a1b440(CPU* __restrict);
void F_1a1b4a0(CPU* __restrict);
void F_1a1bcb0(CPU* __restrict);
void F_1a1bd80(CPU* __restrict);
void F_1a1be20(CPU* __restrict);
void F_1a1d090(CPU* __restrict);
void F_1a1d650(CPU* __restrict);
void F_1a1d730(CPU* __restrict);
void F_1a1da70(CPU* __restrict);
void F_1a1e010(CPU* __restrict);
void F_1a1e250(CPU* __restrict);
void F_1a1e760(CPU* __restrict);
void F_1a1e8a0(CPU* __restrict);
void F_1a1f840(CPU* __restrict);
void F_1a1ffc0(CPU* __restrict);
void F_1a20900(CPU* __restrict);
void F_1cb8e64(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_b67010(CPU* __restrict);

void F_1a180d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a180d0:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0xffffull);
    { uint64_t a_ = LD16((R(9)+0x10ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a18154; }
    goto L_1a180e0;
L_1a180e0:
    R(0) = LD64((R(9)+0x8ull));
    x_XORPS(&x1_, x1_);
    XSTS((R(4)), x6_, 16);
    x6_ = XLD((R(8)), 16);
    x0_ = XLD((R(0)+0x40ull), 4);
    x5_ = XLD((R(0)+0x38ull), 4);
    x2_ = XLD((R(0)+0x3cull), 4);
    x4_ = XLD((R(0)+0x20ull), 16);
    x3_ = XLD((R(0)+0x2cull), 16);
    R(0) = R(1);
    x_ANDPS(&x4_, XLDS(0x1d39a00ull, 16));
    x_ANDPS(&x3_, XLDS(0x1d39a00ull, 16));
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 0);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(2)), 16);
    XST((R(1)), x0_, 16);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_MULPS(&x1_, x4_);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x0_, x3_);
    x_UNPCKLPS(&x5_, x2_);
    x_MULPS(&x6_, x5_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x6_);
    x6_ = XLDS((R(4)), 16);
    XST((R(1)+0x10ull), x1_, 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_1a18154:
    x0_ = XLD((R(2)), 16);
    R(0) = R(1);
    x1_ = XLD((R(8)), 16);
    XST((R(1)), x0_, 16);
    XST((R(1)+0x10ull), x1_, 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1a18170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1a18170:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0xffffull);
    { uint64_t a_ = LD16((R(9)+0x10ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a18241; }
    goto L_1a18184;
L_1a18184:
    R(0) = LD64((R(9)+0x8ull));
    x2_ = XLD((R(8)+0x4ull), 4);
    x5_ = XLD((R(8)), 4);
    x0_ = x2_;
    XSTS((R(4)+0x20ull), x6_, 16);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(0)+0x20ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(0)+0x24ull), 4));
    x1_ = x2_;
    x_MULSS(&x5_, XLD((R(0)+0x28ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x2cull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x30ull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x34ull), 4));
    x_ADDSS(&x4_, x0_);
    XSTS((R(4)+0x10ull), x7_, 16);
    x_ADDSS(&x3_, x1_);
    XSTS((R(4)), x8_, 16);
    x8_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x5_, x2_);
    x6_ = x8_;
    x7_ = x8_;
    x_MULSS(&x6_, XLD((R(0)+0x38ull), 4));
    x_MULSS(&x7_, XLD((R(0)+0x3cull), 4));
    x_MULSS(&x8_, XLD((R(0)+0x40ull), 4));
    x_ADDSS(&x4_, x6_);
    R(0) = (uint32_t)(LD32((R(2))));
    x6_ = XLDS((R(4)+0x20ull), 16);
    x_ADDSS(&x3_, x7_);
    x7_ = XLDS((R(4)+0x10ull), 16);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x5_, x8_);
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    x8_ = XLDS((R(4)), 16);
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(2));
    XST((R(1)+0x10ull), x4_, 4);
    XST((R(1)+0x14ull), x3_, 4);
    XST((R(1)+0x18ull), x5_, 4);
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_1a18241:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1a18280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1a18280:
    STS64((R(4)+0x10ull), R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = LD64((R(1)+0x2e8ull));
    R(13) = R(1);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = R(8);
    R(5) = R(2);
    R(1) = LD64((R(12)));
    R(4) -= 8; STS64(R(4), 0x1a182b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(12)));
    R(4) -= 8; STS64(R(4), 0x1a182beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(0x18ull);
    R(1) = R(12);
    R(8) = (uint32_t)((R(2)+0xfffffffffffffff8ull));
    R(4) -= 8; STS64(R(4), 0x1a182cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1932aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(12)));
    R(7) = R(0);
    STS64((R(4)+0x60ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a182e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0xd8ull);
    ST64((R(7)), R(6));
    R(1) = R(12);
    x0_ = XLD((R(3)), 16);
    R(8) = (uint32_t)((R(6)+0x10ull));
    XST((R(7)+0x8ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1a182fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1932aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = 0x1ece7c8ull;
    R(15) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a183e7; }
    goto L_1a18310;
L_1a18310:
    R(0) = LD64((R(13)+0x300ull));
    R(1) = (uint32_t)(LD32((R(13)+0x2a8ull)));
    ST64((R(15)+0x8ull), R(6));
    ST64((R(15)+0x8ull), R(0));
    R(0) = 0x1d39dd8ull;
    ST64((R(15)+0x10ull), R(6));
    ST64((R(15)), R(2));
    ST64((R(15)), R(0));
    R(0) = LDS64((R(4)+0x80ull));
    ST64((R(15)+0x18ull), R(6));
    ST32((R(15)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0xa0ull));
    ST64((R(15)+0x28ull), R(13));
    ST64((R(15)+0x30ull), R(7));
    x0_ = XLD((R(5)), 16);
    XST((R(15)+0x38ull), x0_, 16);
    x1_ = XLD((R(5)+0x10ull), 16);
    XST((R(15)+0x48ull), x1_, 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    XST((R(15)+0x58ull), x0_, 16);
    x1_ = XLD((R(5)+0x30ull), 16);
    XST((R(15)+0x68ull), x1_, 16);
    x0_ = XLD((R(5)+0x40ull), 16);
    XST((R(15)+0x78ull), x0_, 16);
    x1_ = XLD((R(5)+0x50ull), 16);
    XST((R(15)+0x88ull), x1_, 16);
    x0_ = XLD((R(5)+0x60ull), 16);
    ST64((R(15)+0xb0ull), R(0));
    R(0) = LDS64((R(4)+0x88ull));
    ST64((R(15)+0xb8ull), R(0));
    R(0) = LDS64((R(4)+0x90ull));
    ST64((R(15)+0xc0ull), R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0xa8ull)));
    ST8((R(15)+0xd0ull), (uint64_t)(uint8_t)R(0));
    XST((R(15)+0x98ull), x0_, 16);
    ST32((R(15)+0xa8ull), (uint64_t)(uint32_t)R(14));
    ST32((R(15)+0xacull), (uint64_t)(uint32_t)R(1));
    ST64((R(15)+0xc8ull), R(6));
    goto L_1a183f2;
L_1a183e7:
    R(15) = R(6);
    R(6) = LDS64((R(4)+0xa0ull));
    goto L_1a183f2;
L_1a183f2:
    R(2) = (uint32_t)(0xb8ull);
    R(8) = (uint32_t)(0x10ull);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1a18405ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1932aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a18497; }
    goto L_1a18411;
L_1a18411:
    R(0) = LD64((R(13)+0x300ull));
    R(2) = 0x1ece7c8ull;
    ST64((R(3)), R(2));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x8ull), R(1));
    ST64((R(3)+0x8ull), R(0));
    R(0) = 0x1d39ef8ull;
    ST64((R(3)+0x10ull), R(1));
    ST64((R(3)+0x18ull), R(1));
    ST64((R(3)), R(0));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST64((R(3)+0x28ull), R(13));
    ST64((R(3)+0x30ull), R(7));
    x0_ = XLD((R(5)), 16);
    XST((R(3)+0x38ull), x0_, 16);
    x1_ = XLD((R(5)+0x10ull), 16);
    XST((R(3)+0x48ull), x1_, 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    XST((R(3)+0x58ull), x0_, 16);
    x1_ = XLD((R(5)+0x30ull), 16);
    XST((R(3)+0x68ull), x1_, 16);
    x0_ = XLD((R(5)+0x40ull), 16);
    XST((R(3)+0x78ull), x0_, 16);
    x1_ = XLD((R(5)+0x50ull), 16);
    XST((R(3)+0x88ull), x1_, 16);
    x0_ = XLD((R(5)+0x60ull), 16);
    ST32((R(3)+0xa8ull), (uint64_t)(uint32_t)R(14));
    ST64((R(3)+0xb0ull), R(6));
    XST((R(3)+0x98ull), x0_, 16);
    goto L_1a18499;
L_1a18497:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a18499;
L_1a18499:
    R(2) = (uint32_t)(0x50ull);
    R(1) = R(12);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffc0ull));
    R(4) -= 8; STS64(R(4), 0x1a184aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1932aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a18507; }
    goto L_1a184b2;
L_1a184b2:
    R(0) = LD64((R(13)+0x300ull));
    R(2) = 0x1ece7c8ull;
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(6)), R(2));
    ST64((R(6)+0x8ull), R(1));
    ST64((R(6)+0x8ull), R(0));
    R(0) = 0x1d39f50ull;
    ST64((R(6)), R(0));
    R(0) = LDS64((R(4)+0xa0ull));
    ST64((R(6)+0x40ull), R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0xa8ull)));
    ST64((R(6)+0x10ull), R(1));
    ST64((R(6)+0x18ull), R(1));
    ST8((R(6)+0x48ull), (uint64_t)(uint8_t)R(0));
    ST32((R(6)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST64((R(6)+0x28ull), R(13));
    ST64((R(6)+0x30ull), R(7));
    ST32((R(6)+0x38ull), (uint64_t)(uint32_t)R(14));
    goto L_1a18509;
L_1a18507:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a18509;
L_1a18509:
    R(2) = (uint32_t)(0xb8ull);
    R(8) = (uint32_t)(0x10ull);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1a1851cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1932aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a185c8; }
    goto L_1a18528;
L_1a18528:
    R(0) = LD64((R(13)+0x300ull));
    R(2) = 0x1ece7c8ull;
    ST64((R(14)), R(2));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(14)+0x8ull), R(1));
    ST64((R(14)+0x8ull), R(0));
    R(0) = 0x1d39e98ull;
    ST64((R(14)), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    ST64((R(14)+0x10ull), R(1));
    ST64((R(14)+0x18ull), R(1));
    ST32((R(14)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST64((R(14)+0x28ull), R(13));
    ST64((R(14)+0x30ull), R(7));
    x0_ = XLD((R(5)), 16);
    XST((R(14)+0x38ull), x0_, 16);
    x1_ = XLD((R(5)+0x10ull), 16);
    XST((R(14)+0x48ull), x1_, 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    XST((R(14)+0x58ull), x0_, 16);
    x1_ = XLD((R(5)+0x30ull), 16);
    XST((R(14)+0x68ull), x1_, 16);
    x0_ = XLD((R(5)+0x40ull), 16);
    XST((R(14)+0x78ull), x0_, 16);
    x1_ = XLD((R(5)+0x50ull), 16);
    XST((R(14)+0x88ull), x1_, 16);
    x0_ = XLD((R(5)+0x60ull), 16);
    ST32((R(14)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(0), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(14)+0xb0ull), R(0));
    XST((R(14)+0x98ull), x0_, 16);
    goto L_1a185cb;
L_1a185c8:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a185cb;
L_1a185cb:
    R(2) = (uint32_t)(0xb0ull);
    R(8) = (uint32_t)(0x10ull);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1a185deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1932aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1867f; }
    goto L_1a185ea;
L_1a185ea:
    R(0) = LD64((R(13)+0x300ull));
    R(2) = 0x1ece7c8ull;
    ST64((R(7)), R(2));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)+0x8ull), R(1));
    ST64((R(7)+0x8ull), R(0));
    R(0) = 0x1d39e30ull;
    ST64((R(7)), R(0));
    R(0) = LDS64((R(4)+0x60ull));
    ST64((R(7)+0x30ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    ST64((R(7)+0x10ull), R(1));
    ST64((R(7)+0x18ull), R(1));
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST64((R(7)+0x28ull), R(13));
    x0_ = XLD((R(5)), 16);
    XST((R(7)+0x38ull), x0_, 16);
    x1_ = XLD((R(5)+0x10ull), 16);
    XST((R(7)+0x48ull), x1_, 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    XST((R(7)+0x58ull), x0_, 16);
    x1_ = XLD((R(5)+0x30ull), 16);
    XST((R(7)+0x68ull), x1_, 16);
    x0_ = XLD((R(5)+0x40ull), 16);
    XST((R(7)+0x78ull), x0_, 16);
    x1_ = XLD((R(5)+0x50ull), 16);
    XST((R(7)+0x88ull), x1_, 16);
    x0_ = XLD((R(5)+0x60ull), 16);
    ST32((R(7)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0xa8ull)));
    XST((R(7)+0x98ull), x0_, 16);
    ST8((R(7)+0xacull), (uint64_t)(uint8_t)R(0));
    goto L_1a18681;
L_1a1867f:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a18681;
L_1a18681:
    R(1) = LDS64((R(4)+0x98ull));
    ST32((R(3)+0x20ull), 0x1ull);
    ST64((R(3)+0x18ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a186ab; }
    goto L_1a18699;
L_1a18699:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a1869full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(3)+0x18ull));
    R(2) = LD64((R(0)+0x10ull));
    ST64((R(3)+0x10ull), R(2));
    goto L_1a186ab;
L_1a186ab:
    ST32((R(14)+0x20ull), 0x1ull);
    R(1) = R(3);
    ST64((R(14)+0x18ull), R(3));
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a186c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(14)+0x18ull));
    R(1) = R(3);
    R(2) = LD64((R(0)+0x10ull));
    ST64((R(14)+0x10ull), R(2));
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x1a186d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(6)+0x20ull), 0x1ull);
    R(1) = R(14);
    ST64((R(6)+0x18ull), R(14));
    R(0) = LD64((R(14)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a186e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(6)+0x18ull));
    R(1) = R(14);
    R(2) = LD64((R(0)+0x10ull));
    ST64((R(6)+0x10ull), R(2));
    R(0) = LD64((R(14)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x1a186feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(7)+0x20ull), 0x1ull);
    R(1) = R(6);
    ST64((R(7)+0x18ull), R(6));
    R(0) = LD64((R(6)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a18712ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(7)+0x18ull));
    R(1) = R(6);
    R(2) = LD64((R(0)+0x10ull));
    ST64((R(7)+0x10ull), R(2));
    R(0) = LD64((R(6)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x1a18727ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(15)+0x20ull), 0x1ull);
    R(1) = R(7);
    ST64((R(15)+0x18ull), R(7));
    R(2) = LD64((R(7)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a1873cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(2) = LD64((R(15)+0x18ull));
    R(1) = R(7);
    R(8) = LD64((R(2)+0x10ull));
    ST64((R(15)+0x10ull), R(8));
    R(2) = LD64((R(7)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x20ull)); R(4) -= 8; STS64(R(4), 0x1a18751ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = LD64((R(12)));
    R(4) -= 8; STS64(R(4), 0x1a1875aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x68ull));
    R(0) = R(15);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1a18780(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_1a18780:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x1a18791ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(4) -= 8; STS64(R(4), 0x1a18796ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_1a187b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_1a187b0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a187c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(4) -= 8; STS64(R(4), 0x1a187c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_1a187e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a187e0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(8) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(11) = R(1);
    x8_ = XLDS(0x1f6db88ull, 4);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    ST64((R(1)), R(7));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0xcull), 0x3f800000ull);
    goto L_1a18850;
L_1a18850:
    x6_ = XLD((R(11)+0x8ull), 4);
    x13_ = x8_;
    x2_ = XLD((R(11)+0x4ull), 4);
    x0_ = x6_;
    x9_ = XLD((R(11)), 4);
    x_ADDSS(&x0_, x6_);
    x10_ = XLD((R(11)+0xcull), 4);
    x4_ = x9_;
    x_ADDSS(&x4_, x9_);
    x14_ = x2_;
    x_ADDSS(&x14_, x2_);
    x1_ = x0_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x6_);
    x3_ = x4_;
    x_MULSS(&x3_, x10_);
    x7_ = x14_;
    x12_ = x0_;
    x_MULSS(&x7_, x6_);
    x11_ = x4_;
    x5_ = x14_;
    x_MULSS(&x5_, x2_);
    x_MULSS(&x11_, x2_);
    x2_ = x4_;
    x_MULSS(&x2_, x6_);
    x6_ = x8_;
    x_SUBSS(&x13_, x5_);
    x_MULSS(&x14_, x10_);
    x15_ = x2_;
    x_ADDSS(&x12_, x11_);
    x_SUBSS(&x11_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x15_, x14_);
    x_SUBSS(&x13_, x1_);
    x_ADDSS(&x14_, x2_);
    XSTS((R(4)+0x14ull), x12_, 4);
    x_SUBSS(&x6_, x0_);
    XST((R(5)+0x40ull), x11_, 4);
    x8_ = x15_;
    XST((R(5)+0x48ull), x15_, 4);
    x0_ = x7_;
    x4_ = x11_;
    x_ADDSS(&x0_, x3_);
    XSTS((R(4)+0x18ull), x13_, 4);
    x_SUBSS(&x7_, x3_);
    XSTS((R(4)), x14_, 4);
    x3_ = XLD((R(8)+0x1cull), 4);
    x10_ = x6_;
    x_SUBSS(&x10_, x1_);
    x15_ = x14_;
    x1_ = XLD((R(8)+0x20ull), 4);
    x_SUBSS(&x6_, x5_);
    x9_ = x0_;
    XST((R(5)+0x30ull), x0_, 4);
    x_MULSS(&x8_, x1_);
    x0_ = x12_;
    x_MULSS(&x0_, x3_);
    x2_ = x7_;
    x_MULSS(&x2_, x3_);
    x5_ = x6_;
    x_MULSS(&x5_, x1_);
    x_MULSS(&x9_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x3_);
    x3_ = x13_;
    x13_ = XLD((R(8)+0x18ull), 4);
    x_MULSS(&x15_, x13_);
    x_MULSS(&x3_, x13_);
    x_MULSS(&x4_, x13_);
    x_ADDSS(&x15_, x2_);
    x13_ = XLD((R(5)+0x48ull), 4);
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(8)+0x14ull), 4);
    x_ADDSS(&x4_, x1_);
    XSTS((R(4)+0x8ull), x10_, 4);
    x_ADDSS(&x15_, x5_);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x9_, x4_);
    XSTS((R(4)+0xcull), x8_, 4);
    XSTS((R(4)+0x10ull), x9_, 4);
    x3_ = XLD((R(8)+0x10ull), 4);
    x2_ = x7_;
    x9_ = XLDS((R(4)+0x18ull), 4);
    x1_ = x10_;
    x10_ = XLD((R(8)+0xcull), 4);
    x5_ = x6_;
    x14_ = XLD((R(5)+0x30ull), 4);
    x4_ = x11_;
    x11_ = XLD((R(5)+0x30ull), 4);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x14_, x0_);
    x_MULSS(&x13_, x0_);
    x0_ = x12_;
    x12_ = XLDS((R(4)), 4);
    x_MULSS(&x0_, x3_);
    x3_ = x9_;
    x_MULSS(&x3_, x10_);
    x_MULSS(&x4_, x10_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x12_, x10_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = XLDS((R(4)+0x8ull), 4);
    x10_ = XLD((R(5)+0x48ull), 4);
    x_ADDSS(&x12_, x2_);
    x_ADDSS(&x13_, x3_);
    x_MULSS(&x10_, x0_);
    x3_ = XLD((R(8)+0x4ull), 4);
    x2_ = x7_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x14_, x4_);
    x4_ = XLD((R(5)+0x40ull), 4);
    x_ADDSS(&x12_, x5_);
    x_MULSS(&x4_, XLD((R(8)), 4));
    x5_ = x6_;
    x_MULSS(&x5_, x0_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x11_, x0_);
    x1_ = x7_;
    x0_ = XLDS((R(4)+0x14ull), 4);
    x_MULSS(&x0_, x3_);
    x3_ = x9_;
    x_MULSS(&x3_, XLD((R(8)), 4));
    x_ADDSS(&x11_, x4_);
    x9_ = XLDS((R(4)), 4);
    x_MULSS(&x9_, XLD((R(8)), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x14_);
    x0_ = x7_;
    x_MULSS(&x7_, x12_);
    x_ADDSS(&x9_, x2_);
    x_MULSS(&x0_, x13_);
    XSTS((R(4)+0x4ull), x7_, 4);
    x2_ = x6_;
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x10_, x3_);
    x_ADDSS(&x9_, x5_);
    x3_ = x6_;
    x_MULSS(&x6_, x15_);
    x5_ = XLDS((R(4)), 4);
    x_MULSS(&x3_, XLDS((R(4)+0x10ull), 4));
    x8_ = x5_;
    x7_ = x5_;
    x_MULSS(&x8_, x10_);
    x_MULSS(&x5_, x9_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x7_, x11_);
    x_ADDSS(&x5_, XLDS((R(4)+0x4ull), 4));
    x0_ = XLD((R(5)+0x30ull), 4);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x5_, x6_);
    x6_ = x0_;
    x_MULSS(&x6_, XLDS((R(4)+0xcull), 4));
    XSTS((R(4)+0x4ull), x8_, 4);
    x_ADDSS(&x7_, x3_);
    XSTS((R(4)), x5_, 4);
    x5_ = x0_;
    x4_ = XLDS((R(4)+0x8ull), 4);
    x3_ = XLD((R(5)+0x40ull), 4);
    x1_ = x4_;
    x8_ = XLD((R(5)+0x40ull), 4);
    x2_ = x3_;
    x_MULSS(&x5_, XLDS((R(4)+0x10ull), 4));
    x_MULSS(&x0_, x15_);
    x_MULSS(&x1_, x14_);
    XST((R(5)+0x30ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x4_, x12_);
    x_MULSS(&x3_, x11_);
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x8_, x9_);
    x1_ = XLD((R(5)+0x30ull), 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x5cull), x7_, 4);
    x0_ = x8_;
    x8_ = XLDS((R(4)+0x14ull), 4);
    x_ADDSS(&x0_, x4_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x50ull), x5_, 4);
    XSTS((R(4)+0x4cull), x6_, 4);
    XST((R(5)+0x30ull), x1_, 4);
    x1_ = XLD((R(5)+0x48ull), 4);
    x0_ = x1_;
    x4_ = x1_;
    x_MULSS(&x0_, XLDS((R(4)+0x10ull), 4));
    x_MULSS(&x4_, XLDS((R(4)+0xcull), 4));
    x_MULSS(&x1_, x15_);
    XST((R(5)+0x40ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x13_);
    XST((R(5)+0x48ull), x1_, 4);
    x1_ = x8_;
    x_MULSS(&x8_, x12_);
    x12_ = XLDS((R(4)+0x18ull), 4);
    x3_ = x12_;
    x_MULSS(&x1_, x14_);
    x2_ = x12_;
    x_MULSS(&x3_, x11_);
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x12_, x9_);
    x1_ = XLD((R(5)+0x40ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)), 4);
    x_ADDSS(&x12_, x8_);
    XSTS((R(4)+0x60ull), x0_, 4);
    x8_ = XLDS((R(4)+0x4ull), 4);
    x_ADDSS(&x1_, x3_);
    x3_ = XLD((R(5)+0x48ull), 4);
    x_ADDSS(&x4_, x2_);
    XSTS((R(4)+0x58ull), x8_, 4);
    x2_ = XLD((R(5)+0x30ull), 4);
    x_ADDSS(&x3_, x12_);
    XSTS((R(4)+0x54ull), x2_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    XSTS((R(4)+0x40ull), x4_, 4);
    x4_ = XLDS(0x1f6ffe0ull, 4);
    XSTS((R(4)+0x48ull), x3_, 4);
    x_ANDPS(&x2_, x4_);
    x_ANDPS(&x3_, x4_);
    x_ANDPS(&x1_, x4_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a18ca3; }
    goto L_1a18c99;
L_1a18c99:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a18ca3; }
    goto L_1a18c9e;
L_1a18c9e:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1a18cb0;
L_1a18ca3:
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1a18cb0;
L_1a18cb0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_XORPS(&x5_, x5_);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(1)+R(10)*2);
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(4)+R(1)*4+0x40ull), 4);
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_E(&F)) { goto L_1a18f48; }
    goto L_1a18ce7;
L_1a18ce7:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x_ADDSS(&x2_, x2_);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x3_ = XLD((R(4)+R(10)*8+0x40ull), 4);
    x_SUBSS(&x3_, XLD((R(4)+R(2)*8+0x40ull), 4));
    x0_ = x2_;
    x_ANDPS(&x0_, x4_);
    x_MULSS(&x0_, XLDS(0x1d2cc80ull, 4));
    x1_ = x3_;
    x_ANDPS(&x1_, x4_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a18f48; }
    goto L_1a18d1b;
L_1a18d1b:
    x8_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x3_, x2_);
    x1_ = x3_;
    x_ANDPS(&x1_, x4_);
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6e018ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1a18d76; }
    goto L_1a18d37;
L_1a18d37:
    x1_ = XLDS(0x1f6da20ull, 4);
    x0_ = XLDS(0x1f6f840ull, 16);
    XSTS((R(4)+0x2cull), x0_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_DIVSS(&x1_, x3_);
    XST((R(4)+R(0)*4+0x2cull), x1_, 4);
    x2_ = XLDS((R(4)+0x2cull), 4);
    x7_ = XLDS((R(4)+0x30ull), 4);
    x9_ = XLDS((R(4)+0x34ull), 4);
    x6_ = XLDS((R(4)+0x38ull), 4);
    goto L_1a18e20;
L_1a18d76:
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    x0_ = x3_;
    x2_ = x8_;
    x_MULSS(&x0_, x3_);
    x_XORPS(&x4_, x4_);
    x_ADDSS(&x0_, x8_);
    x_SQRTSS(&x0_, x0_);
    x_ADDSS(&x0_, x1_);
    x1_ = x8_;
    x_DIVSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x8_);
    x_SQRTSS(&x0_, x1_);
    x_DIVSS(&x2_, x0_);
    x0_ = x8_;
    x1_ = x2_;
    x_SUBSS(&x0_, x2_);
    x_ADDSS(&x1_, x8_);
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, XLDS(0x1f6da9cull, 4));
    x_SQRTSS(&x4_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x0_);
    if (CC_B(&F)) { goto L_1a18de3; }
    goto L_1a18ddd;
L_1a18ddd:
    x0_ = x8_;
    goto L_1a18deb;
L_1a18de3:
    x0_ = XLDS(0x1f6e1d0ull, 4);
    goto L_1a18deb;
L_1a18deb:
    STS64((R(4)+0x1cull), R(7));
    XSTS((R(4)+0x28ull), x4_, 4);
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(7));
    x_MULSS(&x1_, x0_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XST((R(4)+R(0)*4+0x1cull), x1_, 4);
    x2_ = XLDS((R(4)+0x1cull), 4);
    x7_ = XLDS((R(4)+0x20ull), 4);
    x9_ = XLDS((R(4)+0x24ull), 4);
    x6_ = XLDS((R(4)+0x28ull), 4);
    goto L_1a18e20;
L_1a18e20:
    x13_ = XLD((R(11)+0xcull), 4);
    x5_ = x2_;
    x12_ = XLD((R(11)), 4);
    x0_ = x6_;
    x11_ = XLD((R(11)+0x4ull), 4);
    x1_ = x9_;
    x10_ = XLD((R(11)+0x8ull), 4);
    x4_ = x7_;
    x_MULSS(&x0_, x12_);
    x3_ = x9_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x_MULSS(&x1_, x11_);
    x_MULSS(&x5_, x13_);
    x_MULSS(&x4_, x13_);
    x_MULSS(&x3_, x13_);
    x_ADDSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x5_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x5_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x4_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x9_, x10_);
    x_ADDSS(&x4_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x7_, x11_);
    x_SUBSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x6_, x13_);
    x_ADDSS(&x3_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x3_, x1_);
    x_SUBSS(&x6_, x2_);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x6_, x7_);
    x_ADDSS(&x2_, x0_);
    x1_ = x3_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x6_, x9_);
    x_ADDSS(&x2_, x1_);
    x1_ = x8_;
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x6_, x1_);
    XST((R(11)), x5_, 4);
    XST((R(11)+0x4ull), x4_, 4);
    XST((R(11)+0x8ull), x3_, 4);
    XST((R(11)+0xcull), x6_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a18f42ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a18850; }
    goto L_1a18f48;
L_1a18f48:
    x15_ = XLDS((R(4)+0x70ull), 16);
    R(0) = R(11);
    R(11) = (R(4)+0x110ull);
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

void F_1a18f90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a18f90:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)), 16);
    R(7) = R(2);
    x3_ = XLD((R(8)), 16);
    R(6) = R(8);
    R(2) = LD64((R(1)+0x8ull));
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLD((R(7)+0x10ull), 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLD((R(8)+0x10ull), 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD((R(9)), 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLD((R(9)+0x20ull), 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLD((R(9)+0x30ull), 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLD((R(9)+0x10ull), 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x13_ = XLDS(0x1d39a00ull, 16);
    x_ANDPS(&x4_, x13_);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    R(0) = LD64((R(1)));
    XSTS((R(4)+0x70ull), x15_, 16);
    x_ANDPS(&x3_, x13_);
    x1_ = x4_;
    x_ANDPS(&x7_, x13_);
    x_MULPS(&x1_, x4_);
    x_ANDPS(&x8_, x13_);
    x2_ = XLD((R(0)), 16);
    x0_ = XLD((R(0)), 16);
    x_ANDPS(&x2_, x13_);
    x_MULPS(&x2_, x9_);
    x_ANDPS(&x0_, x13_);
    x_MULPS(&x1_, x10_);
    x_MULPS(&x2_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(0)+0x20ull), 16);
    x_ANDPS(&x1_, x13_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x20ull), 16);
    x_ANDPS(&x0_, x13_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x0_ = XLD((R(2)), 16);
    x_ANDPS(&x0_, x13_);
    x_ADDPS(&x1_, x2_);
    x2_ = XLD((R(0)), 16);
    x_ANDPS(&x2_, x13_);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x40ull), x1_, 4);
    x1_ = x4_;
    x_MULPS(&x1_, x7_);
    x_MULPS(&x2_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x8_);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(0)+0x20ull), 16);
    x_ANDPS(&x1_, x13_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(2)+0x20ull), 16);
    x_ANDPS(&x0_, x13_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    R(1) = LD64((R(1)+0x10ull));
    x6_ = XLD((R(7)+0x20ull), 16);
    x5_ = XLD((R(8)+0x20ull), 16);
    x_ANDPS(&x6_, x13_);
    x_SHUFPS(&x2_, x2_, 170);
    x_ANDPS(&x5_, x13_);
    x0_ = XLD((R(1)), 16);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x4_, x6_);
    x2_ = XLD((R(0)), 16);
    x_ANDPS(&x0_, x13_);
    x_ANDPS(&x2_, x13_);
    x_MULPS(&x3_, x5_);
    XST((R(5)+0x48ull), x1_, 4);
    x1_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x2_, x9_);
    x_ANDPS(&x1_, x13_);
    x_MULPS(&x1_, x12_);
    x_MULPS(&x4_, x10_);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(1)+0x20ull), 16);
    x_ANDPS(&x0_, x13_);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x2_, x3_);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x0_ = XLD((R(2)), 16);
    x_ANDPS(&x0_, x13_);
    x_ADDPS(&x1_, x2_);
    x2_ = XLD((R(2)), 16);
    x_ANDPS(&x2_, x13_);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x50ull), x1_, 4);
    x1_ = x7_;
    x_MULPS(&x1_, x7_);
    x_MULPS(&x2_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(2)+0x20ull), 16);
    x_ANDPS(&x1_, x13_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(2)+0x20ull), 16);
    x_ANDPS(&x0_, x13_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x0_ = XLD((R(1)), 16);
    x_ANDPS(&x0_, x13_);
    x_ADDPS(&x1_, x2_);
    x2_ = XLD((R(2)), 16);
    x_ANDPS(&x2_, x13_);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x58ull), x1_, 4);
    x1_ = x6_;
    x_MULPS(&x1_, x7_);
    x_MULPS(&x2_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x8_);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(2)+0x20ull), 16);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x2_, x11_);
    x0_ = XLD((R(1)+0x20ull), 16);
    R(2) = (R(4)+0x40ull);
    x_ANDPS(&x1_, x13_);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x1_, x12_);
    x_ANDPS(&x0_, x13_);
    x_MULPS(&x6_, x6_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x6_, x10_);
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x0_ = XLD((R(1)), 16);
    x_ANDPS(&x0_, x13_);
    x_ADDPS(&x1_, x2_);
    x2_ = XLD((R(1)), 16);
    x_ANDPS(&x2_, x13_);
    x_MULPS(&x2_, x9_);
    XSTS((R(4)+0x20ull), x1_, 4);
    x1_ = XLD((R(1)+0x20ull), 16);
    x_MULPS(&x2_, x0_);
    x_ANDPS(&x1_, x13_);
    x0_ = XLD((R(1)+0x20ull), 16);
    R(1) = (R(4)+0x30ull);
    x_MULPS(&x1_, x12_);
    x_ANDPS(&x0_, x13_);
    x_ADDPS(&x2_, x6_);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x2_, x5_);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x0_ = XLD((R(5)+0x40ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(5)+0x58ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x_ADDPS(&x1_, x2_);
    x2_ = XLD((R(5)+0x50ull), 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    XSTS((R(4)+0x58ull), x2_, 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = XLD((R(5)+0x48ull), 4);
    x0_ = XLDS((R(4)+0x24ull), 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    XSTS((R(4)+0x4cull), x1_, 4);
    x1_ = XLDS((R(4)+0x20ull), 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a19302ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a187e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70010ull, 4);
    x1_ = XLDS((R(4)+0x34ull), 4);
    x10_ = XLDS((R(4)+0x30ull), 4);
    x_XORPS(&x1_, x0_);
    x2_ = XLDS((R(4)+0x38ull), 4);
    x14_ = x1_;
    x3_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x14_, x1_);
    x_XORPS(&x2_, x0_);
    x_XORPS(&x10_, x0_);
    x8_ = x10_;
    x4_ = x2_;
    x_ADDSS(&x8_, x10_);
    x_XORPS(&x3_, x0_);
    x_ADDSS(&x4_, x2_);
    x9_ = x14_;
    x_MULSS(&x9_, x1_);
    x12_ = x8_;
    x5_ = x4_;
    x_MULSS(&x12_, x1_);
    x1_ = x8_;
    x_MULSS(&x5_, x2_);
    x11_ = XLDS(0x1f6db88ull, 4);
    x13_ = x14_;
    R(2) = LD64((R(3)+0x10ull));
    x6_ = x11_;
    R(1) = LD64((R(3)+0x8ull));
    x_SUBSS(&x6_, x9_);
    R(0) = LD64((R(3)));
    x7_ = x8_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x13_, x2_);
    x_MULSS(&x4_, x3_);
    x_SUBSS(&x6_, x5_);
    x_MULSS(&x14_, x3_);
    x0_ = x1_;
    x_MULSS(&x7_, x3_);
    x2_ = x4_;
    x_ADDSS(&x2_, x12_);
    x_MULSS(&x8_, x10_);
    x_SUBSS(&x0_, x14_);
    x3_ = x13_;
    x_ADDSS(&x14_, x1_);
    x15_ = x6_;
    x_SUBSS(&x11_, x8_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_SUBSS(&x12_, x4_);
    x_ADDSS(&x3_, x7_);
    x_UNPCKLPS(&x15_, x0_);
    x_SUBSS(&x13_, x7_);
    x_UNPCKLPS(&x15_, x2_);
    x4_ = x11_;
    x_SUBSS(&x11_, x9_);
    x_SUBSS(&x4_, x5_);
    x6_ = x12_;
    x5_ = XLD((R(1)), 16);
    x12_ = x15_;
    x_UNPCKLPS(&x6_, x3_);
    x3_ = XLD((R(2)), 16);
    x_UNPCKLPS(&x14_, x11_);
    x0_ = x3_;
    x2_ = x4_;
    x_SHUFPS(&x12_, x15_, 170);
    x4_ = XLD((R(0)), 16);
    x11_ = x15_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = x13_;
    x_UNPCKLPS(&x2_, x1_);
    x10_ = x6_;
    x_UNPCKLPS(&x14_, x2_);
    x9_ = x6_;
    x_MULPS(&x0_, x12_);
    x2_ = x5_;
    x_SHUFPS(&x11_, x15_, 85);
    x8_ = x14_;
    x_MULPS(&x2_, x11_);
    x7_ = x14_;
    x_SHUFPS(&x10_, x6_, 170);
    x1_ = x4_;
    x_SHUFPS(&x9_, x6_, 85);
    x_SHUFPS(&x6_, x6_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x15_, x15_, 0);
    x_MULPS(&x1_, x15_);
    x0_ = x3_;
    x_SHUFPS(&x8_, x14_, 170);
    x_SHUFPS(&x7_, x14_, 85);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0x30ull), x6_, 16);
    x1_ = x4_;
    x_SHUFPS(&x14_, x14_, 0);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x3_, x8_);
    XST((R(0)), x2_, 16);
    x2_ = x5_;
    x_MULPS(&x2_, x9_);
    x_MULPS(&x5_, x7_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(1)), x2_, 16);
    x13_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x5_, x3_);
    x_XORPS(&x1_, x1_);
    x_MULPS(&x4_, x14_);
    x3_ = x9_;
    x_ADDPS(&x5_, x4_);
    XST((R(2)), x5_, 16);
    R(0) = LD64((R(3)));
    R(1) = LD64((R(3)+0x8ull));
    R(2) = LD64((R(3)+0x10ull));
    x0_ = XLD((R(0)+0x28ull), 4);
    x2_ = XLD((R(0)+0x24ull), 4);
    x6_ = XLD((R(0)+0x20ull), 4);
    x5_ = XLD((R(1)+0x20ull), 4);
    x4_ = XLD((R(2)+0x20ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x6_, x0_);
    x0_ = XLD((R(1)+0x28ull), 4);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = XLD((R(1)+0x24ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(2)+0x28ull), 4);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(2)+0x24ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x15_;
    x_UNPCKLPS(&x4_, x0_);
    x0_ = x12_;
    x_UNPCKLPS(&x4_, x2_);
    x2_ = x11_;
    x_MULPS(&x0_, x4_);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = x13_;
    x_MULPS(&x1_, x6_);
    XST((R(0)+0x20ull), x2_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XST((R(0)+0x24ull), x0_, 4);
    x0_ = x10_;
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(0)+0x28ull), x2_, 4);
    x2_ = x7_;
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x1_ = x14_;
    x_MULPS(&x1_, x6_);
    XST((R(1)+0x20ull), x3_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    XST((R(1)+0x24ull), x0_, 4);
    x0_ = x8_;
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x3_, x3_, 170);
    XST((R(1)+0x28ull), x3_, 4);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = x15_;
    XST((R(2)+0x20ull), x2_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XST((R(2)+0x24ull), x0_, 4);
    x0_ = x12_;
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(2)+0x28ull), x2_, 4);
    x2_ = x11_;
    x4_ = XLD((R(1)+0x10ull), 16);
    x5_ = XLD((R(2)+0x10ull), 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(0)+0x10ull), x2_, 16);
    x3_ = x9_;
    x0_ = x10_;
    x_MULPS(&x0_, x5_);
    x1_ = x13_;
    x_MULPS(&x1_, x6_);
    x2_ = x7_;
    x_MULPS(&x2_, x4_);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x3_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x3_, x1_);
    x1_ = x14_;
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x6_);
    XST((R(1)+0x10ull), x3_, 16);
    x3_ = x9_;
    x_ADDPS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    XST((R(2)+0x10ull), x2_, 16);
    R(0) = LD64((R(3)));
    R(1) = LD64((R(3)+0x8ull));
    R(2) = LD64((R(3)+0x10ull));
    x0_ = XLD((R(0)+0x38ull), 4);
    x2_ = XLD((R(0)+0x34ull), 4);
    x4_ = XLD((R(2)+0x30ull), 4);
    x6_ = XLD((R(0)+0x30ull), 4);
    x5_ = XLD((R(1)+0x30ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x6_, x0_);
    x0_ = XLD((R(1)+0x38ull), 4);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = XLD((R(1)+0x34ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(2)+0x38ull), 4);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(2)+0x34ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x15_;
    x_UNPCKLPS(&x4_, x0_);
    x0_ = x12_;
    x_UNPCKLPS(&x4_, x2_);
    x2_ = x11_;
    x_MULPS(&x0_, x4_);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = x13_;
    x_MULPS(&x1_, x6_);
    XST((R(0)+0x30ull), x2_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XST((R(0)+0x34ull), x0_, 4);
    x0_ = x10_;
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(0)+0x38ull), x2_, 4);
    x2_ = x7_;
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x1_ = x14_;
    x_MULPS(&x1_, x6_);
    XST((R(1)+0x30ull), x3_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    XST((R(1)+0x34ull), x0_, 4);
    x0_ = x8_;
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x3_, x3_, 170);
    XST((R(1)+0x38ull), x3_, 4);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(2)+0x30ull), x2_, 4);
    x_SHUFPS(&x0_, x2_, 85);
    XST((R(2)+0x34ull), x0_, 4);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(2)+0x38ull), x2_, 4);
    R(11) = (R(4)+0x118ull);
    x4_ = XLD((R(7)+0x10ull), 16);
    x2_ = x11_;
    x5_ = XLD((R(7)+0x20ull), 16);
    x0_ = x12_;
    x6_ = XLD((R(7)), 16);
    x1_ = x15_;
    x_MULPS(&x1_, x6_);
    x3_ = x9_;
    x_MULPS(&x2_, x4_);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x2_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x2_, x1_);
    x1_ = x13_;
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x5_);
    XST((R(7)), x2_, 16);
    x_ADDPS(&x3_, x1_);
    x1_ = x14_;
    x2_ = x7_;
    x_MULPS(&x1_, x6_);
    x_MULPS(&x2_, x4_);
    XST((R(7)+0x10ull), x3_, 16);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(7)+0x20ull), x2_, 16);
    x6_ = XLD((R(6)+0x10ull), 16);
    x4_ = XLD((R(6)+0x20ull), 16);
    x0_ = x6_;
    x5_ = XLD((R(6)), 16);
    x3_ = x6_;
    x_MULPS(&x0_, x11_);
    x2_ = x4_;
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x1_ = x5_;
    x_MULPS(&x1_, x15_);
    x15_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x6_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_MULPS(&x2_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_MULPS(&x3_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_MULPS(&x14_, x5_);
    x_MULPS(&x0_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x4_, x8_);
    x1_ = x5_;
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x1_, x13_);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x_ADDPS(&x6_, x4_);
    XST((R(6)), x2_, 16);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x6_, x14_);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    XST((R(6)+0x10ull), x3_, 16);
    XST((R(6)+0x20ull), x6_, 16);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a19820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1a19820:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(1) = LD64((R(1)));
    R(4) -= 8; STS64(R(4), 0x1a19831ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fe050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a198cc; }
    goto L_1a1983a;
L_1a1983a:
    STS64((R(4)+0x40ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1a19844ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a1984cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1a19855ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a19862; }
    goto L_1a19859;
L_1a19859:
    R(0) = 0x1d27440ull;
    goto L_1a19875;
L_1a19862:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fbbd8ull;
    R(4) -= 8; STS64(R(4), 0x1a19875ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1a19875;
L_1a19875:
    R(10) = LD64((R(3)));
    R(9) = 0x1d33e20ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x52ull);
    R(2) = (uint32_t)(0x3037ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a19896ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a198a6; }
    goto L_1a1989b;
L_1a1989b:
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1a198a6:
    R(3) = (R(0)+0x17ull);
    { uint64_t a_ = R(3), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(3);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0xfffffffffffffff8ull), R(1));
    R(1) = R(3);
    R(2) = LD64((R(7)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1a198c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1993cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x40ull));
    goto L_1a198cc;
L_1a198cc:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1a198e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_1a198e0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    XSTS((R(4)+0x50ull), x6_, 16);
    R(2) = (uint32_t)(LD16((R(1)+0x10ull)));
    R(5) = (uint32_t)(0xffffull);
    R(7) = R(8);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a19942; }
    goto L_1a19908;
L_1a19908:
    R(0) = LD64((R(1)+0x8ull));
    x0_ = XLD((R(0)+0xcull), 4);
    R(0) = LDS64((R(4)+0x90ull));
    XSTS((R(4)+0x70ull), x0_, 4);
    x1_ = XLDS((R(4)+0x70ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(9)), 16));
    x_MULPS(&x1_, XLD((R(3)), 16));
    XST((R(8)), x1_, 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_MULPS(&x0_, XLD((R(0)), 16));
    XST((R(8)+0x10ull), x0_, 16);
    goto L_1a19983;
L_1a19942:
    R(0) = LDS64((R(4)+0x90ull));
    x0_ = XLD((R(3)), 16);
    x_MULPS(&x0_, XLD((R(9)), 16));
    R(9) = (R(4)+0x30ull);
    R(1) = LD64((R(1)));
    x1_ = XLD((R(3)+0x10ull), 16);
    x_MULPS(&x1_, XLD((R(0)), 16));
    R(8) = LDS64((R(4)+0xc0ull));
    XSTS((R(4)+0x30ull), x0_, 16);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    STS64((R(4)+0x20ull), R(7));
    XSTS((R(4)+0x40ull), x1_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc8ull)); R(4) -= 8; STS64(R(4), 0x1a19983ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_1a19983;
L_1a19983:
    x6_ = XLD((R(7)+0x10ull), 16);
    x0_ = XLD((R(3)), 16);
    x_MULPS(&x6_, XLD((R(3)+0x10ull), 16));
    R(1) = LDS64((R(4)+0x98ull));
    x_MULPS(&x0_, XLD((R(7)), 16));
    R(3) = LDS64((R(4)+0xa0ull));
    R(7) = LDS64((R(4)+0xa8ull));
    R(2) = (uint32_t)(LD16((R(1)+0x10ull)));
    x_ADDPS(&x6_, x0_);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a199fa; }
    goto L_1a199b5;
L_1a199b5:
    R(0) = LD64((R(1)+0x8ull));
    x0_ = XLD((R(0)+0xcull), 4);
    R(0) = LDS64((R(4)+0xb0ull));
    XSTS((R(4)+0x98ull), x0_, 4);
    x1_ = XLDS((R(4)+0x98ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(0)), 16));
    R(0) = LDS64((R(4)+0xb8ull));
    x_MULPS(&x1_, XLD((R(3)), 16));
    XST((R(7)), x1_, 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_MULPS(&x0_, XLD((R(0)), 16));
    XST((R(7)+0x10ull), x0_, 16);
    goto L_1a19a42;
L_1a199fa:
    R(0) = LDS64((R(4)+0xb0ull));
    R(9) = (R(4)+0x30ull);
    x0_ = XLD((R(3)), 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    R(1) = LD64((R(1)));
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LDS64((R(4)+0xb8ull));
    R(8) = LDS64((R(4)+0xc0ull));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    STS64((R(4)+0x20ull), R(7));
    x_MULPS(&x1_, XLD((R(0)), 16));
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc8ull)); R(4) -= 8; STS64(R(4), 0x1a19a42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_1a19a42;
L_1a19a42:
    x0_ = XLD((R(3)), 16);
    x_MULPS(&x0_, XLD((R(7)), 16));
    R(5) = LDS64((R(4)+0x80ull));
    x2_ = XLD((R(7)+0x10ull), 16);
    x_MULPS(&x2_, XLD((R(3)+0x10ull), 16));
    R(3) = LDS64((R(4)+0x78ull));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x6_);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x0_ = x2_;
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x1_, x2_, 0);
    x_ADDPS(&x0_, x1_);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x0_, x2_);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_1a19a90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a19a90:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    XSTS((R(4)+0x50ull), x6_, 16);
    R(2) = (uint32_t)(LD16((R(1)+0x10ull)));
    R(5) = (uint32_t)(0xffffull);
    x5_ = x3_;
    R(7) = R(8);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a19b2a; }
    goto L_1a19abb;
L_1a19abb:
    R(0) = LD64((R(1)+0x8ull));
    x2_ = XLD((R(0)+0xcull), 4);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(3)), 4));
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    x_MULSS(&x2_, x5_);
    x_MULSS(&x1_, x5_);
    XST((R(8)+0x8ull), x2_, 4);
    x2_ = XLDS((R(4)+0x90ull), 4);
    XST((R(8)), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, x5_);
    XST((R(8)+0x4ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0x18ull), 4));
    XST((R(8)+0x10ull), x1_, 4);
    XST((R(8)+0x14ull), x0_, 4);
    XST((R(8)+0x18ull), x2_, 4);
    goto L_1a19bb1;
L_1a19b2a:
    x4_ = XLDS((R(4)+0x90ull), 4);
    R(9) = (R(4)+0x30ull);
    R(1) = LD64((R(1)));
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(3)+0x10ull), 4));
    x2_ = x4_;
    R(8) = LDS64((R(4)+0xc0ull));
    x_MULSS(&x2_, XLD((R(3)+0x14ull), 4));
    x1_ = x5_;
    STS32((R(4)+0x3cull), 0x0ull);
    x_MULSS(&x4_, XLD((R(3)+0x18ull), 4));
    x0_ = x5_;
    STS32((R(4)+0x4cull), 0x0ull);
    x_MULSS(&x1_, XLD((R(3)), 4));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    STS64((R(4)+0x20ull), R(7));
    x_MULSS(&x5_, XLD((R(3)+0x8ull), 4));
    XSTS((R(4)+0x40ull), x3_, 4);
    XSTS((R(4)+0x44ull), x2_, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x38ull), x5_, 4);
    XSTS((R(4)+0x48ull), x4_, 4);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xd0ull)); R(4) -= 8; STS64(R(4), 0x1a19bb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1a19bb1;
L_1a19bb1:
    x0_ = XLD((R(3)+0x10ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x10ull), 4));
    R(1) = LDS64((R(4)+0x98ull));
    x1_ = XLD((R(7)+0x18ull), 4);
    x_MULSS(&x1_, XLD((R(3)+0x18ull), 4));
    x6_ = XLD((R(7)+0x14ull), 4);
    x_MULSS(&x6_, XLD((R(3)+0x14ull), 4));
    R(2) = (uint32_t)(LD16((R(1)+0x10ull)));
    x2_ = XLD((R(7)+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = XLD((R(3)), 4);
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(7)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    R(3) = LDS64((R(4)+0xa0ull));
    R(7) = LDS64((R(4)+0xa8ull));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x6_, x2_);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a19c92; }
    goto L_1a19c20;
L_1a19c20:
    R(0) = LD64((R(1)+0x8ull));
    x0_ = XLDS((R(4)+0xb0ull), 4);
    x3_ = XLD((R(0)+0xcull), 4);
    x2_ = x3_;
    x1_ = x3_;
    x_MULSS(&x2_, XLD((R(3)), 4));
    x_MULSS(&x1_, XLD((R(3)+0x4ull), 4));
    x_MULSS(&x3_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    XST((R(7)), x2_, 4);
    x2_ = XLDS((R(4)+0xb8ull), 4);
    XST((R(7)+0x4ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x3_, x0_);
    x0_ = x2_;
    XST((R(7)+0x8ull), x3_, 4);
    x_MULSS(&x1_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0x18ull), 4));
    XST((R(7)+0x10ull), x1_, 4);
    XST((R(7)+0x14ull), x0_, 4);
    XST((R(7)+0x18ull), x2_, 4);
    goto L_1a19d22;
L_1a19c92:
    x5_ = XLDS((R(4)+0xb8ull), 4);
    R(9) = (R(4)+0x30ull);
    x2_ = XLDS((R(4)+0xb0ull), 4);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(3)+0x10ull), 4));
    x3_ = x5_;
    R(1) = LD64((R(1)));
    x_MULSS(&x3_, XLD((R(3)+0x14ull), 4));
    x1_ = x2_;
    R(8) = LDS64((R(4)+0xc0ull));
    x_MULSS(&x1_, XLD((R(3)), 4));
    x0_ = x2_;
    STS32((R(4)+0x3cull), 0x0ull);
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    STS32((R(4)+0x4cull), 0x0ull);
    x_MULSS(&x5_, XLD((R(3)+0x18ull), 4));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    x_MULSS(&x2_, XLD((R(3)+0x8ull), 4));
    STS64((R(4)+0x20ull), R(7));
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x40ull), x4_, 4);
    XSTS((R(4)+0x44ull), x3_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    XSTS((R(4)+0x48ull), x5_, 4);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xd0ull)); R(4) -= 8; STS64(R(4), 0x1a19d22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1a19d22;
L_1a19d22:
    x0_ = XLD((R(3)+0x10ull), 4);
    x4_ = XLD((R(7)+0x14ull), 4);
    x_MULSS(&x4_, XLD((R(3)+0x14ull), 4));
    R(5) = LDS64((R(4)+0x78ull));
    x_MULSS(&x0_, XLD((R(7)+0x10ull), 4));
    x1_ = XLD((R(7)+0x18ull), 4);
    x_MULSS(&x1_, XLD((R(3)+0x18ull), 4));
    x3_ = XLD((R(7)+0x4ull), 4);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x3_, XLD((R(3)+0x4ull), 4));
    x2_ = XLD((R(7)+0x8ull), 4);
    x_MULSS(&x2_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(3)), 4);
    x_MULSS(&x1_, XLD((R(7)), 4));
    R(3) = LDS64((R(4)+0x70ull));
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x4_, x6_);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x0_ = x4_;
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1a19d90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a19d90:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff38ull);
    { uint64_t a_ = R(4), b_ = 0x1a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(14) = R(2);
    x6_ = XLD((R(1)+0x8ull), 4);
    R(2) = (R(4)+0x58ull);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(7) = R(1);
    x7_ = XLD((R(1)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLD((R(1)+0x10ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD((R(1)+0x1cull), 4);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLD((R(1)), 4);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLD((R(1)+0xcull), 4);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLD((R(1)+0x18ull), 4);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x13_ = XLD((R(1)+0x14ull), 4);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    x14_ = XLD((R(1)+0x20ull), 4);
    { uint64_t a_ = R(1), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0xe0ull), x14_, 4);
    XSTS((R(4)+0x48ull), x10_, 4);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    XSTS((R(4)+0x4cull), x11_, 4);
    XSTS((R(4)+0x50ull), x12_, 4);
    XSTS((R(4)+0x3cull), x7_, 4);
    XSTS((R(4)+0x40ull), x8_, 4);
    XSTS((R(4)+0x44ull), x9_, 4);
    XST((R(5)+0xffffffffffffffa8ull), x6_, 4);
    XSTS((R(4)+0x34ull), x13_, 4);
    R(4) -= 8; STS64(R(4), 0x1a19e6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18db240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS(0x1f70010ull, 4);
    x0_ = x14_;
    x14_ = XLDS((R(4)+0x64ull), 4);
    x_XORPS(&x0_, x4_);
    x5_ = XLDS((R(4)+0x78ull), 4);
    x_XORPS(&x6_, x4_);
    x2_ = x10_;
    x_MULSS(&x5_, x0_);
    x10_ = XLDS((R(4)+0x5cull), 4);
    x_XORPS(&x2_, x4_);
    XST((R(5)+0xd0ull), x2_, 4);
    x3_ = x12_;
    x12_ = XLDS((R(4)+0x6cull), 4);
    x_XORPS(&x3_, x4_);
    x2_ = x11_;
    XST((R(5)+0xd8ull), x3_, 4);
    x11_ = XLDS((R(4)+0x58ull), 4);
    x_XORPS(&x2_, x4_);
    XSTS((R(4)+0x20ull), x2_, 4);
    x15_ = x7_;
    x2_ = XLDS((R(4)+0x70ull), 4);
    x1_ = x13_;
    x13_ = XLDS((R(4)+0x68ull), 4);
    x_XORPS(&x1_, x4_);
    x_MULSS(&x2_, x0_);
    x7_ = x9_;
    x9_ = XLDS((R(4)+0x60ull), 4);
    x_XORPS(&x15_, x4_);
    x_XORPS(&x8_, x4_);
    x_XORPS(&x7_, x4_);
    XST((R(5)+0xe8ull), x2_, 4);
    x4_ = x14_;
    x2_ = XLDS((R(4)+0x74ull), 4);
    x3_ = x13_;
    x_MULSS(&x2_, x0_);
    x14_ = x9_;
    x_MULSS(&x3_, x1_);
    x0_ = x10_;
    x_MULSS(&x4_, x1_);
    XSTS((R(4)+0x28ull), x2_, 4);
    x2_ = x12_;
    x_MULSS(&x2_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x14_, x6_);
    x_ADDSS(&x0_, x3_);
    x6_ = XLDS((R(4)+0x78ull), 4);
    x3_ = x14_;
    x4_ = XLDS((R(4)+0x74ull), 4);
    x_ADDSS(&x3_, x2_);
    x2_ = XLD((R(5)+0xe8ull), 4);
    x14_ = XLDS((R(4)+0x64ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x4_, x7_);
    x_ADDSS(&x3_, x5_);
    x0_ = x14_;
    x_MULSS(&x0_, x8_);
    x5_ = x6_;
    x_MULSS(&x5_, x7_);
    x14_ = x9_;
    XSTS((R(4)+0x28ull), x1_, 4);
    x1_ = x13_;
    x_MULSS(&x1_, x8_);
    XSTS((R(4)+0x2cull), x3_, 4);
    x3_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x3_, x7_);
    x7_ = x15_;
    x_MULSS(&x7_, x11_);
    XST((R(5)+0xe8ull), x2_, 4);
    x2_ = x12_;
    x_MULSS(&x2_, x8_);
    x8_ = x10_;
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x8_, x15_);
    x_MULSS(&x14_, x15_);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x7_, x3_);
    x0_ = x14_;
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x8_, x4_);
    x4_ = XLDS((R(4)+0x20ull), 4);
    XSTS((R(4)+0x38ull), x7_, 4);
    x1_ = x4_;
    x7_ = XLD((R(5)+0xd0ull), 4);
    x_ADDSS(&x0_, x5_);
    x_MULSS(&x1_, x13_);
    x5_ = XLD((R(5)+0xd8ull), 4);
    x2_ = x5_;
    XSTS((R(4)+0x30ull), x8_, 4);
    x_MULSS(&x2_, XLDS((R(4)+0x70ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLDS((R(4)+0x74ull), 4));
    x8_ = x7_;
    x_MULSS(&x5_, x6_);
    x6_ = x7_;
    XSTS((R(4)+0x24ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLDS((R(4)+0x64ull), 4));
    x_MULSS(&x4_, x12_);
    x_MULSS(&x7_, x9_);
    x_MULSS(&x8_, x11_);
    x_ADDSS(&x7_, x4_);
    x_MULSS(&x6_, x10_);
    x_ADDSS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x4_ = x0_;
    x_MULSS(&x4_, XLD((R(7)+0x1cull), 4));
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x7_, x5_);
    x5_ = x0_;
    x_MULSS(&x5_, XLD((R(7)+0x20ull), 4));
    x_ADDSS(&x8_, x2_);
    x2_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x6_, x3_);
    x3_ = x0_;
    x1_ = x2_;
    x_MULSS(&x3_, XLD((R(7)+0x18ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_MULSS(&x1_, XLD((R(7)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(7)+0x14ull), 4));
    XST((R(5)+0xd0ull), x7_, 4);
    x7_ = XLD((R(7)), 4);
    XSTS((R(4)+0x20ull), x8_, 4);
    XST((R(5)+0xd8ull), x6_, 4);
    x10_ = XLD((R(5)+0xe8ull), 4);
    x6_ = XLD((R(7)+0x4ull), 4);
    x15_ = x10_;
    x9_ = XLD((R(7)+0x8ull), 4);
    x14_ = x10_;
    x_MULSS(&x15_, x7_);
    x13_ = x10_;
    x10_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x14_, x6_);
    x12_ = x10_;
    x_ADDSS(&x15_, x0_);
    x_MULSS(&x12_, x7_);
    x0_ = XLDS((R(4)+0x24ull), 4);
    x_ADDSS(&x14_, x1_);
    x_MULSS(&x8_, x7_);
    x11_ = x10_;
    x7_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x15_, x3_);
    x_MULSS(&x11_, x6_);
    x3_ = x0_;
    x_MULSS(&x3_, XLD((R(7)+0x18ull), 4));
    x_ADDSS(&x14_, x4_);
    x_MULSS(&x7_, x6_);
    x4_ = x0_;
    x_MULSS(&x4_, XLD((R(7)+0x1cull), 4));
    x6_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x15_, XLD((R(7)+0x3cull), 4));
    x_ADDSS(&x14_, XLD((R(7)+0x40ull), 4));
    x_MULSS(&x13_, x9_);
    x_MULSS(&x10_, x9_);
    x_ADDSS(&x13_, x2_);
    x_MULSS(&x6_, x9_);
    x2_ = XLDS((R(4)+0x30ull), 4);
    x1_ = x2_;
    XST((R(5)+0xffffffffffffff98ull), x15_, 4);
    x_MULSS(&x1_, XLD((R(7)+0x10ull), 4));
    x_ADDSS(&x13_, x5_);
    XST((R(5)+0xffffffffffffff9cull), x14_, 4);
    x5_ = x0_;
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x2_, XLD((R(7)+0x14ull), 4));
    x_MULSS(&x5_, XLD((R(7)+0x20ull), 4));
    x_ADDSS(&x12_, x0_);
    x0_ = XLD((R(5)+0xd0ull), 4);
    x_ADDSS(&x11_, x4_);
    x_ADDSS(&x13_, XLD((R(7)+0x44ull), 4));
    x_ADDSS(&x10_, x2_);
    x4_ = x0_;
    x2_ = XLD((R(5)+0xd8ull), 4);
    x_ADDSS(&x12_, x3_);
    x_MULSS(&x4_, XLD((R(7)+0x1cull), 4));
    x3_ = x0_;
    x_MULSS(&x3_, XLD((R(7)+0x18ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x10ull), 4));
    x_ADDSS(&x10_, x5_);
    x_ADDSS(&x12_, XLD((R(7)+0x30ull), 4));
    x_ADDSS(&x11_, XLD((R(7)+0x34ull), 4));
    x5_ = x0_;
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x5_, XLD((R(7)+0x20ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_MULSS(&x2_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x10_, XLD((R(7)+0x38ull), 4));
    x_ADDSS(&x8_, x0_);
    XST((R(5)+0xffffffffffffff8cull), x12_, 4);
    x_ADDSS(&x6_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x11_, 4);
    x_ADDSS(&x7_, XLD((R(7)+0x28ull), 4));
    XST((R(5)+0xffffffffffffff94ull), x10_, 4);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x6_, x5_);
    XST((R(5)+0xffffffffffffff84ull), x7_, 4);
    x_ADDSS(&x8_, XLD((R(7)+0x24ull), 4));
    x_ADDSS(&x6_, XLD((R(7)+0x2cull), 4));
    XST((R(5)+0xffffffffffffff80ull), x8_, 4);
    XST((R(5)+0xffffffffffffff88ull), x6_, 4);
    R(2) = (R(4)+0x58ull);
    XST((R(5)+0xffffffffffffffa0ull), x13_, 4);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1a1a285ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18db240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x78ull), 4);
    x6_ = XLDS((R(4)+0x74ull), 4);
    x15_ = XLD((R(5)+0xe8ull), 4);
    x14_ = XLDS((R(4)+0x28ull), 4);
    x5_ = x15_;
    x13_ = XLDS((R(4)+0x2cull), 4);
    x3_ = x14_;
    x10_ = XLDS((R(4)+0x70ull), 4);
    x4_ = x13_;
    x7_ = XLDS((R(4)+0x38ull), 4);
    x12_ = x10_;
    x8_ = XLDS((R(4)+0x30ull), 4);
    x2_ = x7_;
    x9_ = XLDS((R(4)+0x24ull), 4);
    x11_ = XLD((R(5)+0xd8ull), 4);
    x1_ = x9_;
    x_MULSS(&x11_, x10_);
    x10_ = XLD((R(5)+0xd0ull), 4);
    x_MULSS(&x10_, XLDS((R(4)+0x70ull), 4));
    x_MULSS(&x5_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x2_, x6_);
    x0_ = XLDS((R(4)+0x6cull), 4);
    x_ADDSS(&x10_, x1_);
    x6_ = XLDS((R(4)+0x20ull), 4);
    x1_ = x9_;
    x_MULSS(&x12_, x6_);
    x_ADDSS(&x11_, x3_);
    x3_ = x14_;
    x_ADDSS(&x10_, x4_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x12_, x2_);
    x4_ = x13_;
    x_MULSS(&x4_, x0_);
    x2_ = x7_;
    XST((R(5)+0xffffffffffffffd0ull), x10_, 4);
    x10_ = XLDS((R(4)+0x68ull), 4);
    x_ADDSS(&x12_, x5_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x1_, x10_);
    x5_ = x15_;
    x_MULSS(&x5_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x10_);
    x10_ = XLDS((R(4)+0x64ull), 4);
    XST((R(5)+0xffffffffffffffccull), x11_, 4);
    x11_ = XLD((R(5)+0xd8ull), 4);
    x_MULSS(&x11_, x10_);
    XST((R(5)+0xffffffffffffffc8ull), x12_, 4);
    x12_ = x10_;
    x10_ = XLD((R(5)+0xd0ull), 4);
    x_MULSS(&x10_, XLDS((R(4)+0x64ull), 4));
    x_ADDSS(&x11_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x12_, x6_);
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x15_, x0_);
    x1_ = XLDS((R(4)+0x58ull), 4);
    x_ADDSS(&x11_, x3_);
    x_MULSS(&x14_, x0_);
    x_ADDSS(&x12_, x2_);
    x_MULSS(&x13_, x0_);
    x_ADDSS(&x10_, x4_);
    x0_ = XLDS((R(4)+0x5cull), 4);
    x_ADDSS(&x12_, x5_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = x1_;
    XST((R(5)+0xffffffffffffffc4ull), x10_, 4);
    XST((R(5)+0xffffffffffffffbcull), x12_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x11_, 4);
    x2_ = XLD((R(5)+0xd8ull), 4);
    R(2) = (R(5)+0xffffffffffffff80ull);
    x3_ = XLD((R(5)+0xd0ull), 4);
    R(1) = (R(7)+0x24ull);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x8_);
    x_ADDSS(&x3_, x9_);
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x2_, x14_);
    x_ADDSS(&x3_, x13_);
    x_ADDSS(&x0_, x15_);
    XST((R(5)+0xd8ull), x2_, 4);
    XST((R(5)+0xd0ull), x3_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a1a479ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18db240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x1f70010ull, 4);
    x1_ = XLD((R(7)), 4);
    x0_ = XLD((R(7)+0x20ull), 4);
    x_XORPS(&x1_, x2_);
    x7_ = XLD((R(7)+0x18ull), 4);
    x_XORPS(&x0_, x2_);
    x6_ = XLD((R(7)+0x1cull), 4);
    x_XORPS(&x7_, x2_);
    x11_ = XLD((R(7)+0x8ull), 4);
    x_XORPS(&x6_, x2_);
    x4_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x_XORPS(&x11_, x2_);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x10_ = XLD((R(7)+0xcull), 4);
    x9_ = XLD((R(7)+0x10ull), 4);
    x_XORPS(&x10_, x2_);
    x8_ = XLD((R(7)+0x14ull), 4);
    x_XORPS(&x9_, x2_);
    x5_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x_XORPS(&x8_, x2_);
    x15_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x14_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x13_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x12_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    XSTS((R(4)+0x2cull), x1_, 4);
    x1_ = XLD((R(7)+0x4ull), 4);
    x_XORPS(&x1_, x2_);
    x_MULSS(&x4_, x0_);
    x2_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_MULSS(&x2_, x6_);
    XSTS((R(4)+0x38ull), x1_, 4);
    x1_ = x15_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x5_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x6_);
    x6_ = x13_;
    x_MULSS(&x6_, x7_);
    XSTS((R(4)+0x30ull), x11_, 4);
    XSTS((R(4)+0x24ull), x6_, 4);
    x6_ = x12_;
    x_MULSS(&x6_, x7_);
    XSTS((R(4)+0x20ull), x6_, 4);
    x6_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x11_ = x6_;
    x_MULSS(&x11_, x7_);
    x7_ = XLDS((R(4)+0x24ull), 4);
    x_ADDSS(&x7_, x2_);
    x2_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x2_, x1_);
    XST((R(5)+0xe8ull), x11_, 4);
    x1_ = x11_;
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x7_, x5_);
    x_ADDSS(&x2_, x4_);
    x4_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x_MULSS(&x4_, x8_);
    x_ADDSS(&x1_, x3_);
    x3_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    XSTS((R(4)+0x24ull), x7_, 4);
    XSTS((R(4)+0x20ull), x2_, 4);
    x_MULSS(&x3_, x8_);
    XST((R(5)+0xe8ull), x1_, 4);
    x7_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x11_ = x13_;
    x5_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x0_ = x7_;
    x_MULSS(&x0_, x9_);
    x1_ = x15_;
    x_MULSS(&x11_, x10_);
    x2_ = x14_;
    x_MULSS(&x5_, x8_);
    x8_ = x12_;
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x1_, x9_);
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x_MULSS(&x8_, x10_);
    x_ADDSS(&x11_, x3_);
    x_MULSS(&x2_, x9_);
    x3_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x8_, x1_);
    x1_ = XLDS((R(4)+0x40ull), 4);
    x9_ = x6_;
    x_MULSS(&x9_, x10_);
    x10_ = XLD((R(5)+0xe0ull), 4);
    x_ADDSS(&x8_, x4_);
    XST((R(5)+0xffffffffffffffb4ull), x11_, 4);
    x11_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x9_, x2_);
    x2_ = XLDS((R(4)+0x44ull), 4);
    x4_ = XLDS((R(4)+0x4cull), 4);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x9_, x5_);
    XST((R(5)+0xffffffffffffffb0ull), x8_, 4);
    x8_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x5_ = XLDS((R(4)+0x50ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x_MULSS(&x0_, x11_);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_MULSS(&x0_, x11_);
    XST((R(5)+0xffffffffffffffacull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x15_, x0_);
    x_MULSS(&x14_, x0_);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x12_, x15_);
    x0_ = XLD((R(5)+0xe8ull), 4);
    x_ADDSS(&x13_, x7_);
    x7_ = XLDS((R(4)+0x34ull), 4);
    x15_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x6_, x14_);
    x14_ = XLDS((R(4)+0x28ull), 4);
    x11_ = x7_;
    x_ADDSS(&x14_, x12_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x10_, x0_);
    x_ADDSS(&x15_, x13_);
    x13_ = XLD((R(5)+0xffffffffffffffacull), 4);
    x12_ = x8_;
    x_MULSS(&x12_, x0_);
    x_ADDSS(&x13_, x6_);
    x6_ = XLDS((R(4)+0x20ull), 4);
    x0_ = XLDS((R(4)+0x3cull), 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x2_, x6_);
    x6_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x5_, x6_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x8_, x9_);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x7_, x9_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x11_, x4_);
    x_ADDSS(&x10_, x5_);
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    R(2) = (R(5)+0xffffffffffffffd8ull);
    x0_ = XLDS((R(4)+0x3cull), 4);
    R(1) = (R(5)+0xffffffffffffff80ull);
    x1_ = XLDS((R(4)+0x40ull), 4);
    x2_ = XLDS((R(4)+0x44ull), 4);
    x4_ = XLDS((R(4)+0x4cull), 4);
    x5_ = XLDS((R(4)+0x50ull), 4);
    x6_ = XLD((R(5)+0xe0ull), 4);
    x_ADDSS(&x12_, XLD((R(7)+0x60ull), 4));
    x_ADDSS(&x11_, XLD((R(7)+0x64ull), 4));
    x_ADDSS(&x10_, XLD((R(7)+0x68ull), 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x3_);
    x3_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x6_, x9_);
    x9_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x_MULSS(&x3_, x9_);
    x_MULSS(&x4_, x9_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x5_, x9_);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = XLDS((R(4)+0x40ull), 4);
    x9_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_ADDSS(&x5_, x2_);
    x2_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x8_, x3_);
    x3_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x7_, x4_);
    x4_ = XLDS((R(4)+0x4cull), 4);
    x_ADDSS(&x6_, x5_);
    x5_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x8_, XLD((R(7)+0x54ull), 4));
    x_ADDSS(&x7_, XLD((R(7)+0x58ull), 4));
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = XLD((R(5)+0xe0ull), 4);
    x_ADDSS(&x6_, XLD((R(7)+0x5cull), 4));
    x_MULSS(&x0_, x13_);
    x_MULSS(&x1_, x14_);
    XST((R(5)+0xe0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x3cull), 4);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x2_, x14_);
    x_MULSS(&x3_, x15_);
    x_MULSS(&x4_, x15_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x5_, x15_);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(5)+0xe0ull), 4);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x9_, x13_);
    XST((R(5)+0xffffffffffffff8cull), x8_, 4);
    x_ADDSS(&x0_, x4_);
    XST((R(5)+0xffffffffffffff90ull), x7_, 4);
    x_ADDSS(&x9_, x3_);
    XST((R(5)+0xffffffffffffff94ull), x6_, 4);
    x_ADDSS(&x1_, x5_);
    XST((R(5)+0xffffffffffffff98ull), x12_, 4);
    XST((R(5)+0xffffffffffffff9cull), x11_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x10_, 4);
    x_ADDSS(&x0_, XLD((R(7)+0x4cull), 4));
    x_ADDSS(&x9_, XLD((R(7)+0x48ull), 4));
    x_ADDSS(&x1_, XLD((R(7)+0x50ull), 4));
    XST((R(5)+0xffffffffffffff84ull), x0_, 4);
    XST((R(5)+0xffffffffffffff80ull), x9_, 4);
    XST((R(5)+0xffffffffffffff88ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a1a8ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18db240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    XST((R(14)), x0_, 4);
    x0_ = XLD((R(5)+0xd8ull), 4);
    XST((R(14)+0x4ull), x0_, 4);
    x0_ = XLD((R(5)+0xd0ull), 4);
    XST((R(14)+0x8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    XST((R(14)+0xcull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    XST((R(14)+0x10ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    R(11) = (R(4)+0x1a0ull);
    x1_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    R(0) = R(14);
    x2_ = XLDS((R(4)+0x78ull), 4);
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
    XST((R(14)+0x14ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffccull), 4);
    XST((R(14)+0x1cull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    XST((R(14)+0x20ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffd8ull), 16);
    XST((R(14)+0x18ull), x1_, 4);
    x1_ = XLDS((R(4)+0x58ull), 16);
    XST((R(14)+0x24ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe8ull), 16);
    XST((R(14)+0x34ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    XST((R(14)+0x44ull), x0_, 4);
    XST((R(14)+0x48ull), x1_, 16);
    x1_ = XLDS((R(4)+0x68ull), 16);
    XST((R(14)+0x58ull), x1_, 16);
    XST((R(14)+0x68ull), x2_, 4);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a1a9c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a1a9c0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffef8ull);
    { uint64_t a_ = R(4), b_ = 0x208ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2acull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(8);
    R(15) = R(2);
    R(14) = R(1);
    if (CC_E(&F)) { goto L_1a1aa21; }
    goto L_1a1a9e8;
L_1a1a9e8:
    R(4) -= 8; STS64(R(4), 0x1a1a9edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(8) = 0x1d3a180ull;
    R(0) = 0x1d3a120ull;
    R(9) = (uint32_t)(0x602ull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a1aa13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x208ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1a1aa21:
    R(0) = LD64((R(8)+0x70ull));
    R(9) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x238ull), R(3));
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x200ull), R(6));
    x_XORPS(&x1_, x1_);
    R(6) = (uint32_t)(LD32((R(1)+0x268ull)));
    R(2) = R(0);
    STS64((R(4)+0x1f8ull), R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0x1e0ull), x6_, 16);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x1d0ull), x7_, 16);
    XSTS((R(4)+0x1c0ull), x8_, 16);
    XSTS((R(4)+0x1b0ull), x9_, 16);
    XSTS((R(4)+0x1a0ull), x10_, 16);
    XSTS((R(4)+0x190ull), x11_, 16);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XSTS((R(5)), x1_, 16);
    XSTS((R(5)+0x10ull), x0_, 16);
    XSTS((R(5)+0x20ull), x1_, 16);
    XSTS((R(5)+0x30ull), x0_, 16);
    STS64((R(5)+0x40ull), R(12));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(12));
    R(4) -= 8; STS64(R(4), 0x1a1aab9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19b4990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(7)+0x18ull));
    R(3) = (R(14)+0xb0ull);
    STS64((R(5)+0x20ull), R(1));
    R(8) = (R(5)+0xfffffffffffffff0ull);
    R(1) = LD64((R(7)+0x30ull));
    R(2) = R(3);
    STS64((R(5)+0x30ull), R(1));
    R(1) = R(14);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a1aae3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19b5dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1a1aaeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19b7230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0xfffffffffffffff0ull);
    R(8) = R(15);
    R(2) = R(3);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1a1ab00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19b74e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1a1ab0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a11410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(5)+0xfffffffffffffff0ull);
    R(2) = R(3);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1a1ab1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19b4e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(5)+0xfffffffffffffff0ull);
    R(2) = R(3);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1a1ab29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a11f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(14)+0x298ull));
    R(1) = LDS64((R(5)+0xfffffffffffffff8ull));
    R(15) = LDS64((R(5)+0x8ull));
    R(3) = LDS64((R(5)));
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x9_ = XLDS(0x1f70010ull, 4);
    STS64((R(4)+0x60ull), R(1));
    if (CC_NE(&F)) { goto L_1a1ae56; }
    goto L_1a1ab53;
L_1a1ab53:
    R(1) = LD64((R(14)+0x1e0ull));
    R(2) = (R(4)+0x70ull);
    XSTS((R(4)+0x180ull), x12_, 16);
    XSTS((R(4)+0x170ull), x13_, 16);
    XSTS((R(4)+0x160ull), x14_, 16);
    XSTS((R(4)+0x150ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x1a1ab88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a19d90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(15)+0x14ull), 4);
    x4_ = XLD((R(15)+0x10ull), 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffffa4ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffff98ull), 4));
    x14_ = XLD((R(15)+0x18ull), 4);
    x2_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x_ADDSS(&x1_, x3_);
    x15_ = XLD((R(15)+0x4ull), 4);
    x12_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    x6_ = XLDS((R(4)+0x74ull), 4);
    x13_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x11_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x10_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x8_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x9_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x7_ = XLDS((R(4)+0x78ull), 4);
    x3_ = x9_;
    x_MULSS(&x2_, x5_);
    x_MULSS(&x5_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x4_, XLDS((R(5)+0xffffffffffffff9cull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x12_, x14_);
    x2_ = XLDS((R(4)+0x70ull), 4);
    x_ADDSS(&x4_, x5_);
    x_MULSS(&x2_, XLD((R(15)), 4));
    x5_ = XLDS((R(4)+0x7cull), 4);
    x_ADDSS(&x12_, x0_);
    x0_ = XLD((R(15)+0x8ull), 4);
    x_MULSS(&x13_, x14_);
    x_MULSS(&x14_, XLDS((R(5)+0xffffffffffffffb4ull), 4));
    x_ADDSS(&x13_, x1_);
    x_MULSS(&x3_, x15_);
    x1_ = x11_;
    x_MULSS(&x5_, x15_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x14_, x4_);
    x_ADDSS(&x2_, x5_);
    x4_ = x8_;
    x_MULSS(&x4_, x15_);
    XSTS((R(5)+0x130ull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x_MULSS(&x1_, x0_);
    XSTS((R(5)+0x148ull), x1_, 4);
    x1_ = x10_;
    x_MULSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(15)), 4));
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(15)), 4));
    x_ADDSS(&x0_, x3_);
    x3_ = XLDS((R(5)+0x130ull), 4);
    x_ADDSS(&x3_, x2_);
    x2_ = XLDS((R(5)+0x148ull), 4);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x3_, x12_);
    x12_ = XLDS((R(4)+0x70ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(15)+0x14ull), 4);
    x_MULSS(&x6_, x0_);
    XSTS((R(5)+0x130ull), x3_, 4);
    x_ADDSS(&x2_, x13_);
    x_ADDSS(&x1_, x14_);
    XSTS((R(5)+0x148ull), x2_, 4);
    x2_ = XLD((R(15)+0x18ull), 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = XLD((R(15)+0x10ull), 4);
    x_MULSS(&x12_, x1_);
    R(1) = LDS64((R(4)+0x60ull));
    x_ADDSS(&x12_, x6_);
    x6_ = XLD((R(15)), 4);
    x13_ = XLDS((R(4)+0x7cull), 4);
    x3_ = x6_;
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffffbcull), 4));
    x4_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    x14_ = XLDS((R(4)+0x160ull), 16);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x13_, x8_);
    x_MULSS(&x9_, x2_);
    x8_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x_ADDSS(&x12_, x7_);
    x7_ = XLD((R(15)+0x8ull), 4);
    x_MULSS(&x8_, x0_);
    x5_ = x7_;
    x0_ = XLDS((R(5)+0xffffffffffffffc4ull), 4);
    x_ADDSS(&x13_, x9_);
    x9_ = XLDS(0x1f70010ull, 4);
    x_MULSS(&x5_, XLDS((R(5)+0xffffffffffffffd4ull), 4));
    x_MULSS(&x10_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x6_, XLDS((R(5)+0xffffffffffffffc0ull), 4));
    x_MULSS(&x11_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffffc8ull), 4));
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x8_, x11_);
    x_MULSS(&x15_, XLDS((R(5)+0xffffffffffffffccull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0x148ull), 4);
    x_ADDSS(&x8_, x10_);
    x_ADDSS(&x6_, x15_);
    x_MULSS(&x4_, x7_);
    x_MULSS(&x7_, XLDS((R(5)+0xffffffffffffffd8ull), 4));
    x_ADDSS(&x3_, x5_);
    x15_ = XLDS((R(4)+0x150ull), 16);
    x_ADDSS(&x2_, x4_);
    x_XORPS(&x0_, x9_);
    x_XORPS(&x1_, x9_);
    XST((R(1)+0x4ull), x0_, 4);
    x_ADDSS(&x6_, x7_);
    XST((R(1)+0x8ull), x1_, 4);
    x_ADDSS(&x13_, x3_);
    x_ADDSS(&x12_, x2_);
    x2_ = XLDS((R(5)+0x130ull), 4);
    x_XORPS(&x2_, x9_);
    XST((R(1)), x2_, 4);
    x_ADDSS(&x8_, x6_);
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(12));
    x_XORPS(&x13_, x9_);
    XST((R(1)+0x14ull), x13_, 4);
    x13_ = XLDS((R(4)+0x170ull), 16);
    x_XORPS(&x12_, x9_);
    XST((R(1)+0x10ull), x12_, 4);
    x12_ = XLDS((R(4)+0x180ull), 16);
    x_XORPS(&x8_, x9_);
    XST((R(1)+0x18ull), x8_, 4);
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(12));
    goto L_1a1ae56;
L_1a1ae56:
    R(0) = LD64((R(7)+0x20ull));
    R(15) = (uint32_t)(0x1ull);
    STS64((R(4)+0x30ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a1b291; }
    goto L_1a1ae6e;
L_1a1ae6e:
    STS64((R(4)+0x1f0ull), R(13));
    R(12) = (uint32_t)((R(15)+0x4bull));
    R(13) = (uint32_t)(0x50ull);
    STS64((R(5)+0x130ull), 0x58ull);
    R(6) = R(1);
    STS64((R(5)+0x148ull), R(13));
    R(7) = (R(3)+0x38ull);
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_1a1aea0;
L_1a1aea0:
    R(3) = LD64((R(14)+0x260ull));
    R(1) = (R(14)+0xb0ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x1a1aeb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bd030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(15));
    R(9) = (R(4)+0x40ull);
    STS32((R(4)+0x4cull), 0x0ull);
    STS32((R(4)+0x5cull), 0x0ull);
    x7_ = XLD((R(0)+0x78ull), 4);
    x2_ = XLD((R(0)+0x7cull), 4);
    x_XORPS(&x7_, x9_);
    x6_ = XLD((R(0)+0x80ull), 4);
    x_XORPS(&x2_, x9_);
    R(0) = LDS64((R(5)+0x130ull));
    x_XORPS(&x6_, x9_);
    x0_ = x6_;
    x5_ = x2_;
    R(1) = (uint32_t)(LD32((R(0)+R(3)+0x50ull)));
    R(3) = LD64((R(14)+0x278ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = LDS64((R(4)+0x60ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = R(3);
    R(0) = (uint32_t)(LD32((R(3)+0x48ull)));
    x4_ = XLD((R(1)+0x8ull), 4);
    x3_ = XLD((R(1)+0x4ull), 4);
    x1_ = XLD((R(1)), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x5_, x4_);
    x_MULSS(&x6_, x1_);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x2_, x1_);
    x0_ = x7_;
    XSTS((R(4)+0x40ull), x1_, 4);
    x_MULSS(&x7_, x3_);
    x_ADDSS(&x5_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x7_, x2_);
    XSTS((R(4)+0x44ull), x3_, 4);
    XSTS((R(4)+0x48ull), x4_, 4);
    x_SUBSS(&x6_, x0_);
    XSTS((R(4)+0x50ull), x5_, 4);
    x_ADDSS(&x7_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x6_, XLD((R(1)+0x14ull), 4));
    R(1) = LDS64((R(4)+0x30ull));
    XSTS((R(4)+0x58ull), x7_, 4);
    R(13) = (R(1)+R(0)*4);
    XSTS((R(4)+0x54ull), x6_, 4);
    R(1) = R(14);
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1a1af99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a12bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD8((R(3)+0x4cull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x6_, x6_);
    x_XORPS(&x7_, x7_);
    x_XORPS(&x8_, x8_);
    x_XORPS(&x9_, x9_);
    x_XORPS(&x10_, x10_);
    x_XORPS(&x11_, x11_);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a1b138; }
    goto L_1a1afc4;
L_1a1afc4:
    R(1) = LD64((R(14)+0x210ull));
    R(0) = (uint32_t)((R(9)+0xfffffffffffffffcull));
    { uint64_t a_ = R(1), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(13)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((R(0)*4));
    goto L_1a1aff0;
L_1a1aff0:
    x3_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x4_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(1)+0xffffffffffffffecull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffff4ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x8_, x0_);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x3_, XLD((R(1)), 4));
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x10_, x0_);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x11_, x3_);
    x3_ = XLD((R(2)), 4);
    x_ADDSS(&x6_, x2_);
    x0_ = x4_;
    x2_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x2_, XLD((R(1)+0x10ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x9_, x2_);
    x0_ = x4_;
    x_MULSS(&x4_, XLD((R(1)+0x18ull), 4));
    x2_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x2_, XLD((R(1)+0x1cull), 4));
    x_ADDSS(&x11_, x4_);
    x4_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x10_, x0_);
    x0_ = x3_;
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x0_, XLD((R(1)+0x24ull), 4));
    x_ADDSS(&x6_, x2_);
    x2_ = x3_;
    x1_ = x4_;
    x_MULSS(&x2_, XLD((R(1)+0x28ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x38ull), 4));
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x9_, x2_);
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(1)+0x30ull), 4));
    x2_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0x2cull), 4));
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x2_, XLD((R(1)+0x34ull), 4));
    x_ADDSS(&x11_, x3_);
    x_ADDSS(&x10_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0x3cull), 4));
    x_ADDSS(&x6_, x2_);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(1)+0x40ull), 4));
    x_ADDSS(&x8_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0x44ull), 4));
    x_MULSS(&x4_, XLD((R(1)+0x48ull), 4));
    x_ADDSS(&x9_, x2_);
    { uint64_t a_ = R(1), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x11_, x4_);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1b132ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a1aff0; }
    goto L_1a1b138;
L_1a1b138:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a1b1c6; }
    goto L_1a1b141;
L_1a1b141:
    R(2) = LD64((R(14)+0x210ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(8) = (R(0)*4);
    R(0) = (R(0)+R(0)*2);
    { uint64_t a_ = R(8), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(12)+R(0)*8);
    R(0) = (R(2)+0x14ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1a1b16b;
L_1a1b16b:
    x3_ = XLD((R(8)), 4);
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x2_ = x3_;
    x0_ = x3_;
    x_MULSS(&x2_, XLD((R(0)+0xffffffffffffffecull), 4));
    x1_ = x3_;
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffff4ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x8_, x0_);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x3_, XLD((R(0)), 4));
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x11_, x3_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1b1c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a1b16b; }
    goto L_1a1b1c6;
L_1a1b1c6:
    R(13) = LDS64((R(5)+0x148ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    x2_ = XLDS((R(4)+0x40ull), 4);
    { uint64_t a_ = R(13), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    x_ADDSS(&x2_, XLD((R(7)+0xffffffffffffffe8ull), 4));
    x1_ = XLDS((R(4)+0x44ull), 4);
    { uint64_t a_ = R(12), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    x_ADDSS(&x1_, XLD((R(7)+0xffffffffffffffecull), 4));
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x0_, XLD((R(7)+0xfffffffffffffff0ull), 4));
    x5_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x2_, x6_);
    x_ADDSS(&x5_, XLD((R(7)+0xfffffffffffffff8ull), 4));
    x4_ = XLDS((R(4)+0x54ull), 4);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x4_, XLD((R(7)+0xfffffffffffffffcull), 4));
    x3_ = XLDS((R(4)+0x58ull), 4);
    x_ADDSS(&x0_, x8_);
    x_ADDSS(&x3_, XLD((R(7)), 4));
    { uint64_t a_ = LDS64((R(5)+0x130ull)), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(5)+0x130ull), r_);
    }
    x_ADDSS(&x5_, x9_);
    x9_ = XLDS(0x1f70010ull, 4);
    XST((R(6)+R(7)+0xffffffffffffffe8ull), x2_, 4);
    x_ADDSS(&x4_, x10_);
    XST((R(6)+R(7)+0xffffffffffffffecull), x1_, 4);
    XST((R(6)+R(7)+0xfffffffffffffff0ull), x0_, 4);
    x_ADDSS(&x3_, x11_);
    ST32((R(6)+R(7)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(11));
    XST((R(6)+R(7)+0xfffffffffffffff8ull), x5_, 4);
    XST((R(6)+R(7)+0xfffffffffffffffcull), x4_, 4);
    STS64((R(5)+0x148ull), R(13));
    XST((R(6)+R(7)), x3_, 4);
    ST32((R(6)+R(7)+0x4ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LDS32((R(4)+0x38ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1b283ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a1aea0; }
    goto L_1a1b289;
L_1a1b289:
    R(13) = LDS64((R(4)+0x1f0ull));
    goto L_1a1b291;
L_1a1b291:
    R(2) = LDS64((R(5)+0xffffffffffffffe0ull));
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    R(4) -= 8; STS64(R(4), 0x1a1b29eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1939230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS((R(4)+0x190ull), 16);
    x10_ = XLDS((R(4)+0x1a0ull), 16);
    x9_ = XLDS((R(4)+0x1b0ull), 16);
    x8_ = XLDS((R(4)+0x1c0ull), 16);
    x7_ = XLDS((R(4)+0x1d0ull), 16);
    x6_ = XLDS((R(4)+0x1e0ull), 16);
    R(12) = LDS64((R(4)+0x1f8ull));
    R(6) = LDS64((R(4)+0x200ull));
    R(3) = LDS64((R(4)+0x238ull));
    { uint64_t a_ = R(4), b_ = 0x208ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a1b300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1a1b300:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(0) = (uint32_t)(0xffffull);
    R(2) = (uint32_t)(LD16((R(1)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1b334; }
    goto L_1a1b317;
L_1a1b317:
    R(1) = LD64((R(1)+0x8ull));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1a1b334:
    R(1) = LD64((R(1)));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe0ull)); R(4) -= 8; STS64(R(4), 0x1a1b349ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x1_ = XLD((R(0)), 16);
    R(0) = R(3);
    x0_ = x1_;
    XST((R(3)), x1_, 4);
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(3)+0x8ull), x1_, 4);
    XST((R(3)+0x4ull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1a1b370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1a1b370:
    R(0) = 0x1d3a058ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a1b380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1a1b380:
    R(0) = 0x1d3a0b0ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a1b390(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1a1b390:
    R(0) = 0x1d39d48ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a1b3a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1a1b3a0:
    R(0) = 0x1d39c80ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a1b3b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1a1b3b0:
    R(0) = 0x1d39c20ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a1b3c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1a1b3c0:
    R(0) = 0x1d39e70ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a1b3d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1a1b3d0:
    R(0) = 0x1d39ce0ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a1b3e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1a1b3e0:
    R(0) = 0x1d39f90ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a1b3f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1a1b3f0:
    R(0) = 0x1d39f38ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a1b400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1a1b400:
    R(0) = 0x1d39ed8ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a1b410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1a1b410:
    R(0) = 0x1d39e18ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a1b420(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1a1b420:
    R(0) = 0x1d39db8ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a1b430(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1a1b430:
    R(0) = 0x1d3a000ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a1b440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_1a1b440:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(0) = (uint32_t)(0xffffull);
    R(2) = (uint32_t)(LD16((R(1)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1b480; }
    goto L_1a1b457;
L_1a1b457:
    R(0) = LD64((R(1)+0x8ull));
    x2_ = XLD((R(0)+0x10ull), 16);
    x0_ = XLD((R(0)), 16);
    R(0) = R(3);
    x_ANDPS(&x2_, XLDS(0x1d39a00ull, 16));
    x_ANDPS(&x0_, XLDS(0x1d39a00ull, 16));
    XST((R(3)), x0_, 16);
    XST((R(3)+0x10ull), x2_, 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; return;
L_1a1b480:
    R(1) = LD64((R(1)));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = R(3);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe0ull)); R(4) -= 8; STS64(R(4), 0x1a1b493ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x2_ = c->x[2];  }
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_1a1b4a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a1b4a0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (uint32_t)(LD32((R(5)+0x77ull)));
    R(13) = R(9);
    R(15) = R(8);
    R(10) = R(2);
    R(11) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(1)+0x1e08ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a1bca0; }
    goto L_1a1b4d2;
L_1a1b4d2:
    x2_ = XLD((R(5)+0x6full), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0xffffffffffffffd8ull), R(14));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XSTS((R(4)+0x60ull), x11_, 16);
    XSTS((R(4)+0x50ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    goto L_1a1b520;
L_1a1b520:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(14) = (R(11)+0xb00ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = LD16((R(14)+0x2ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1b54b; }
    goto L_1a1b539;
L_1a1b539:
    { uint64_t a_ = LD32((R(11)+R(7)*4+0x1d00ull)), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1b5f0; }
    goto L_1a1b54b;
L_1a1b54b:
    { uint64_t a_ = LD32((R(11)+R(7)*4+0x1c80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(7)+0x110ull);
    x5_ = XLD((R(14)+0x28ull), 4);
    R(0) = (R(0)+R(0)*2);
    x3_ = XLD((R(11)+R(0)*8+0xcull), 4);
    x1_ = XLD((R(11)+R(0)*8+0x10ull), 4);
    x4_ = XLD((R(11)+R(0)*8+0x14ull), 4);
    x0_ = XLD((R(14)+0x2cull), 4);
    x6_ = XLD((R(14)+0x30ull), 4);
    x_SUBSS(&x3_, XLD((R(11)+R(0)*8), 4));
    x_SUBSS(&x1_, XLD((R(11)+R(0)*8+0x4ull), 4));
    x_SUBSS(&x4_, XLD((R(11)+R(0)*8+0x8ull), 4));
    x_SUBSS(&x5_, XLD((R(14)+0x34ull), 4));
    x_SUBSS(&x0_, XLD((R(14)+0x38ull), 4));
    x_SUBSS(&x6_, XLD((R(14)+0x3cull), 4));
    if (CC_E(&F)) { goto L_1a1bc2a; }
    goto L_1a1b5b2;
L_1a1b5b2:
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x0_, x5_);
    x_MULSS(&x6_, x6_);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x0_, XLDS(0x1f6de40ull, 4));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1a1bc2a; }
    goto L_1a1b5eb;
L_1a1b5eb:
    ST16((R(14)+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_1a1b5f0;
L_1a1b5f0:
    { uint64_t a_ = LD16((R(14)+0x2ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint16_t)R(1));
    x_XORPS(&x10_, x10_);
    if (CC_NE(&F)) { goto L_1a1b72a; }
    goto L_1a1b603;
L_1a1b603:
    x2_ = XLD((R(15)+0x4ull), 4);
    R(3) = (uint32_t)(0x1ull);
    x4_ = XLD((R(15)+0xcull), 4);
    x0_ = x2_;
    x11_ = XLD((R(15)), 4);
    x7_ = x4_;
    x5_ = XLD((R(15)+0x8ull), 4);
    x3_ = x11_;
    x9_ = XLD((R(14)+0x28ull), 4);
    x12_ = x2_;
    x6_ = XLD((R(14)+0x2cull), 4);
    x_ADDSS(&x9_, x9_);
    x8_ = XLD((R(14)+0x30ull), 4);
    x_ADDSS(&x6_, x6_);
    x_ADDSS(&x8_, x8_);
    x_MULSS(&x7_, x4_);
    x1_ = x5_;
    x13_ = x5_;
    x_MULSS(&x13_, x9_);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x6_);
    x_MULSS(&x12_, x8_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x12_, x0_);
    x0_ = x7_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x9_);
    x1_ = x11_;
    x_MULSS(&x12_, x4_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x5_, x3_);
    x0_ = x11_;
    x_MULSS(&x11_, x6_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x12_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, x9_);
    x_SUBSS(&x13_, x0_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x11_, x2_);
    x0_ = x7_;
    x_MULSS(&x7_, x8_);
    x_ADDSS(&x12_, XLD((R(15)+0x10ull), 4));
    x2_ = XLD((R(5)+0x6full), 4);
    x_MULSS(&x11_, x4_);
    x_MULSS(&x13_, x4_);
    x_ADDSS(&x11_, x7_);
    x_MULSS(&x0_, x6_);
    XSTS((R(4)), x12_, 4);
    x_ADDSS(&x13_, x0_);
    x_ADDSS(&x11_, x5_);
    x_ADDSS(&x13_, x1_);
    x_ADDSS(&x11_, XLD((R(15)+0x18ull), 4));
    x_ADDSS(&x13_, XLD((R(15)+0x14ull), 4));
    XSTS((R(4)+0x8ull), x11_, 4);
    XSTS((R(4)+0x4ull), x13_, 4);
    goto L_1a1b73e;
L_1a1b72a:
    x11_ = XLDS((R(4)+0x8ull), 4);
    x13_ = XLDS((R(4)+0x4ull), 4);
    x12_ = XLDS((R(4)), 4);
    goto L_1a1b73e;
L_1a1b73e:
    R(0) = (uint32_t)(LD32((R(11)+R(7)*4+0x1d00ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1b97c; }
    goto L_1a1b751;
L_1a1b751:
    x6_ = XLDS((R(4)+0x14ull), 4);
    x7_ = XLDS((R(4)+0x10ull), 4);
    x8_ = XLDS((R(4)+0xcull), 4);
    goto L_1a1b770;
L_1a1b770:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { uint64_t a_ = LD8((R(6)+R(11)+0x5ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a1b966; }
    goto L_1a1b784;
L_1a1b784:
    x0_ = XLD((R(5)+0x7full), 4);
    goto L_1a1b790;
L_1a1b790:
    R(8) = (uint32_t)(LD16((R(6)+R(11))));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+R(10)+0xcull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1a1b94b; }
    goto L_1a1b7ac;
L_1a1b7ac:
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1b912; }
    goto L_1a1b7b7;
L_1a1b7b7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1b88b; }
    goto L_1a1b7c0;
L_1a1b7c0:
    x3_ = XLD((R(2)+R(10)+0x10ull), 4);
    x4_ = XLD((R(2)+R(10)+0x14ull), 4);
    x1_ = x3_;
    x2_ = XLD((R(2)+R(10)+0x18ull), 4);
    x_SUBSS(&x1_, x12_);
    x5_ = x4_;
    x_SUBSS(&x3_, x8_);
    x0_ = x2_;
    x_SUBSS(&x5_, x13_);
    x_SUBSS(&x4_, x7_);
    x_SUBSS(&x0_, x11_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x6_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x5_, x0_);
    x0_ = XLD((R(5)+0x7full), 4);
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x4_, x2_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1a1b874; }
    goto L_1a1b82c;
L_1a1b82c:
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_1a1b94b; }
    goto L_1a1b836;
L_1a1b836:
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    x10_ = x5_;
    ST16((R(11)+R(7)*4+0x1d86ull), (uint64_t)(uint16_t)R(8));
    x8_ = XLD((R(2)+R(10)+0x10ull), 4);
    x7_ = XLD((R(2)+R(10)+0x14ull), 4);
    x6_ = XLD((R(2)+R(10)+0x18ull), 4);
    XSTS((R(4)+0xcull), x8_, 4);
    XSTS((R(4)+0x10ull), x7_, 4);
    XSTS((R(4)+0x14ull), x6_, 4);
    goto L_1a1b94b;
L_1a1b874:
    rt_ucomi(&F, x4_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_1a1b94b; }
    goto L_1a1b87e;
L_1a1b87e:
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    x10_ = x4_;
    goto L_1a1b919;
L_1a1b88b:
    x0_ = XLD((R(2)+R(10)+0x18ull), 4);
    x1_ = XLD((R(2)+R(10)+0x10ull), 4);
    x_SUBSS(&x0_, x11_);
    x10_ = XLD((R(2)+R(10)+0x14ull), 4);
    x_SUBSS(&x1_, x12_);
    x_SUBSS(&x10_, x13_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x10_, x10_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x10_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x2_);
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    x0_ = XLD((R(5)+0x7full), 4);
    if (CC_BE(&F)) { goto L_1a1b94b; }
    goto L_1a1b8d8;
L_1a1b8d8:
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(11)+R(7)*4+0x1d86ull), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(3) = (R(3) & ~0xFFFFull) | (uint16_t)(r_);
    }
    x8_ = XLD((R(2)+R(10)+0x10ull), 4);
    x7_ = XLD((R(2)+R(10)+0x14ull), 4);
    x6_ = XLD((R(2)+R(10)+0x18ull), 4);
    XSTS((R(4)+0xcull), x8_, 4);
    XSTS((R(4)+0x10ull), x7_, 4);
    XSTS((R(4)+0x14ull), x6_, 4);
    goto L_1a1b94b;
L_1a1b912:
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(3) = (R(3) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_1a1b919;
L_1a1b919:
    ST16((R(11)+R(7)*4+0x1d84ull), (uint64_t)(uint16_t)R(8));
    x11_ = XLD((R(2)+R(10)+0x18ull), 4);
    x13_ = XLD((R(2)+R(10)+0x14ull), 4);
    x12_ = XLD((R(2)+R(10)+0x10ull), 4);
    XSTS((R(4)+0x8ull), x11_, 4);
    XSTS((R(4)+0x4ull), x13_, 4);
    XSTS((R(4)), x12_, 4);
    goto L_1a1b94b;
L_1a1b94b:
    R(0) = (uint32_t)(LD8((R(6)+R(11)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    x2_ = XLD((R(5)+0x6full), 4);
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1b95eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a1b790; }
    goto L_1a1b964;
L_1a1b964:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a1b966;
L_1a1b966:
    R(0) = (uint32_t)(LD16((R(6)+R(11)+0x2ull)));
    x2_ = XLD((R(5)+0x6full), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1b976ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a1b770; }
    goto L_1a1b97c;
L_1a1b97c:
    R(2) = (uint32_t)(LD16((R(14)+0x2ull)));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a1bbfd; }
    goto L_1a1b98c;
L_1a1b98c:
    x10_ = XLDS(0x1f6dca8ull, 4);
    R(0) = (R(2)+0x4ull);
    R(0) = (R(0)+R(0)*2);
    R(8) = (R(14)+R(0)*4);
    R(0) = R(14);
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (R(4)+R(0)+0xffffffffffffffd4ull);
    R(7) = (R(4)+R(0)+0xffffffffffffffd8ull);
    R(6) = (R(4)+R(0)+0xffffffffffffffd0ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1a1b9c0;
L_1a1b9c0:
    x8_ = XLD((R(15)+0xcull), 4);
    x4_ = XLD((R(15)+0x4ull), 4);
    x6_ = XLD((R(15)), 4);
    x0_ = x4_;
    x7_ = XLD((R(15)+0x8ull), 4);
    x5_ = x6_;
    x15_ = XLD((R(6)+R(8)), 4);
    x1_ = x7_;
    x14_ = XLD((R(9)+R(8)), 4);
    x12_ = x15_;
    x_SUBSS(&x12_, XLD((R(15)+0x10ull), 4));
    x13_ = XLD((R(7)+R(8)), 4);
    x11_ = x14_;
    x_SUBSS(&x11_, XLD((R(15)+0x14ull), 4));
    x9_ = x13_;
    x_SUBSS(&x9_, XLD((R(15)+0x18ull), 4));
    x_MULSS(&x12_, x10_);
    x_MULSS(&x11_, x10_);
    x_MULSS(&x9_, x10_);
    x10_ = x8_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x10_, x8_);
    x_MULSS(&x5_, x12_);
    x_SUBSS(&x10_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x11_);
    x3_ = x10_;
    x2_ = x10_;
    x_MULSS(&x10_, x9_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x3_, x12_);
    x1_ = x4_;
    x_MULSS(&x2_, x11_);
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x6_, x11_);
    XST((R(8)+0xfffffffffffffff8ull), x3_, 4);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x4_, x12_);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x6_, x4_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x6_, x8_);
    x_SUBSS(&x10_, x6_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x10_, x7_);
    XST((R(8)+0xfffffffffffffffcull), x2_, 4);
    XST((R(8)), x10_, 4);
    x10_ = XLDS(0x1f6dca8ull, 4);
    x8_ = XLD((R(13)+0xcull), 4);
    x_SUBSS(&x15_, XLD((R(13)+0x10ull), 4));
    x_SUBSS(&x14_, XLD((R(13)+0x14ull), 4));
    x4_ = XLD((R(13)+0x4ull), 4);
    x9_ = x8_;
    x6_ = XLD((R(13)), 4);
    x0_ = x4_;
    x_SUBSS(&x13_, XLD((R(13)+0x18ull), 4));
    x7_ = XLD((R(13)+0x8ull), 4);
    x5_ = x6_;
    x_MULSS(&x15_, x10_);
    x_MULSS(&x14_, x10_);
    x_MULSS(&x5_, x15_);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x9_, x8_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x13_, x10_);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x3_ = x9_;
    x1_ = x7_;
    x_MULSS(&x1_, x13_);
    x0_ = x7_;
    x_MULSS(&x0_, x14_);
    x2_ = x9_;
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x3_, x15_);
    x1_ = x4_;
    x_MULSS(&x2_, x14_);
    x_MULSS(&x1_, x13_);
    x_MULSS(&x9_, x13_);
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x15_);
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x6_, x14_);
    x_SUBSS(&x1_, x0_);
    XST((R(8)+0x10ull), x3_, 4);
    x0_ = x4_;
    x_MULSS(&x4_, x15_);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x6_, x4_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x6_, x8_);
    x_SUBSS(&x9_, x6_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x9_, x7_);
    XST((R(8)+0x14ull), x2_, 4);
    XST((R(8)+0x18ull), x9_, 4);
    { uint64_t a_ = R(8), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1bbf7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a1b9c0; }
    goto L_1a1bbfd;
L_1a1bbfd:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = (uint64_t)(uint16_t)R(3), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1bc20; }
    goto L_1a1bc04;
L_1a1bc04:
    ST64((R(14)+0x40ull), R(1));
    ST32((R(14)+0x48ull), (uint64_t)(uint32_t)R(1));
    ST32((R(14)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(14)+0x44ull)));
    ST32((R(14)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x48ull)));
    ST32((R(14)+0x30ull), (uint64_t)(uint32_t)R(0));
    goto L_1a1bc20;
L_1a1bc20:
    x2_ = XLD((R(5)+0x6full), 4);
    ST16((R(14)+0x2ull), (uint64_t)(uint16_t)R(3));
    goto L_1a1bc2a;
L_1a1bc2a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(11)+0x1e08ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1bc34ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a1b520; }
    goto L_1a1bc3a;
L_1a1bc3a:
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
    R(14) = LDS64((R(4)+0xc0ull));
    R(7) = LDS64((R(4)+0x100ull));
    R(6) = LDS64((R(4)+0xf8ull));
    R(3) = LDS64((R(4)+0xf0ull));
    goto L_1a1bca0;
L_1a1bca0:
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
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

void F_1a1bcb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a1bcb0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(9);
    R(3) = R(8);
    R(6) = R(2);
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x1a1bcd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_19b7230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = R(5);
    R(8) = R(3);
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a1bce6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_19b74e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(6)+0x1b8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a1bd0d; }
    goto L_1a1bcef;
L_1a1bcef:
    R(8) = (uint32_t)(LD32((R(7)+0x268ull)));
    R(2) = LD64((R(7)+0x170ull));
    R(1) = LD64((R(7)+0x180ull));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x1a1bd0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1a1bd0d;
L_1a1bd0d:
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a1bd18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1a11410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a1bd23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1a10d00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LDS64((R(4)+0x68ull));
    R(8) = R(5);
    R(9) = LDS64((R(4)+0x60ull));
    R(2) = R(6);
    R(1) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a1bd40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_19b5380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = R(5);
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a1bd4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_19b4e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0xb0ull);
    R(8) = R(5);
    R(1) = R(7);
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_1a11f80(c); return;
}

void F_1a1bd80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x1_ = c->x[1];
L_1a1bd80:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(LD32((R(1)+0xa8ull)));
    R(7) = R(1);
    R(3) = LD64((R(1)+0x30ull));
    R(1) = LD64((R(1)+0x28ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    x1_ = XLD((R(1)+0x58ull), 4);
    R(8) = LD64((R(3)));
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(10), b_ = LD64((R(1)+0x230ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(4)+0x58ull), R(0));
    R(0) = LD64((R(8)+0x2ed8ull));
    R(9) = (R(8)+0x2fd0ull);
    R(2) = (R(8)+0x2fd4ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), b_ = LD64((R(1)+0x220ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    STS64((R(4)+0x50ull), R(2));
    STS64((R(4)+0x48ull), R(9));
    R(9) = LD64((R(7)+0x38ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    STS64((R(4)+0x38ull), R(10));
    STS64((R(4)+0x30ull), R(11));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+0x2ee8ull));
    R(8) = LD64((R(8)+0x2ec0ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a1be14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[1] = x1_; F_1a1e010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[1] = x1_; return;
}

void F_1a1be20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a1be20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (R(2)+0x90ull);
    R(3) = R(2);
    R(12) = R(1);
    STS64((R(4)+0x68ull), R(7));
    R(1) = R(7);
    R(2) = (uint32_t)(0x80ull);
    R(4) -= 8; STS64(R(4), 0x1a1be60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fe0a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(14) = (uint32_t)(0x80ull);
    R(9) = LD64((R(3)+0x58ull));
    R(8) = LD64((R(3)+0x68ull));
    R(11) = LD64((R(3)+0x70ull));
    R(5) = (uint32_t)((R(0)+0xffffffffffffff80ull));
    R(13) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x58ull), R(9));
    STS64((R(4)+0x50ull), R(8));
    STS64((R(4)+0x60ull), R(11));
    STS32((R(4)+0x188ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1a1bf59; }
    goto L_1a1bea7;
L_1a1bea7:
    R(8) = 0x2103b10ull;
    goto L_1a1beb0;
L_1a1beb0:
    R(1) = (uint32_t)(0x80ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1a1bf11; }
    goto L_1a1bec5;
L_1a1bec5:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x188ull), (uint64_t)(uint32_t)R(2));
    goto L_1a1bee0;
L_1a1bee0:
    R(0) = LD64((R(3)));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(0) = LD64((R(8)+R(1)*8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1bf02; }
    goto L_1a1beef;
L_1a1beef:
    x1_ = XLD((R(12)+0x58ull), 4);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1a1befbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(8) = 0x2103b10ull;
    goto L_1a1bf02;
L_1a1bf02:
    { uint64_t a_ = R(3), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1bf0aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a1bee0; }
    goto L_1a1bf0c;
L_1a1bf0c:
    R(7) = LDS64((R(4)+0x68ull));
    goto L_1a1bf11;
L_1a1bf11:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1bf2c; }
    goto L_1a1bf16;
L_1a1bf16:
    R(2) = (uint32_t)(0x80ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a1bf23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fe0a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = (uint32_t)(0x80ull);
    R(5) = (uint32_t)((R(0)+0xffffffffffffff80ull));
    goto L_1a1bf2c;
L_1a1bf2c:
    R(2) = (uint32_t)(LDS32((R(4)+0x188ull)));
    R(8) = 0x2103b10ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1bf3cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a1beb0; }
    goto L_1a1bf42;
L_1a1bf42:
    R(8) = LDS64((R(4)+0x50ull));
    R(9) = LDS64((R(4)+0x58ull));
    R(11) = LDS64((R(4)+0x60ull));
    R(3) = LDS64((R(4)+0x178ull));
    goto L_1a1bf59;
L_1a1bf59:
    R(10) = LD64((R(3)+0x8ull));
    R(0) = (uint32_t)((R(6)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    STS64((R(4)+0x70ull), R(10));
    { uint64_t a_ = R(6), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1a1d060; }
    goto L_1a1bf82;
L_1a1bf82:
    XSTS((R(4)+0x120ull), x6_, 16);
    XSTS((R(4)+0x110ull), x7_, 16);
    XSTS((R(4)+0x100ull), x8_, 16);
    XSTS((R(4)+0xf0ull), x9_, 16);
    XSTS((R(4)+0xe0ull), x10_, 16);
    XSTS((R(4)+0xd0ull), x11_, 16);
    XSTS((R(4)+0xc0ull), x12_, 16);
    XSTS((R(4)+0xb0ull), x13_, 16);
    x13_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0xa0ull), x14_, 16);
    XSTS((R(4)+0x90ull), x15_, 16);
    goto L_1a1bff0;
L_1a1bff0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1a1cfc3; }
    goto L_1a1c005;
L_1a1c005:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (uint32_t)((R(13)+0xffffffffffffffffull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    x_XORPS(&x14_, x14_);
    R(3) = (R(9)+0x14ull);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(13) = (R(11)+R(0)*8);
    R(15) = R(10);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x188ull), (uint64_t)(uint32_t)R(2));
    goto L_1a1c040;
L_1a1c040:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+R(2)*8));
    R(0) = (uint32_t)((R(5)+0xfffffffffffffffcull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (uint32_t)((R(5)+0x1cull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(6)+R(7)+0xdcull)));
    x12_ = XLD((R(12)+0x58ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1c0db; }
    goto L_1a1c093;
L_1a1c093:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1c0a1; }
    goto L_1a1c099;
L_1a1c099:
    ST32((R(3)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(1));
    ST32((R(15)+R(3)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(1));
    goto L_1a1c0a1;
L_1a1c0a1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1c0ad; }
    goto L_1a1c0a5;
L_1a1c0a5:
    ST32((R(3)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(1));
    ST32((R(15)+R(3)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(1));
    goto L_1a1c0ad;
L_1a1c0ad:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1c0b9; }
    goto L_1a1c0b1;
L_1a1c0b1:
    ST32((R(3)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(1));
    ST32((R(15)+R(3)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(1));
    goto L_1a1c0b9;
L_1a1c0b9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1c0c5; }
    goto L_1a1c0bd;
L_1a1c0bd:
    ST32((R(3)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    ST32((R(15)+R(3)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    goto L_1a1c0c5;
L_1a1c0c5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1c0cf; }
    goto L_1a1c0c9;
L_1a1c0c9:
    ST32((R(3)), (uint64_t)(uint32_t)R(1));
    ST32((R(15)+R(3)), (uint64_t)(uint32_t)R(1));
    goto L_1a1c0cf;
L_1a1c0cf:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1c0db; }
    goto L_1a1c0d3;
L_1a1c0d3:
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(1));
    ST32((R(15)+R(3)+0x4ull), (uint64_t)(uint32_t)R(1));
    goto L_1a1c0db;
L_1a1c0db:
    x5_ = XLD((R(3)), 4);
    x4_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x3_ = x5_;
    x15_ = XLD((R(3)+0x4ull), 4);
    x0_ = XLD((R(3)+0xffffffffffffffecull), 4);
    x10_ = x15_;
    x_ADDSS(&x0_, XLD((R(6)+R(7)+0x70ull), 4));
    x1_ = XLD((R(3)+0xfffffffffffffff0ull), 4);
    x11_ = x15_;
    x_ADDSS(&x1_, XLD((R(6)+R(7)+0x74ull), 4));
    x2_ = XLD((R(6)+R(7)+0x78ull), 4);
    x_ADDSS(&x2_, XLD((R(3)+0xfffffffffffffff4ull), 4));
    x_MULSS(&x3_, XLD((R(6)+R(7)+0xa0ull), 4));
    x6_ = x0_;
    x_MULSS(&x10_, XLD((R(6)+R(7)+0xa8ull), 4));
    x7_ = x1_;
    x_MULSS(&x11_, XLD((R(6)+R(7)+0xacull), 4));
    x8_ = x2_;
    x_MULSS(&x15_, XLD((R(6)+R(7)+0xb0ull), 4));
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(6)+R(7)+0x90ull), 4));
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(6)+R(7)+0x94ull), 4));
    x_MULSS(&x4_, XLD((R(6)+R(7)+0x98ull), 4));
    x_ADDSS(&x1_, x3_);
    XSTS((R(4)+0x20ull), x2_, 4);
    x2_ = x5_;
    x_MULSS(&x6_, x12_);
    x_MULSS(&x2_, XLD((R(6)+R(7)+0x9cull), 4));
    x_MULSS(&x5_, XLD((R(6)+R(7)+0xa4ull), 4));
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x6_, XLD((R(6)+R(7)+0xd0ull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x7_, x12_);
    x_ADDSS(&x4_, x5_);
    x_MULSS(&x8_, x12_);
    x_ADDSS(&x11_, XLD((R(6)+R(7)+0x84ull), 4));
    x_ADDSS(&x7_, XLD((R(6)+R(7)+0xd4ull), 4));
    x_ADDSS(&x8_, XLD((R(6)+R(7)+0xd8ull), 4));
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x15_, x4_);
    x9_ = x11_;
    XSTS((R(4)+0x2cull), x11_, 4);
    x_MULSS(&x9_, x11_);
    x_ADDSS(&x10_, XLD((R(6)+R(7)+0x80ull), 4));
    x_ADDSS(&x15_, XLD((R(6)+R(7)+0x88ull), 4));
    XST((R(6)+R(7)+0xd0ull), x6_, 4);
    XST((R(6)+R(7)+0xd4ull), x7_, 4);
    XST((R(6)+R(7)+0xd8ull), x8_, 4);
    x0_ = x10_;
    XSTS((R(4)+0x30ull), x10_, 4);
    x_MULSS(&x0_, x10_);
    x1_ = x15_;
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x9_, x0_);
    x0_ = XLD((R(15)+R(3)+0xffffffffffffffecull), 4);
    x_ADDSS(&x0_, XLD((R(6)+R(7)+0x70ull), 4));
    x_ADDSS(&x9_, x1_);
    XST((R(6)+R(7)+0x70ull), x0_, 4);
    x1_ = XLD((R(15)+R(3)+0xfffffffffffffff0ull), 4);
    x_ADDSS(&x1_, XLD((R(6)+R(7)+0x74ull), 4));
    XST((R(6)+R(7)+0x74ull), x1_, 4);
    x0_ = XLD((R(15)+R(3)+0xfffffffffffffff4ull), 4);
    x_ADDSS(&x0_, XLD((R(6)+R(7)+0x78ull), 4));
    XST((R(6)+R(7)+0x78ull), x0_, 4);
    x8_ = XLD((R(15)+R(3)+0x4ull), 4);
    x5_ = XLD((R(15)+R(3)), 4);
    x6_ = x8_;
    x4_ = XLD((R(15)+R(3)+0xfffffffffffffffcull), 4);
    x7_ = x8_;
    x_MULSS(&x6_, XLD((R(6)+R(7)+0xa8ull), 4));
    x2_ = x5_;
    x_MULSS(&x7_, XLD((R(6)+R(7)+0xacull), 4));
    x3_ = x5_;
    x_MULSS(&x2_, XLD((R(6)+R(7)+0x9cull), 4));
    x0_ = x4_;
    x_MULSS(&x3_, XLD((R(6)+R(7)+0xa0ull), 4));
    x_MULSS(&x8_, XLD((R(6)+R(7)+0xb0ull), 4));
    x_MULSS(&x5_, XLD((R(6)+R(7)+0xa4ull), 4));
    rt_ucomi(&F, x9_.f[0], (x14_).f[0]);
    x_MULSS(&x0_, XLD((R(6)+R(7)+0x90ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(6)+R(7)+0x94ull), 4));
    x_MULSS(&x4_, XLD((R(6)+R(7)+0x98ull), 4));
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x6_, XLD((R(6)+R(7)+0x80ull), 4));
    x_ADDSS(&x7_, XLD((R(6)+R(7)+0x84ull), 4));
    x_ADDSS(&x8_, XLD((R(6)+R(7)+0x88ull), 4));
    XST((R(6)+R(7)+0x80ull), x6_, 4);
    XST((R(6)+R(7)+0x84ull), x7_, 4);
    XST((R(6)+R(7)+0x88ull), x8_, 4);
    if (CC_E(&F)) { goto L_1a1c5db; }
    goto L_1a1c350;
L_1a1c350:
    x2_ = XLDS(0x1f6e098ull, 4);
    x_XORPS(&x6_, x6_);
    x_SQRTSS(&x6_, x9_);
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1a1c3fd; }
    goto L_1a1c369;
L_1a1c369:
    rt_ucomi(&F, x9_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1a1c3ad; }
    goto L_1a1c36f;
L_1a1c36f:
    x_XORPS(&x0_, x0_);
    R(0) = (R(4)+0x78ull);
    x_SQRTSS(&x0_, x9_);
    x1_ = x13_;
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x10_, x1_);
    x_MULSS(&x11_, x1_);
    x_MULSS(&x15_, x1_);
    XSTS((R(4)+0x78ull), x10_, 4);
    XSTS((R(4)+0x7cull), x11_, 4);
    XSTS((R(4)+0x80ull), x15_, 4);
    goto L_1a1c3cc;
L_1a1c3ad:
    STS64((R(4)+0x84ull), 0x0ull);
    R(0) = (R(4)+0x84ull);
    STS32((R(4)+0x8cull), 0x0ull);
    goto L_1a1c3cc;
L_1a1c3cc:
    x10_ = XLD((R(0)), 4);
    x6_ = x2_;
    x11_ = XLD((R(0)+0x4ull), 4);
    x15_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x10_, x2_);
    x_MULSS(&x11_, x2_);
    XSTS((R(4)+0x30ull), x10_, 4);
    x_MULSS(&x15_, x2_);
    XSTS((R(4)+0x2cull), x11_, 4);
    goto L_1a1c3fd;
L_1a1c3fd:
    x9_ = x6_;
    x_MULSS(&x9_, x12_);
    x_MULSS(&x9_, XLDS(0x1f6da9cull, 4));
    x0_ = x9_;
    R(4) -= 8; STS64(R(4), 0x1a1c418ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(6)+R(7)+0xc0ull), 4);
    x5_ = x10_;
    x4_ = XLD((R(6)+R(7)+0xc8ull), 4);
    x7_ = x15_;
    x3_ = XLD((R(6)+R(7)+0xc4ull), 4);
    x12_ = XLD((R(6)+R(7)+0xccull), 4);
    x_DIVSS(&x0_, x6_);
    x6_ = x11_;
    x10_ = x12_;
    x_MULSS(&x5_, x0_);
    x11_ = x12_;
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x11_, x5_);
    x1_ = x7_;
    x_MULSS(&x1_, x3_);
    x8_ = x7_;
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x8_, x12_);
    x0_ = x4_;
    x_MULSS(&x10_, x6_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x12_, x14_);
    x_ADDSS(&x11_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x10_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x11_, x1_);
    x1_ = x4_;
    x_MULSS(&x7_, x4_);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x1_, x5_);
    x0_ = x4_;
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x10_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x1_, x6_);
    x0_ = x3_;
    x_SUBSS(&x12_, x2_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x12_, x3_);
    x_ADDSS(&x8_, x0_);
    x0_ = x9_;
    x_SUBSS(&x12_, x7_);
    x_SUBSS(&x8_, x1_);
    R(4) -= 8; STS64(R(4), 0x1a1c50cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x0_;
    x1_ = x0_;
    x_MULSS(&x2_, XLD((R(6)+R(7)+0xc4ull), 4));
    x3_ = x0_;
    x_MULSS(&x0_, XLD((R(6)+R(7)+0xccull), 4));
    x_MULSS(&x1_, XLD((R(6)+R(7)+0xc8ull), 4));
    x_ADDSS(&x10_, x2_);
    x_MULSS(&x3_, XLD((R(6)+R(7)+0xc0ull), 4));
    x_ADDSS(&x12_, x0_);
    x_ADDSS(&x8_, x1_);
    x2_ = x10_;
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x11_, x3_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x0_ = x11_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    R(11) = LDS64((R(4)+0x60ull));
    x1_ = x13_;
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x11_, x1_);
    x_MULSS(&x10_, x1_);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x12_, x1_);
    XST((R(6)+R(7)+0xc0ull), x11_, 4);
    x11_ = XLDS((R(4)+0x2cull), 4);
    XST((R(6)+R(7)+0xc4ull), x10_, 4);
    x10_ = XLDS((R(4)+0x30ull), 4);
    XST((R(6)+R(7)+0xc8ull), x8_, 4);
    XST((R(6)+R(7)+0xccull), x12_, 4);
    goto L_1a1c5db;
L_1a1c5db:
    R(8) = LD64((R(13)));
    R(10) = LDS64((R(4)+0x180ull));
    x0_ = XLDS((R(4)+0x28ull), 4);
    XST((R(3)+0xffffffffffffffecull), x0_, 4);
    R(9) = LD64((R(8)+0x28ull));
    x1_ = XLDS((R(4)+0x24ull), 4);
    XST((R(3)+0xfffffffffffffff0ull), x1_, 4);
    x2_ = XLDS((R(4)+0x20ull), 4);
    XST((R(3)+0xfffffffffffffff4ull), x2_, 4);
    XST((R(3)+0xfffffffffffffffcull), x10_, 4);
    XST((R(3)), x11_, 4);
    XST((R(3)+0x4ull), x15_, 4);
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xcull)));
    ST32((R(8)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    ST32((R(8)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x14ull)));
    ST32((R(8)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(7)+0xc0ull)));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(7)+0xc4ull)));
    ST32((R(9)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(7)+0xc8ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(7)+0xccull)));
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(7)+0xd0ull)));
    ST32((R(9)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(7)+0xd4ull)));
    ST32((R(9)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(7)+0xd8ull)));
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(7)+0x70ull)));
    ST32((R(9)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(7)+0x74ull)));
    ST32((R(9)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(7)+0x78ull)));
    ST32((R(9)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(7)+0x80ull)));
    ST32((R(9)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(7)+0x84ull)));
    ST32((R(9)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(7)+0x88ull)));
    ST32((R(9)+0x58ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(12)+0x64ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(10)+0x110ull));
    R(1) = (uint32_t)(LD32((R(6)+R(7)+0xb8ull)));
    x15_ = XLD((R(12)+0x58ull), 4);
    x7_ = XLD((R(9)+0x8cull), 4);
    XSTS((R(4)+0x34ull), x15_, 4);
    R(2) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(0) = LD64((R(10)+0x88ull));
    XSTS((R(4)+0x30ull), x7_, 4);
    R(10) = (uint32_t)(LD32((R(0)+R(2)*4)));
    if (CC_E(&F)) { goto L_1a1cc39; }
    goto L_1a1c71d;
L_1a1c71d:
    x1_ = XLD((R(9)+0x78ull), 4);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    x3_ = XLD((R(9)+0x70ull), 4);
    x2_ = XLD((R(9)+0x74ull), 4);
    if (CC_BE(&F)) { goto L_1a1c747; }
    goto L_1a1c737;
L_1a1c737:
    x0_ = x13_;
    x_DIVSS(&x0_, x1_);
    XSTS((R(4)+0x2cull), x0_, 4);
    goto L_1a1c74e;
L_1a1c747:
    XSTS((R(4)+0x2cull), x13_, 4);
    goto L_1a1c74e;
L_1a1c74e:
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1a1c764; }
    goto L_1a1c754;
L_1a1c754:
    x0_ = x13_;
    x_DIVSS(&x0_, x2_);
    XSTS((R(4)+0x34ull), x0_, 4);
    goto L_1a1c76b;
L_1a1c764:
    XSTS((R(4)+0x34ull), x13_, 4);
    goto L_1a1c76b;
L_1a1c76b:
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1a1c781; }
    goto L_1a1c771;
L_1a1c771:
    x0_ = x13_;
    x_DIVSS(&x0_, x3_);
    XSTS((R(4)+0x38ull), x0_, 4);
    goto L_1a1c788;
L_1a1c781:
    XSTS((R(4)+0x38ull), x13_, 4);
    goto L_1a1c788;
L_1a1c788:
    x7_ = XLD((R(9)+0xcull), 4);
    x4_ = XLD((R(9)), 4);
    x10_ = x7_;
    x5_ = XLD((R(9)+0x8ull), 4);
    x3_ = x4_;
    x2_ = XLD((R(3)+0xfffffffffffffff4ull), 4);
    x0_ = XLD((R(3)+0xffffffffffffffecull), 4);
    x1_ = XLD((R(3)+0xfffffffffffffff0ull), 4);
    x9_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x8_ = XLD((R(3)), 4);
    x_ADDSS(&x9_, x9_);
    x6_ = XLD((R(3)+0x4ull), 4);
    x_ADDSS(&x8_, x8_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x_ADDSS(&x6_, x6_);
    XSTS((R(4)+0x3cull), x1_, 4);
    x1_ = x5_;
    x_MULSS(&x10_, x7_);
    XSTS((R(4)+0x24ull), x2_, 4);
    x2_ = XLD((R(9)+0x4ull), 4);
    x_SUBSS(&x10_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x6_);
    x0_ = x2_;
    x_MULSS(&x0_, x8_);
    x11_ = x10_;
    x_MULSS(&x3_, x9_);
    x12_ = x10_;
    x_MULSS(&x11_, x9_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x12_, x8_);
    x0_ = x5_;
    x_MULSS(&x10_, x6_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x11_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x11_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x4_, x8_);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x2_, x9_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x4_, x2_);
    x_MULSS(&x1_, x7_);
    x2_ = XLD((R(9)+0x7cull), 4);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    x_SUBSS(&x12_, x1_);
    XSTS((R(4)+0x28ull), x2_, 4);
    x_MULSS(&x4_, x7_);
    x_SUBSS(&x10_, x4_);
    x_ADDSS(&x12_, x0_);
    x_ADDSS(&x10_, x5_);
    if (CC_NE(&F)) { goto L_1a1c8b2; }
    goto L_1a1c8a8;
L_1a1c8a8:
    x2_ = x13_;
    XSTS((R(4)+0x28ull), x2_, 4);
    goto L_1a1c8b2;
L_1a1c8b2:
    x6_ = XLDS((R(4)+0x3cull), 4);
    x0_ = x12_;
    x3_ = XLDS((R(4)+0x20ull), 4);
    x1_ = x10_;
    x8_ = XLDS((R(4)+0x38ull), 4);
    x4_ = x11_;
    x9_ = XLDS((R(4)+0x34ull), 4);
    x7_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x4_, x11_);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x4_, x8_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, XLDS((R(4)+0x2cull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x4_, x2_);
    x2_ = x6_;
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x24ull), 4);
    x1_ = x0_;
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x4_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1c957; }
    goto L_1a1c93b;
L_1a1c93b:
    R(0) = (uint32_t)(LD32((R(9)+0x98ull)));
    R(1) = (uint32_t)(0xaull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_XORPS(&x2_, x2_);
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    x2_.f[0] = (float)((int64_t)(int64_t)R(0));
    goto L_1a1c95b;
L_1a1c957:
    x2_ = x14_;
    goto L_1a1c95b;
L_1a1c95b:
    x0_ = XLD((R(8)+0x3cull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x88ull), 4));
    x_SUBSS(&x0_, x15_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x5_ = x15_;
    x_ADDSS(&x5_, XLD((R(8)+0x4cull), 4));
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    x_MAXSS(&x0_, x14_);
    x_MINSS(&x5_, x13_);
    XST((R(8)+0x3cull), x0_, 4);
    if (CC_B(&F)) { goto L_1a1c99d; }
    goto L_1a1c993;
L_1a1c993:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST32((R(8)+0x3cull), 0x3fc00000ull);
    goto L_1a1c99d;
L_1a1c99d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1c9a6; }
    goto L_1a1c9a2;
L_1a1c9a2:
    x5_ = x13_;
    goto L_1a1c9a6;
L_1a1c9a6:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1ca5f; }
    goto L_1a1c9b9;
L_1a1c9b9:
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1a1ca3c; }
    goto L_1a1c9bf;
L_1a1c9bf:
    x_MULSS(&x5_, XLDS(0x1f6db00ull, 4));
    x3_ = x13_;
    x0_ = x15_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x5_, XLDS(0x1f6d988ull, 4));
    x_SUBSS(&x3_, x0_);
    x1_ = x3_;
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(9)+0x44ull), 4));
    x2_ = x3_;
    x_MULSS(&x0_, XLD((R(9)+0x48ull), 4));
    x_MULSS(&x2_, XLD((R(9)+0x40ull), 4));
    XST((R(9)+0x44ull), x1_, 4);
    x1_ = x3_;
    XST((R(9)+0x48ull), x0_, 4);
    x0_ = x3_;
    XST((R(9)+0x40ull), x2_, 4);
    x_MULSS(&x3_, XLD((R(9)+0x58ull), 4));
    x_MULSS(&x1_, XLD((R(9)+0x50ull), 4));
    x_MULSS(&x0_, XLD((R(9)+0x54ull), 4));
    XST((R(9)+0x58ull), x3_, 4);
    x3_ = XLDS((R(4)+0x20ull), 4);
    XST((R(9)+0x50ull), x1_, 4);
    XST((R(9)+0x54ull), x0_, 4);
    goto L_1a1ca3c;
L_1a1ca3c:
    rt_ucomi(&F, x14_.f[0], (XLD((R(8)+0x3cull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a1ca5d; }
    goto L_1a1ca43;
L_1a1ca43:
    x0_ = XLD((R(9)+0x88ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6da20ull, 4));
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a1ca5d; }
    goto L_1a1ca59;
L_1a1ca59:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a1ca5f;
L_1a1ca5d:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a1ca5f;
L_1a1ca5f:
    R(1) = (uint32_t)(LD16((R(8)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(8)+0x4cull), x5_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1cabb; }
    goto L_1a1ca71;
L_1a1ca71:
    R(0) = (uint32_t)(LD32((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(9)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(9)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(9)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x3ull);
    if (CC_NE(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(1));
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a1cac9;
L_1a1cabb:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1cac9; }
    goto L_1a1cac4;
L_1a1cac4:
    R(0) = (uint32_t)(0x4ull);
    goto L_1a1cac9;
L_1a1cac9:
    x7_ = XLDS((R(4)+0x30ull), 4);
    rt_ucomi(&F, x7_.f[0], (XLDS(0x1d38450ull, 4)).f[0]);
    ST16((R(8)+0x1cull), (uint64_t)(uint16_t)R(0));
    if (CC_B(&F)) { goto L_1a1cae7; }
    goto L_1a1cadd;
L_1a1cadd:
    rt_ucomi(&F, x7_.f[0], (x15_).f[0]);
    if (CC_AE(&F)) { goto L_1a1cf52; }
    goto L_1a1cae7;
L_1a1cae7:
    x_ADDSS(&x6_, XLD((R(8)+0x34ull), 4));
    x_ADDSS(&x3_, XLD((R(8)+0x30ull), 4));
    x0_ = XLDS((R(4)+0x24ull), 4);
    x_ADDSS(&x0_, XLD((R(8)+0x38ull), 4));
    XST((R(8)+0x34ull), x6_, 4);
    XST((R(8)+0x30ull), x3_, 4);
    XST((R(8)+0x38ull), x0_, 4);
    x_ADDSS(&x11_, XLD((R(8)+0x40ull), 4));
    x_ADDSS(&x12_, XLD((R(8)+0x44ull), 4));
    x_ADDSS(&x10_, XLD((R(8)+0x48ull), 4));
    XST((R(8)+0x40ull), x11_, 4);
    XST((R(8)+0x44ull), x12_, 4);
    XST((R(8)+0x48ull), x10_, 4);
    x6_ = XLD((R(9)+0x84ull), 4);
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1a1cf52; }
    goto L_1a1cb47;
L_1a1cb47:
    R(0) = (uint32_t)(LD32((R(9)+0x94ull)));
    x4_ = x3_;
    x2_ = XLD((R(8)+0x34ull), 4);
    x0_ = x12_;
    x3_ = XLD((R(8)+0x38ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x12_);
    x5_ = x11_;
    x_MULSS(&x5_, x11_);
    x1_ = x10_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x5_, x8_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x2_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x1_, XLDS((R(4)+0x2cull), 4));
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x5_, x1_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x5_, XLDS((R(4)+0x28ull), 4));
    x_ADDSS(&x4_, x3_);
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x5_, XLDS(0x1f6da9cull, 4));
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1a1cf52; }
    goto L_1a1cbcd;
L_1a1cbcd:
    ST64((R(8)+0x40ull), 0x0ull);
    ST32((R(8)+0x48ull), (uint64_t)(uint32_t)R(2));
    ST64((R(8)+0x30ull), 0x0ull);
    ST32((R(8)+0x38ull), (uint64_t)(uint32_t)R(2));
    rt_ucomi(&F, x14_.f[0], (XLD((R(9)+0x84ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a1cbf9; }
    goto L_1a1cbef;
L_1a1cbef:
    x5_ = XLDS(0x1f6dca8ull, 4);
    goto L_1a1cc05;
L_1a1cbf9:
    x_DIVSS(&x5_, x6_);
    x_MINSS(&x5_, XLDS(0x1f6dca8ull, 4));
    goto L_1a1cc05;
L_1a1cc05:
    rt_ucomi(&F, x7_.f[0], (x14_).f[0]);
    x_MULSS(&x5_, XLDS(0x1d38450ull, 4));
    x_SUBSS(&x0_, x13_);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x0_, x5_);
    XST((R(9)+0x90ull), x0_, 4);
    if (CC_NE(&F)) { goto L_1a1cf6a; }
    goto L_1a1cc2e;
L_1a1cc2e:
    { uint64_t a_ = LD16((R(8)+0x1cull)), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(8)+0x1cull), r_);
    }
    goto L_1a1cf6a;
L_1a1cc39:
    { uint64_t a_ = LD8((R(12)+0x66ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1cc72; }
    goto L_1a1cc41;
L_1a1cc41:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1cc6a; }
    goto L_1a1cc46;
L_1a1cc46:
    R(0) = (uint32_t)(LD32((R(9)+0x98ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a1cc6a; }
    goto L_1a1cc52;
L_1a1cc52:
    x_XORPS(&x0_, x0_);
    x1_ = x13_;
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_DIVSS(&x1_, x0_);
    XST((R(8)+0x4cull), x1_, 4);
    goto L_1a1cc72;
L_1a1cc6a:
    ST32((R(8)+0x4cull), 0x3f800000ull);
    goto L_1a1cc72;
L_1a1cc72:
    rt_ucomi(&F, x7_.f[0], (XLDS(0x1d38450ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a1cc85; }
    goto L_1a1cc7b;
L_1a1cc7b:
    rt_ucomi(&F, x7_.f[0], (x15_).f[0]);
    if (CC_AE(&F)) { goto L_1a1cf52; }
    goto L_1a1cc85;
L_1a1cc85:
    x1_ = XLD((R(9)+0x78ull), 4);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    x3_ = XLD((R(9)+0x70ull), 4);
    x2_ = XLD((R(9)+0x74ull), 4);
    if (CC_BE(&F)) { goto L_1a1ccad; }
    goto L_1a1cc9d;
L_1a1cc9d:
    x0_ = x13_;
    x_DIVSS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 4);
    goto L_1a1ccb4;
L_1a1ccad:
    XSTS((R(4)+0x20ull), x13_, 4);
    goto L_1a1ccb4;
L_1a1ccb4:
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1a1ccca; }
    goto L_1a1ccba;
L_1a1ccba:
    x0_ = x13_;
    x_DIVSS(&x0_, x2_);
    XSTS((R(4)+0x24ull), x0_, 4);
    goto L_1a1ccd1;
L_1a1ccca:
    XSTS((R(4)+0x24ull), x13_, 4);
    goto L_1a1ccd1;
L_1a1ccd1:
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1a1cce7; }
    goto L_1a1ccd7;
L_1a1ccd7:
    x0_ = x13_;
    x_DIVSS(&x0_, x3_);
    XSTS((R(4)+0x28ull), x0_, 4);
    goto L_1a1ccee;
L_1a1cce7:
    XSTS((R(4)+0x28ull), x13_, 4);
    goto L_1a1ccee;
L_1a1ccee:
    x6_ = XLD((R(9)+0x8ull), 4);
    x8_ = XLD((R(9)+0xcull), 4);
    x5_ = XLD((R(3)+0x4ull), 4);
    x14_ = x8_;
    x3_ = XLD((R(9)+0x4ull), 4);
    x_ADDSS(&x5_, x5_);
    x2_ = XLD((R(9)), 4);
    x10_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x11_ = XLD((R(3)), 4);
    x_ADDSS(&x10_, x10_);
    x13_ = XLD((R(3)+0xfffffffffffffff0ull), 4);
    x_ADDSS(&x11_, x11_);
    x12_ = XLD((R(3)+0xffffffffffffffecull), 4);
    x1_ = x5_;
    x15_ = XLD((R(3)+0xfffffffffffffff4ull), 4);
    x_ADDSS(&x13_, XLD((R(8)+0x34ull), 4));
    x_ADDSS(&x12_, XLD((R(8)+0x30ull), 4));
    x_ADDSS(&x15_, XLD((R(8)+0x38ull), 4));
    x_MULSS(&x1_, x6_);
    x0_ = x11_;
    x_MULSS(&x0_, x3_);
    x7_ = x10_;
    x_MULSS(&x14_, x8_);
    XST((R(8)+0x34ull), x13_, 4);
    x13_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x14_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x7_, x2_);
    XST((R(8)+0x30ull), x12_, 4);
    XST((R(8)+0x38ull), x15_, 4);
    x_ADDSS(&x7_, x0_);
    x9_ = x14_;
    x4_ = x14_;
    x_MULSS(&x9_, x10_);
    x_MULSS(&x4_, x11_);
    x0_ = x11_;
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x14_, x5_);
    x1_ = x5_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x11_, x2_);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x9_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x10_, x3_);
    x_ADDSS(&x9_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x11_, x10_);
    x_ADDSS(&x9_, XLD((R(8)+0x40ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x7_, x6_);
    x_MULSS(&x11_, x8_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x14_, x11_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x4_, x1_);
    XST((R(8)+0x40ull), x9_, 4);
    x_ADDSS(&x14_, x7_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x14_, XLD((R(8)+0x48ull), 4));
    x_ADDSS(&x4_, XLD((R(8)+0x44ull), 4));
    XST((R(8)+0x48ull), x14_, 4);
    x_XORPS(&x14_, x14_);
    XST((R(8)+0x44ull), x4_, 4);
    x6_ = XLD((R(9)+0x7cull), 4);
    rt_ucomi(&F, x6_.f[0], (x14_).f[0]);
    if (CC_NE(&F)) { goto L_1a1ce54; }
    goto L_1a1ce50;
L_1a1ce50:
    x6_ = x13_;
    goto L_1a1ce54;
L_1a1ce54:
    x1_ = XLD((R(8)+0x48ull), 4);
    x0_ = x4_;
    R(0) = (uint32_t)(LD32((R(9)+0x94ull)));
    x5_ = x9_;
    x2_ = XLD((R(8)+0x34ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x4_);
    x3_ = x15_;
    x_MULSS(&x5_, x9_);
    x4_ = x12_;
    x_MULSS(&x0_, XLDS((R(4)+0x24ull), 4));
    x_MULSS(&x5_, XLDS((R(4)+0x28ull), 4));
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x4_, x4_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, XLDS((R(4)+0x20ull), 4));
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x5_, x1_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x5_, x6_);
    x_ADDSS(&x4_, x3_);
    x1_ = x0_;
    x_MULSS(&x1_, XLD((R(9)+0x84ull), 4));
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x5_, XLDS(0x1f6da9cull, 4));
    rt_ucomi(&F, x5_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1a1cf45; }
    goto L_1a1cedc;
L_1a1cedc:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    ST64((R(8)+0x30ull), R(2));
    ST32((R(8)+0x38ull), (uint64_t)(uint32_t)R(2));
    ST64((R(8)+0x40ull), R(2));
    ST32((R(8)+0x48ull), (uint64_t)(uint32_t)R(2));
    if (CC_NE(&F)) { goto L_1a1cefe; }
    goto L_1a1cef4;
L_1a1cef4:
    x5_ = XLDS(0x1f6dca8ull, 4);
    goto L_1a1cf0a;
L_1a1cefe:
    x_DIVSS(&x5_, x1_);
    x_MINSS(&x5_, XLDS(0x1f6dca8ull, 4));
    goto L_1a1cf0a;
L_1a1cf0a:
    x_MULSS(&x5_, XLDS(0x1d38450ull, 4));
    x_SUBSS(&x0_, x13_);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    x1_ = XLDS((R(4)+0x30ull), 4);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    x_MULSS(&x0_, XLDS((R(4)+0x34ull), 4));
    x_ADDSS(&x0_, x5_);
    XST((R(9)+0x90ull), x0_, 4);
    if (CC_NE(&F)) { goto L_1a1cf3e; }
    goto L_1a1cf39;
L_1a1cf39:
    R(0) = (uint32_t)(0x8ull);
    goto L_1a1cf3e;
L_1a1cf3e:
    ST16((R(8)+0x1cull), (uint64_t)(uint16_t)R(0));
    goto L_1a1cf6a;
L_1a1cf45:
    x15_ = XLDS((R(4)+0x34ull), 4);
    x7_ = XLDS((R(4)+0x30ull), 4);
    goto L_1a1cf52;
L_1a1cf52:
    x0_ = x7_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBSS(&x0_, x15_);
    x_MAXSS(&x0_, x14_);
    XST((R(9)+0x90ull), x0_, 4);
    goto L_1a1cf6a;
L_1a1cf6a:
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_NE(&F)) { goto L_1a1cf8e; }
    goto L_1a1cf70;
L_1a1cf70:
    { uint64_t a_ = LD16((R(8)+0x1cull)), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(8)+0x1cull), r_);
    }
    ST64((R(8)+0x30ull), 0x0ull);
    ST32((R(8)+0x38ull), (uint64_t)(uint32_t)R(2));
    ST64((R(8)+0x40ull), 0x0ull);
    ST32((R(8)+0x48ull), (uint64_t)(uint32_t)R(2));
    goto L_1a1cf8e;
L_1a1cf8e:
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(8) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(7), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(9) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(13), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(10) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1cfb3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a1c040; }
    goto L_1a1cfb9;
L_1a1cfb9:
    R(13) = (uint32_t)(LDS32((R(4)+0x44ull)));
    R(7) = LDS64((R(4)+0x68ull));
    goto L_1a1cfc3;
L_1a1cfc3:
    R(2) = (uint32_t)(0x80ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a1cfd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fe0a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(4)+0x50ull));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LDS32((R(4)+0x48ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)(0x80ull);
    R(9) = LDS64((R(4)+0x58ull));
    R(10) = LDS64((R(4)+0x70ull));
    R(2) = (uint32_t)(LDS32((R(4)+0x188ull)));
    R(11) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1cffaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a1bff0; }
    goto L_1a1d000;
L_1a1d000:
    R(3) = LDS64((R(4)+0x178ull));
    x15_ = XLDS((R(4)+0x90ull), 16);
    x14_ = XLDS((R(4)+0xa0ull), 16);
    x13_ = XLDS((R(4)+0xb0ull), 16);
    x12_ = XLDS((R(4)+0xc0ull), 16);
    x11_ = XLDS((R(4)+0xd0ull), 16);
    x10_ = XLDS((R(4)+0xe0ull), 16);
    x9_ = XLDS((R(4)+0xf0ull), 16);
    x8_ = XLDS((R(4)+0x100ull), 16);
    x7_ = XLDS((R(4)+0x110ull), 16);
    x6_ = XLDS((R(4)+0x120ull), 16);
    goto L_1a1d060;
L_1a1d060:
    R(2) = (uint32_t)(LDS32((R(4)+0x188ull)));
    R(1) = (R(3)+0x94ull);
    R(3) = LDS64((R(4)+0x170ull));
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL F_18fe0a0(c); return;
}

void F_1a1d090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1a1d090:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffff838ull);
    { uint64_t a_ = R(4), b_ = 0x8f8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (R(8)+0x10ull);
    R(13) = R(1);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(3) = R(8);
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(1));
    R(12) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), R(14));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = LD16((R(2)+0x4ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a1d38c; }
    goto L_1a1d0df;
L_1a1d0df:
    x1_ = XLDS(0x1f6e0e4ull, 4);
    R(14) = (uint32_t)((R(7)+0x40ull));
    goto L_1a1d0f0;
L_1a1d0f0:
    R(2) = (uint32_t)(LD32((R(12))));
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(0) = LD64((R(13)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS64((R(5)+0xffffffffffffff90ull), 0x0ull);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS32((R(5)+0xffffffffffffff98ull), 0x0ull);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(0)+0x2f50ull));
    R(0) = LD64((R(1)+R(2)*8));
    R(1) = LD64((R(0)+0x18ull));
    R(2) = (uint32_t)(LD32((R(1)+0x6cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = LD64((R(13)+0xc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(LD32((R(1)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = LD64((R(0)));
    R(1) = (uint32_t)(LD8((R(0)+0x19ull)));
    R(6) = (uint32_t)(LD8((R(0)+0x18ull)));
    STS32((R(5)+0x828ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1d1c0; }
    goto L_1a1d159;
L_1a1d159:
    R(9) = (uint32_t)(LD8((R(8)+0x2bull)));
    R(2) = LD64((R(0)+0x8ull));
    R(11) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(0) = LD64((R(0)+0x10ull));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    STS64((R(5)+0xffffffffffffffa0ull), R(8));
    STS64((R(5)+0xffffffffffffffa8ull), R(2));
    R(10) = (R(0)+R(6)*4);
    STS64((R(5)+0xffffffffffffffb0ull), R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1d19c; }
    goto L_1a1d194;
L_1a1d194:
    R(12) = (uint32_t)(0x20ull);
    goto L_1a1d1a9;
L_1a1d19c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(12) = (uint32_t)(0x10ull);
    if (CC_NE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(12) = (uint32_t)R(12); }
    goto L_1a1d1a9;
L_1a1d1a9:
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(9) = (R(9) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(9)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1d1cc; }
    goto L_1a1d1b8;
L_1a1d1b8:
    R(14) = (uint32_t)(0x2ull);
    goto L_1a1d1d0;
L_1a1d1c0:
    R(10) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(2) = LDS64((R(5)+0xffffffffffffffa8ull));
    R(8) = LDS64((R(5)+0xffffffffffffffa0ull));
    goto L_1a1d1cc;
L_1a1d1cc:
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(11));
    goto L_1a1d1d0;
L_1a1d1d0:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(7) = (uint32_t)(0x0ull);
    STS32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(14));
    STS32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(5)+0xffffffffffffffc8ull), 0x30ull);
    STS32((R(5)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(12));
    STS32((R(5)+0xffffffffffffffbcull), (uint64_t)(uint32_t)R(6));
    STS32((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(1));
    if (CC_NE(&F)) { goto L_1a1d357; }
    goto L_1a1d20d;
L_1a1d20d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1d357; }
    goto L_1a1d215;
L_1a1d215:
    R(6) = (uint32_t)(LDS32((R(5)+0xffffffffffffffdcull)));
    goto L_1a1d218;
L_1a1d218:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1d243; }
    goto L_1a1d21d;
L_1a1d21d:
    R(0) = (uint32_t)(LD8((R(8)+0x29ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a1d235; }
    goto L_1a1d227;
L_1a1d227:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(5)+0xffffffffffffffa8ull), R(2));
    goto L_1a1d235;
L_1a1d235:
    R(0) = (uint32_t)(LDS32((R(5)+0x828ull)));
    { uint64_t a_ = R(8), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(5)+0xffffffffffffffa0ull), R(8));
    goto L_1a1d243;
L_1a1d243:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD8((R(8)+0x29ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(13));
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(13));
    if (CC_BE(&F)) { goto L_1a1d34e; }
    goto L_1a1d25c;
L_1a1d25c:
    R(13) = LDS64((R(5)+0xffffffffffffffe0ull));
    goto L_1a1d260;
L_1a1d260:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1d276; }
    goto L_1a1d264;
L_1a1d264:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)+0xffffffffffffffa8ull), R(2));
    STS64((R(5)+0xffffffffffffffb0ull), R(10));
    goto L_1a1d276;
L_1a1d276:
    R(0) = (uint32_t)(LD32((R(8)+0x20ull)));
    R(7) = (R(5)+0xfffffffffffffff0ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(11));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    STS8((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint8_t)R(3));
    R(7) = (R(7)+R(1)*4);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x24ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x1cull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1d2b5; }
    goto L_1a1d2b0;
L_1a1d2b0:
    R(0) = (uint32_t)(LD32((R(10))));
    goto L_1a1d2b8;
L_1a1d2b5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a1d2b8;
L_1a1d2b8:
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x2aull)));
    ST8((R(1)+0x30ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1d2cf; }
    goto L_1a1d2c8;
L_1a1d2c8:
    x0_ = XLD((R(2)+0x1cull), 4);
    goto L_1a1d2d2;
L_1a1d2cf:
    x0_ = x1_;
    goto L_1a1d2d2;
L_1a1d2d2:
    XST((R(1)+0x1cull), x0_, 4);
    R(9) = (R(2)+0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1d2e4; }
    goto L_1a1d2e0;
L_1a1d2e0:
    R(9) = (R(5)+0xffffffffffffff90ull);
    goto L_1a1d2e4;
L_1a1d2e4:
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0x2cull)));
    ST16((R(7)), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0x2eull)));
    ST16((R(7)+0x2ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x29ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a1d33cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a1d260; }
    goto L_1a1d342;
L_1a1d342:
    R(13) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LDS32((R(5)+0x828ull)));
    goto L_1a1d34e;
L_1a1d34e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a1d351ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a1d218; }
    goto L_1a1d357;
L_1a1d357:
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    R(14) = (uint32_t)(0x40ull);
    R(12) = LDS64((R(5)+0x818ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(13) = LDS64((R(5)+0x810ull));
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD16((R(12)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a1d37bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a1d0f0; }
    goto L_1a1d381;
L_1a1d381:
    R(14) = LDS64((R(5)+0xffffffffffffffe0ull));
    R(3) = LDS64((R(5)+0x820ull));
    goto L_1a1d38c;
L_1a1d38c:
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS32((R(5)+0x198ull), (uint64_t)(uint32_t)R(7));
    R(1) = (R(5)+0xf0ull);
    STS64((R(5)+0x7b0ull), R(0));
    STS32((R(5)+0x7a0ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0x7a8ull), R(14));
    STS32((R(5)+0x7b8ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x1a1d3bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a20900(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffff90ull), R(0));
    STS64((R(5)+0xffffffffffffff98ull), R(0));
    STS64((R(5)+0xffffffffffffffa0ull), R(0));
    STS64((R(5)+0xffffffffffffffa8ull), R(0));
    STS64((R(5)+0xffffffffffffffb0ull), R(0));
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    STS64((R(5)+0xffffffffffffffc8ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x198ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1d42b; }
    goto L_1a1d3ec;
L_1a1d3ec:
    R(8) = (R(5)+0xf0ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a1d3f6;
L_1a1d3f6:
    R(0) = (uint32_t)(LD32((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1d421; }
    goto L_1a1d3fd;
L_1a1d3fd:
    R(1) = (R(8)+0x4ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1a1d410;
L_1a1d410:
    R(0) = (uint32_t)(LD32((R(1))));
    R(1) = (R(1)+0x4ull);
    ST8((R(5)+R(0)+0xffffffffffffff90ull), 0x1ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a1d41full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a1d410; }
    goto L_1a1d421;
L_1a1d421:
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a1d429ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a1d3f6; }
    goto L_1a1d42b;
L_1a1d42b:
    R(2) = LD64((R(13)+0x30ull));
    R(7) = (uint32_t)((R(9)*2+0xfull));
    { uint64_t a_ = R(2), b_ = 0x2e48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(6) = (R(3)+0x2e60ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a1d45c; }
    goto L_1a1d450;
L_1a1d450:
    R(1) = LD64((R(6)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1a1d45aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a0b060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1a1d48e;
L_1a1d45c:
    R(0) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1d47f; }
    goto L_1a1d465;
L_1a1d465:
    R(1) = (uint32_t)(LD32((R(6)+0x10ull)));
    R(8) = (uint32_t)((R(1)+R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a1d47f; }
    goto L_1a1d475;
L_1a1d475:
    R(3) = (R(0)+R(1));
    ST32((R(6)+0x10ull), (uint64_t)(uint32_t)R(8));
    goto L_1a1d491;
L_1a1d47f:
    R(1) = LD64((R(6)));
    R(4) -= 8; STS64(R(4), 0x1a1d487ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a0af30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(6)+0x8ull), R(0));
    ST32((R(6)+0x10ull), (uint64_t)(uint32_t)R(7));
    goto L_1a1d48e;
L_1a1d48e:
    R(3) = R(0);
    goto L_1a1d491;
L_1a1d491:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(12)+0x38ull), R(3));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1d569; }
    goto L_1a1d4a4;
L_1a1d4a4:
    R(10) = (R(5)+0xffffffffffffff90ull);
    R(11) = (R(5)+0xfffffffffffffff0ull);
    R(8) = (R(14)+0x18ull);
    goto L_1a1d4b0;
L_1a1d4b0:
    { uint64_t a_ = LD8((R(10))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1d552; }
    goto L_1a1d4ba;
L_1a1d4ba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1d54b; }
    goto L_1a1d4c3;
L_1a1d4c3:
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffe8ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffecull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffff0ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffff4ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffff8ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x18ull)));
    ST8((R(1)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0x1aull)));
    ST16((R(1)+0x32ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x1cull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x20ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x24ull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11))));
    ST32((R(5)+R(7)*4+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    goto L_1a1d54b;
L_1a1d54b:
    ST16((R(3)+R(7)*2), (uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1a1d552;
L_1a1d552:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a1d563ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a1d4b0; }
    goto L_1a1d569;
L_1a1d569:
    R(0) = LD64((R(12)+0x8ull));
    R(8) = (uint32_t)((R(7)*4));
    R(2) = LD64((R(13)+0xc0ull));
    STS8((R(4)+0xa8ull), 0x0ull);
    R(1) = (uint32_t)(LD32((R(0)+0x4cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(3) = (uint32_t)(LD32((R(2)+R(0)*4)));
    R(0) = LD64((R(13)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x2e48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(2)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xa0ull), R(2));
    STS64((R(4)+0x98ull), R(2));
    STS64((R(4)+0x90ull), R(2));
    STS8((R(4)+0x88ull), (uint64_t)(uint8_t)R(2));
    R(1) = (R(3)+0x19ull);
    STS64((R(4)+0x80ull), R(6));
    R(10) = (R(3)+0x10ull);
    STS64((R(4)+0x78ull), R(0));
    R(11) = (R(3)+0x8ull);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x68ull), R(1));
    R(9) = (R(3)+0x18ull);
    STS64((R(4)+0x60ull), R(0));
    R(1) = R(14);
    R(0) = LD64((R(13)+0xb8ull));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(2));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x810ull);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x38ull), R(10));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(11));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1a1d638ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a0c220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x8f8ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1a1d650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1a1d650:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(1) = LD64((R(1)+0x190ull));
    R(4) -= 8; STS64(R(4), 0x1a1d665ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fe040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1d71f; }
    goto L_1a1d66e;
L_1a1d66e:
    R(9) = LD64((R(0)));
    R(8) = R(0);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a1d680;
L_1a1d680:
    R(2) = LD64((R(7)+0xf8ull));
    R(1) = (uint32_t)(LD32((R(8)+0x3010ull)));
    { uint64_t a_ = LD32((R(2)+0x258ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(2)+0x258ull), r_);
    }
    R(2) = LD64((R(7)+0xf8ull));
    R(1) = (uint32_t)(LD32((R(8)+0x3014ull)));
    { uint64_t a_ = LD32((R(2)+0x25cull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(2)+0x25cull), r_);
    }
    R(2) = LD64((R(7)+0xf8ull));
    R(1) = (uint32_t)(LD32((R(8)+0x3018ull)));
    { uint64_t a_ = LD32((R(2)+0x260ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(2)+0x260ull), r_);
    }
    R(2) = LD64((R(7)+0xf8ull));
    R(1) = (uint32_t)(LD32((R(8)+0x301cull)));
    { uint64_t a_ = LD32((R(2)+0x264ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(2)+0x264ull), r_);
    }
    ST64((R(8)+0x3010ull), R(10));
    ST64((R(8)+0x3018ull), R(10));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1d6ee; }
    goto L_1a1d6e3;
L_1a1d6e3:
    R(8) = R(9);
    R(9) = LD64((R(9)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x1a1d6ecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_1a1d680; }
    goto L_1a1d6ee;
L_1a1d6ee:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1d71f; }
    goto L_1a1d6f3;
L_1a1d6f3:
    STS64((R(4)+0x30ull), R(3));
    goto L_1a1d700;
L_1a1d700:
    R(1) = LD64((R(7)+0x190ull));
    R(2) = R(0);
    R(3) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x1a1d712ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fe060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = R(3);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x1a1d718ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_1a1d700; }
    goto L_1a1d71a;
L_1a1d71a:
    R(3) = LDS64((R(4)+0x30ull));
    goto L_1a1d71f;
L_1a1d71f:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1a1d730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1a1d730:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1da6a; }
    goto L_1a1d739;
L_1a1d739:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x370ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x8ull), R(5));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST64((R(0)+0x10ull), R(7));
    R(3) = R(8);
    ST64((R(0)+0xffffffffffffffe0ull), R(12));
    R(6) = R(2);
    R(12) = LDS64((R(4)+0x3b8ull));
    R(11) = R(1);
    ST64((R(0)+0xffffffffffffffd8ull), R(14));
    x_XORPS(&x11_, x11_);
    R(14) = (uint32_t)(LDS32((R(4)+0x3b0ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLDS(0x1d39a00ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    goto L_1a1d7b0;
L_1a1d7b0:
    R(2) = LD64((R(11)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x7_ = XLD((R(2)+0x20ull), 16);
    x3_ = XLD((R(2)+0x30ull), 16);
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(0) = (uint32_t)R(0); }
    x4_ = XLD((R(2)), 16);
    x_ANDPS(&x7_, x8_);
    x5_ = XLD((R(2)+0x10ull), 16);
    x_ANDPS(&x3_, x8_);
    x9_ = XLD((R(6)+R(1)*8), 16);
    x10_ = XLD((R(3)+R(1)*8), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1d8b1; }
    goto L_1a1d7ec;
L_1a1d7ec:
    R(9) = R(6);
    R(5) = R(3);
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a1d800;
L_1a1d800:
    x2_ = XLD((R(4)+R(8)+0x2a0ull), 16);
    x0_ = XLD((R(4)+R(8)+0x1e0ull), 16);
    x1_ = XLD((R(4)+R(8)+0x240ull), 16);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x2_, x10_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(4)+R(8)+0x180ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 85);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x0_ = XLD((R(4)+R(8)), 16);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x4_, x0_);
    x0_ = XLD((R(4)+R(8)+0x60ull), 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x0_ = XLD((R(4)+R(8)+0xc0ull), 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x7_, x0_);
    x0_ = XLD((R(4)+R(8)+0x120ull), 16);
    x_MULPS(&x0_, x1_);
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(9)+R(5)), 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x9_, x0_);
    x0_ = XLD((R(5)), 16);
    x_MULPS(&x0_, x1_);
    { uint64_t a_ = R(5), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    x_SUBPS(&x10_, x0_);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1a1d8abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1a1d800; }
    goto L_1a1d8b1;
L_1a1d8b1:
    XST((R(2)), x4_, 16);
    x0_ = x7_;
    R(0) = LD64((R(11)));
    x1_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x_SHUFPS(&x1_, x7_, 170);
    XST((R(0)+0x10ull), x5_, 16);
    R(0) = LD64((R(11)));
    XST((R(0)+0x24ull), x0_, 4);
    x0_ = x3_;
    XST((R(0)+0x28ull), x1_, 4);
    x1_ = x3_;
    XST((R(0)+0x20ull), x7_, 4);
    XST((R(0)+0x30ull), x3_, 4);
    x_SHUFPS(&x0_, x3_, 85);
    XST((R(0)+0x34ull), x0_, 4);
    x_SHUFPS(&x1_, x3_, 170);
    XST((R(0)+0x38ull), x1_, 4);
    XST((R(6)+R(1)*8), x9_, 16);
    XST((R(3)+R(1)*8), x10_, 16);
    x8_ = XLDS(0x1d39a00ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a1d9f7; }
    goto L_1a1d913;
L_1a1d913:
    x6_ = XLD((R(12)+0x10ull), 16);
    x0_ = x8_;
    x_ANDPS(&x0_, x4_);
    XST((R(4)+R(7)+0x60ull), x5_, 16);
    x5_ = XLD((R(12)), 16);
    x_MULPS(&x5_, x0_);
    STS32((R(4)+0x3a8ull), 0x3f800000ull);
    XST((R(4)+R(7)+0x120ull), x3_, 16);
    x3_ = XLD((R(12)+0x20ull), 16);
    x_MULPS(&x3_, x9_);
    x2_ = x5_;
    x_MULPS(&x6_, x7_);
    x_MULPS(&x2_, x0_);
    x_ANDPS(&x5_, x8_);
    XST((R(4)+R(7)), x4_, 16);
    x4_ = XLD((R(12)+0x30ull), 16);
    x0_ = x6_;
    x_MULPS(&x0_, x7_);
    x_MULPS(&x4_, x10_);
    XST((R(4)+R(7)+0xc0ull), x7_, 16);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x9_);
    x_ANDPS(&x3_, x8_);
    x1_ = x4_;
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x1_, x2_, 0);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x1_, x0_);
    x0_ = x11_;
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS((R(4)+0x3a8ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_DIVPS(&x2_, x1_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x2_, x0_);
    x_ANDNPS(&x0_, x11_);
    x_ORPS(&x2_, x0_);
    x0_ = x2_;
    x_MULPS(&x5_, x2_);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x2_, x4_);
    XST((R(4)+R(7)+0x180ull), x5_, 16);
    XST((R(4)+R(7)+0x240ull), x0_, 16);
    XST((R(4)+R(7)+0x1e0ull), x3_, 16);
    XST((R(4)+R(7)+0x2a0ull), x2_, 16);
    goto L_1a1d9f7;
L_1a1d9f7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1a1da05ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1a1d7b0; }
    goto L_1a1da0b;
L_1a1da0b:
    x10_ = XLDS((R(4)+0x310ull), 16);
    x9_ = XLDS((R(4)+0x320ull), 16);
    x8_ = XLDS((R(4)+0x330ull), 16);
    x7_ = XLDS((R(4)+0x340ull), 16);
    x6_ = XLDS((R(4)+0x350ull), 16);
    R(14) = LDS64((R(4)+0x360ull));
    R(12) = LDS64((R(4)+0x368ull));
    R(7) = LDS64((R(4)+0x398ull));
    R(5) = LDS64((R(4)+0x390ull));
    x11_ = XLDS((R(4)+0x300ull), 16);
    { uint64_t a_ = R(4), b_ = 0x370ull, r_ = (a_ + b_) & ~0ull;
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
    goto L_1a1da6a;
L_1a1da6a:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1a1da70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a1da70:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = (uint32_t)(LDS32((R(4)+0x160ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x168ull));
    R(10) = R(9);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(11) = R(8);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(6) = (uint32_t)((R(15)+0x1ull));
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    ST64((R(0)+0x10ull), R(12));
    R(12) = R(2);
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(14) = LDS64((R(4)+0x188ull));
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    x13_ = x0_;
    XSTS((R(4)+0x70ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XSTS((R(4)+0x60ull), x15_, 16);
    x15_ = XLDS(0x1f6db88ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a1dd86; }
    goto L_1a1db10;
L_1a1db10:
    R(7) = LDS64((R(4)+0x170ull));
    R(15) = (R(12)+0x8ull);
    { uint64_t a_ = R(7), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    goto L_1a1db30;
L_1a1db30:
    R(1) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(0) = LD64((R(15)));
    R(8) = LD64((R(12)+R(1)*8));
    x0_ = x13_;
    x3_ = XLD((R(8)+0x40ull), 4);
    x1_ = x13_;
    x4_ = XLD((R(8)+0x44ull), 4);
    x11_ = x15_;
    x5_ = XLD((R(8)+0x48ull), 4);
    x12_ = x15_;
    x_MULSS(&x0_, XLD((R(8)+0x68ull), 4));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD16((R(8)+0x1eull)));
    x_MULSS(&x1_, XLD((R(8)+0x6cull), 4));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x9_ = XLD((R(8)+0x60ull), 4);
    x_SUBSS(&x11_, x0_);
    x10_ = XLD((R(8)+0x64ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x6_ = XLD((R(8)+0x50ull), 4);
    x_SUBSS(&x12_, x1_);
    x7_ = XLD((R(8)+0x54ull), 4);
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    x8_ = XLD((R(8)+0x58ull), 4);
    R(2) = (R(8)+0x50ull);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x160ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(11)+R(3)*8));
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD8((R(8)+0x9dull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS32((R(4)+0x140ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(8)+0x40ull);
    x14_ = XLD((R(0)+0x4cull), 4);
    if (CC_NE(&F)) { goto L_1a1dc1f; }
    goto L_1a1dbe7;
L_1a1dbe7:
    x2_ = x13_;
    x1_ = x13_;
    x_MULSS(&x2_, XLD((R(14)), 4));
    x0_ = x13_;
    x_MULSS(&x1_, XLD((R(14)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(14)+0x8ull), 4));
    x_MULSS(&x2_, x14_);
    x_MULSS(&x1_, x14_);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x5_, x0_);
    goto L_1a1dc1f;
L_1a1dc1f:
    x_XORPS(&x14_, x14_);
    x_MAXSS(&x11_, x14_);
    x_MAXSS(&x12_, x14_);
    x_MULSS(&x3_, x11_);
    x_MULSS(&x4_, x11_);
    x_MULSS(&x5_, x11_);
    x0_ = x3_;
    x2_ = x4_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x6_, x12_);
    x_MULSS(&x7_, x12_);
    x_MULSS(&x8_, x12_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_1a1dc87; }
    goto L_1a1dc6e;
L_1a1dc6e:
    x_DIVSS(&x10_, x2_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x10_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    goto L_1a1dc87;
L_1a1dc87:
    x2_ = x7_;
    x0_ = x6_;
    x_MULSS(&x2_, x7_);
    x1_ = x8_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1a1dcc6; }
    goto L_1a1dcac;
L_1a1dcac:
    x_DIVSS(&x9_, x2_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x9_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    goto L_1a1dcc6;
L_1a1dcc6:
    XST((R(1)), x3_, 4);
    R(9) = (R(8)+0x70ull);
    XST((R(1)+0x4ull), x4_, 4);
    XST((R(1)+0x8ull), x5_, 4);
    XST((R(2)), x6_, 4);
    XST((R(2)+0x4ull), x7_, 4);
    XST((R(2)+0x8ull), x8_, 4);
    R(0) = (uint32_t)(LD8((R(8)+0x9eull)));
    x0_ = XLD((R(8)+0x5cull), 4);
    x1_ = XLD((R(8)+0x4cull), 4);
    x2_ = XLD((R(8)+0x7cull), 4);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+R(3)*4)));
    STS64((R(4)+0x48ull), R(7));
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(8)+0x80ull), 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    STS64((R(4)+0x20ull), R(8));
    R(4) -= 8; STS64(R(4), 0x1a1dd37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19a0810(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LDS32((R(4)+0x160ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(LDS32((R(4)+0x140ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(10) = LDS64((R(4)+0x158ull));
    { uint64_t a_ = R(7), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(11) = LDS64((R(4)+0x150ull));
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    ST32((R(3)+R(5)+0x1cull), (uint64_t)(uint32_t)R(8));
    ST32((R(3)+R(5)+0xcull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1dd74ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a1db30; }
    goto L_1a1dd7a;
L_1a1dd7a:
    x12_ = XLDS((R(4)+0x90ull), 16);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a1dd86;
L_1a1dd86:
    R(0) = (uint32_t)((R(13)+0xffffffffffffffffull));
    x2_ = x15_;
    R(11) = LD64((R(12)+R(0)*8));
    x0_ = x13_;
    x3_ = XLD((R(11)+0x40ull), 4);
    R(1) = (R(11)+0x40ull);
    x4_ = XLD((R(1)+0x4ull), 4);
    x1_ = x13_;
    x5_ = XLD((R(1)+0x8ull), 4);
    R(7) = (uint32_t)(LD16((R(11)+0x1eull)));
    x_MULSS(&x0_, XLD((R(11)+0x68ull), 4));
    R(12) = LDS64((R(4)+0x148ull));
    x_MULSS(&x1_, XLD((R(11)+0x6cull), 4));
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(7));
    x9_ = XLD((R(11)+0x60ull), 4);
    x_SUBSS(&x2_, x0_);
    x10_ = XLD((R(11)+0x64ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x6_ = XLD((R(11)+0x50ull), 4);
    x_SUBSS(&x15_, x1_);
    x7_ = XLD((R(11)+0x54ull), 4);
    if (CC_B(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(6) = (uint32_t)R(6); }
    x8_ = XLD((R(11)+0x58ull), 4);
    R(2) = (R(11)+0x50ull);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x150ull));
    if (CC_B(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = LD8((R(11)+0x9dull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(0)+R(3)*8));
    x11_ = XLD((R(0)+0x4cull), 4);
    if (CC_NE(&F)) { goto L_1a1de58; }
    goto L_1a1de23;
L_1a1de23:
    x1_ = x13_;
    x0_ = x13_;
    x_MULSS(&x1_, XLD((R(14)), 4));
    x_MULSS(&x0_, XLD((R(14)+0x4ull), 4));
    x_MULSS(&x13_, XLD((R(14)+0x8ull), 4));
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x13_, x11_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x5_, x13_);
    goto L_1a1de58;
L_1a1de58:
    x13_ = XLDS((R(4)+0x80ull), 16);
    x_MAXSS(&x2_, x14_);
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x_MAXSS(&x15_, x14_);
    x14_ = XLDS((R(4)+0x70ull), 16);
    R(14) = LDS64((R(4)+0x100ull));
    x_MULSS(&x3_, x2_);
    x_MULSS(&x5_, x2_);
    x_MULSS(&x4_, x2_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x1_ = x5_;
    x2_ = x4_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x6_, x15_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x7_, x15_);
    x_MULSS(&x8_, x15_);
    x15_ = XLDS((R(4)+0x60ull), 16);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_1a1dedf; }
    goto L_1a1dec6;
L_1a1dec6:
    x_DIVSS(&x10_, x2_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x10_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    goto L_1a1dedf;
L_1a1dedf:
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x2_ = x7_;
    x_MULSS(&x2_, x7_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1a1df27; }
    goto L_1a1df0d;
L_1a1df0d:
    x_DIVSS(&x9_, x2_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x9_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    goto L_1a1df27;
L_1a1df27:
    R(0) = LDS64((R(4)+0x158ull));
    R(9) = (R(11)+0x70ull);
    XST((R(1)), x3_, 4);
    XST((R(1)+0x4ull), x4_, 4);
    XST((R(1)+0x8ull), x5_, 4);
    XST((R(2)), x6_, 4);
    XST((R(2)+0x4ull), x7_, 4);
    XST((R(2)+0x8ull), x8_, 4);
    x0_ = XLD((R(11)+0x5cull), 4);
    R(10) = (uint32_t)(LD8((R(11)+0x9eull)));
    R(0) = (uint32_t)(LD32((R(0)+R(3)*4)));
    x1_ = XLD((R(11)+0x4cull), 4);
    x2_ = XLD((R(11)+0x7cull), 4);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(10));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(13), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = LDS64((R(4)+0x170ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x48ull), R(8));
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(11)+0x80ull), 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    STS64((R(4)+0x20ull), R(11));
    R(4) -= 8; STS64(R(4), 0x1a1dfacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19a0810(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(4)+0x178ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    ST32((R(3)+R(5)+0x1cull), (uint64_t)(uint32_t)R(15));
    ST32((R(3)+R(5)+0xcull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1a1dfccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fe0d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(4)+0x180ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(11) = (R(4)+0x108ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL F_18fe0d0(c); return;
}

void F_1a1e010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x1_ = c->x[1], x6_ = c->x[6];
L_1a1e010:
    R(11) = R(4);
    ST64((R(11)+0x20ull), R(9));
    ST64((R(11)+0x18ull), R(8));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x30ull), x6_, 16);
    R(13) = R(1);
    x6_ = x1_;
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)((R(15)+0xffull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1e221; }
    goto L_1a1e059;
L_1a1e059:
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0xffffffffffffffe0ull), R(5));
    ST64((R(11)+0xffffffffffffffd8ull), R(6));
    ST64((R(11)+0xffffffffffffffd0ull), R(7));
    ST64((R(11)+0xffffffffffffffc8ull), R(14));
    R(14) = LDS64((R(4)+0xd8ull));
    goto L_1a1e080;
L_1a1e080:
    R(3) = LD64((R(13)+0x2e8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)(0x40ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = LD64((R(3)));
    if (CC_B(&F)) {
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(5) = (uint32_t)R(5); }
    R(4) -= 8; STS64(R(4), 0x1a1e09cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; 
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(5) * (int64_t)(int32_t)0x88ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(0x10ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a1e0b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_1932aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; 
    R(1) = LD64((R(3)));
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a1e0bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1e1ec; }
    goto L_1a1e0c3;
L_1a1e0c3:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(12) = LDS64((R(4)+0xb0ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { uint64_t a_ = R(7), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_1a1e0e0;
L_1a1e0e0:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(3) = (R(7)+0xffffffffffffff80ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1e19f; }
    goto L_1a1e0f2;
L_1a1e0f2:
    R(0) = LD64((R(13)+0x300ull));
    R(8) = 0x1ece7c8ull;
    ST64((R(3)), R(8));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)+0xffffffffffffff88ull), R(2));
    ST64((R(7)+0xffffffffffffff88ull), R(0));
    R(0) = 0x1d39be0ull;
    ST64((R(3)), R(0));
    R(0) = LDS64((R(4)+0x90ull));
    ST64((R(7)+0xffffffffffffffb0ull), R(0));
    R(0) = LDS64((R(4)+0x98ull));
    ST64((R(7)+0xffffffffffffffb8ull), R(0));
    R(0) = LDS64((R(4)+0xa0ull));
    ST64((R(7)+0xffffffffffffffc0ull), R(0));
    R(0) = LDS64((R(4)+0xb8ull));
    ST64((R(7)+0xffffffffffffffd0ull), R(0));
    R(0) = LDS64((R(4)+0xc8ull));
    ST64((R(7)+0xffffffffffffffe0ull), R(0));
    R(0) = LDS64((R(4)+0xd0ull));
    ST64((R(7)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(0x100ull);
    ST64((R(7)+0xffffffffffffff90ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST64((R(7)+0xffffffffffffff98ull), R(2));
    XST((R(7)+0xffffffffffffffd8ull), x6_, 4);
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(7)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(2));
    ST64((R(7)+0xffffffffffffffa8ull), R(13));
    ST64((R(7)+0xffffffffffffffc8ull), R(12));
    ST32((R(7)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(15));
    ST32((R(7)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)(LD32((R(13)+0x68ull)));
    ST32((R(7)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(13)+0x6cull)));
    ST32((R(7)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(13)+0x70ull)));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    goto L_1a1e19f;
L_1a1e19f:
    ST32((R(3)+0x20ull), 0x1ull);
    ST64((R(3)+0x18ull), R(14));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1e1c4; }
    goto L_1a1e1af;
L_1a1e1af:
    R(0) = LD64((R(14)));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a1e1b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1];  }
    R(0) = LD64((R(3)+0x18ull));
    R(2) = LD64((R(0)+0x10ull));
    ST64((R(3)+0x10ull), R(2));
    goto L_1a1e1c4;
L_1a1e1c4:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x1a1e1cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x100ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x1a1e1deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_1a1e0e0; }
    goto L_1a1e1e4;
L_1a1e1e4:
    R(12) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    goto L_1a1e1ec;
L_1a1e1ec:
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x40ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x1a1e1ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_1a1e080; }
    goto L_1a1e205;
L_1a1e205:
    R(14) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(3) = LDS64((R(4)+0x80ull));
    goto L_1a1e221;
L_1a1e221:
    R(1) = LDS64((R(4)+0xb0ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; TAIL F_1cb91d0(c); return;
}

void F_1a1e250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1a1e250:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)(LDS32((R(4)+0x110ull)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(15) = R(9);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(12) = R(8);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1e2e5; }
    goto L_1a1e29b;
L_1a1e29b:
    R(10) = R(2);
    goto L_1a1e2a0;
L_1a1e2a0:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1e2d2; }
    goto L_1a1e2a8;
L_1a1e2a8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (R(7)+R(0)*8);
    goto L_1a1e2b0;
L_1a1e2b0:
    R(2) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(8) = LD64((R(7)+R(2)*8));
    R(0) = (uint32_t)(LD16((R(8)+0x4eull)));
    { uint64_t a_ = LD16((R(10)+0x4eull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a1e2d2; }
    goto L_1a1e2c4;
L_1a1e2c4:
    ST64((R(1)), R(8));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a1e2d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a1e2b0; }
    goto L_1a1e2d2;
L_1a1e2d2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    ST64((R(7)+R(0)*8), R(10));
    { uint64_t a_ = R(10), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a1e2e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a1e2a0; }
    goto L_1a1e2e5;
L_1a1e2e5:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a1e388; }
    goto L_1a1e2f2;
L_1a1e2f2:
    R(0) = (uint32_t)((R(14)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(6)+0xcull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(0)*4));
    goto L_1a1e310;
L_1a1e310:
    { uint64_t a_ = LD8((R(1)+0x40ull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1e31c; }
    goto L_1a1e316;
L_1a1e316:
    x0_ = XLD((R(1)), 4);
    goto L_1a1e31f;
L_1a1e31c:
    x_XORPS(&x0_, x0_);
    goto L_1a1e31f;
L_1a1e31f:
    { uint64_t a_ = LD8((R(1)+0x90ull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    XST((R(1)+0x3cull), x0_, 4);
    if (CC_E(&F)) { goto L_1a1e334; }
    goto L_1a1e32d;
L_1a1e32d:
    x0_ = XLD((R(1)+0x50ull), 4);
    goto L_1a1e337;
L_1a1e334:
    x_XORPS(&x0_, x0_);
    goto L_1a1e337;
L_1a1e337:
    { uint64_t a_ = LD8((R(1)+0xe0ull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    XST((R(1)+0x8cull), x0_, 4);
    if (CC_E(&F)) { goto L_1a1e352; }
    goto L_1a1e348;
L_1a1e348:
    x0_ = XLD((R(1)+0xa0ull), 4);
    goto L_1a1e355;
L_1a1e352:
    x_XORPS(&x0_, x0_);
    goto L_1a1e355;
L_1a1e355:
    { uint64_t a_ = LD8((R(1)+0x130ull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    XST((R(1)+0xdcull), x0_, 4);
    if (CC_E(&F)) { goto L_1a1e370; }
    goto L_1a1e366;
L_1a1e366:
    x0_ = XLD((R(1)+0xf0ull), 4);
    goto L_1a1e373;
L_1a1e370:
    x_XORPS(&x0_, x0_);
    goto L_1a1e373;
L_1a1e373:
    XST((R(1)+0x12cull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a1e386ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a1e310; }
    goto L_1a1e388;
L_1a1e388:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a1e3c3; }
    goto L_1a1e38d;
L_1a1e38d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (R(6)+0xcull);
    R(1) = (R(0)+R(0)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1a1e3a5;
L_1a1e3a5:
    { uint64_t a_ = LD8((R(2)+0x40ull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1e3b1; }
    goto L_1a1e3ab;
L_1a1e3ab:
    x0_ = XLD((R(2)), 4);
    goto L_1a1e3b4;
L_1a1e3b1:
    x_XORPS(&x0_, x0_);
    goto L_1a1e3b4;
L_1a1e3b4:
    XST((R(2)+0x3cull), x0_, 4);
    { uint64_t a_ = R(2), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a1e3c1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a1e3a5; }
    goto L_1a1e3c3;
L_1a1e3c3:
    R(0) = LDS64((R(4)+0x118ull));
    x_XORPS(&x1_, x1_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)), 4);
    x6_ = XLD((R(0)+0xcull), 4);
    x7_ = XLD((R(0)+0x18ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(0)+0x14ull), 4);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(0)+0x10ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x6_, x0_);
    x0_ = XLD((R(0)+0x20ull), 4);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = XLD((R(0)+0x1cull), 4);
    R(0) = LDS64((R(4)+0x120ull));
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x7_, x0_);
    x_UNPCKLPS(&x7_, x2_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x8_ = XLD((R(0)), 4);
    x9_ = XLD((R(0)+0xcull), 4);
    x10_ = XLD((R(0)+0x18ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x8_, x0_);
    x0_ = XLD((R(0)+0x14ull), 4);
    x_UNPCKLPS(&x8_, x2_);
    x2_ = XLD((R(0)+0x10ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x9_, x0_);
    x0_ = XLD((R(0)+0x20ull), 4);
    x_UNPCKLPS(&x9_, x2_);
    x2_ = XLD((R(0)+0x1cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x10_, x0_);
    x_UNPCKLPS(&x10_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1e524; }
    goto L_1a1e476;
L_1a1e476:
    R(1) = R(12);
    R(8) = R(7);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    R(9) = R(14);
    goto L_1a1e490;
L_1a1e490:
    R(0) = LD64((R(8)));
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(0)+0x18ull), 4);
    x2_ = XLD((R(0)+0x14ull), 4);
    x3_ = XLD((R(0)+0x10ull), 4);
    x4_ = XLD((R(0)+0x30ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x38ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(0)+0x34ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x3_;
    x_UNPCKLPS(&x4_, x0_);
    x0_ = x3_;
    x_UNPCKLPS(&x4_, x2_);
    x_SHUFPS(&x0_, x3_, 0);
    x2_ = x4_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x2_, x4_, 85);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x2_, x9_);
    x_SHUFPS(&x3_, x3_, 170);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x3_, x7_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x_MULPS(&x0_, x8_);
    x_SHUFPS(&x4_, x4_, 170);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x4_, x10_);
    x_ADDPS(&x2_, x0_);
    XST((R(1)+R(2)), x1_, 16);
    x_ADDPS(&x2_, x4_);
    XST((R(2)), x2_, 16);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a1e51eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a1e490; }
    goto L_1a1e524;
L_1a1e524:
    x10_ = XLDS((R(4)+0x70ull), 16);
    x9_ = XLDS((R(4)+0x80ull), 16);
    x8_ = XLDS((R(4)+0x90ull), 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    { uint64_t a_ = LDS8((R(4)+0x140ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1e73b; }
    goto L_1a1e559;
L_1a1e559:
    R(0) = LDS64((R(4)+0x138ull));
    x0_ = XLDS((R(4)+0x128ull), 4);
    x1_ = XLDS((R(4)+0x130ull), 4);
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    XSTS((R(4)+0x140ull), x0_, 4);
    x0_ = XLDS((R(4)+0x140ull), 4);
    XSTS((R(4)+0x140ull), x1_, 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS((R(4)+0x140ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x140ull), x0_, 4);
    x1_ = XLDS((R(4)+0x140ull), 4);
    x0_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(4)+0x50ull), x1_, 16);
    XSTS((R(4)+0x140ull), x0_, 4);
    x1_ = XLDS((R(4)+0x140ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(4)+0x60ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1e73b; }
    goto L_1a1e5fb;
L_1a1e5fb:
    STS64((R(4)+0xf0ull), R(5));
    STS64((R(4)+0xf8ull), R(13));
    R(13) = (uint32_t)(LDS8((R(4)+0x148ull)));
    goto L_1a1e620;
L_1a1e620:
    R(1) = LD64((R(7)+R(3)*8));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)(LD8((R(1)+0x4full)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a1e64b; }
    goto L_1a1e631;
L_1a1e631:
    R(2) = (R(7)+R(3)*8);
    goto L_1a1e635;
L_1a1e635:
    R(0) = LD64((R(2)));
    R(1) = (uint32_t)(LD8((R(0)+0x4full)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1e64b; }
    goto L_1a1e640;
L_1a1e640:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a1e649ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a1e635; }
    goto L_1a1e64b;
L_1a1e64b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1e663; }
    goto L_1a1e650;
L_1a1e650:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1e6b4; }
    goto L_1a1e655;
L_1a1e655:
    { uint64_t a_ = LDS8((R(4)+0x150ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1e722; }
    goto L_1a1e663;
L_1a1e663:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a1e685; }
    goto L_1a1e66a;
L_1a1e66a:
    R(1) = (R(7)+R(6)*8);
    goto L_1a1e670;
L_1a1e670:
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD8((R(0)+0x4eull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1e685; }
    goto L_1a1e679;
L_1a1e679:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a1e683ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a1e670; }
    goto L_1a1e685;
L_1a1e685:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(7)+R(6)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (R(15)+R(0)*8);
    R(2) = (R(12)+R(0)*8);
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(10));
    R(4) -= 8; STS64(R(4), 0x1a1e6b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a1d730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a1e6b4;
L_1a1e6b4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1e722; }
    goto L_1a1e6b9;
L_1a1e6b9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1e722; }
    goto L_1a1e6be;
L_1a1e6be:
    R(1) = R(6);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a1e6e3; }
    goto L_1a1e6c5;
L_1a1e6c5:
    R(2) = (R(7)+R(6)*8);
    goto L_1a1e6d0;
L_1a1e6d0:
    R(0) = LD64((R(2)));
    { uint64_t a_ = LD8((R(0)+0x4eull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1e6e3; }
    goto L_1a1e6d9;
L_1a1e6d9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a1e6e1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a1e6d0; }
    goto L_1a1e6e3;
L_1a1e6e3:
    R(0) = (uint32_t)((R(1)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1e706; }
    goto L_1a1e6ea;
L_1a1e6ea:
    R(0) = R(1);
    R(9) = (R(4)+0x30ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(7)+R(1)*8);
    R(8) = (R(15)+R(0)*8);
    R(2) = (R(12)+R(0)*8);
    R(4) -= 8; STS64(R(4), 0x1a1e706ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a18f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a1e706;
L_1a1e706:
    R(0) = R(6);
    R(1) = (R(7)+R(6)*8);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = (R(4)+0x30ull);
    R(8) = (R(15)+R(0)*8);
    R(2) = (R(12)+R(0)*8);
    R(4) -= 8; STS64(R(4), 0x1a1e722ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a18f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a1e722;
L_1a1e722:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a1e725ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a1e620; }
    goto L_1a1e72b;
L_1a1e72b:
    R(13) = LDS64((R(4)+0xf8ull));
    R(5) = LDS64((R(4)+0xf0ull));
    goto L_1a1e73b;
L_1a1e73b:
    R(3) = LDS64((R(4)+0x100ull));
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1a1e760(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1a1e760:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(0) = (uint32_t)(0xffffull);
    R(2) = (uint32_t)(LD16((R(1)+0x10ull)));
    R(3) = R(8);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1e7e0; }
    goto L_1a1e77e;
L_1a1e77e:
    R(0) = LD64((R(1)+0x8ull));
    x0_ = XLD((R(7)), 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x4_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(0)), 4));
    x1_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x3_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x3_, XLD((R(8)+0x4ull), 4));
    x2_ = XLD((R(0)+0x18ull), 4);
    x_MULSS(&x2_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(0)+0x10ull), 4);
    x_MULSS(&x1_, XLD((R(8)), 4));
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x4_, x3_);
    x0_ = x4_;
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_1a1e7e0:
    R(1) = LD64((R(1)));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe0ull)); R(4) -= 8; STS64(R(4), 0x1a1e7f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    x0_ = XLD((R(7)), 4);
    x1_ = XLD((R(7)+0x4ull), 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = XLD((R(3)), 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(7)+0x8ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(3)+0x4ull), 4);
    R(3) = LDS64((R(4)+0x78ull));
    XSTS((R(4)+0x34ull), x0_, 4);
    STS32((R(4)+0x2cull), 0x0ull);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_ANDPS(&x1_, XLDS(0x1d39a00ull, 16));
    x_MULPS(&x1_, XLDS((R(4)+0x40ull), 16));
    STS32((R(4)+0x3cull), 0x0ull);
    x2_ = XLDS((R(4)+0x30ull), 16);
    x_ANDPS(&x2_, XLDS(0x1d39a00ull, 16));
    x_MULPS(&x2_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x1_, x2_);
    XSTS((R(4)+0x70ull), x1_, 4);
    x0_ = XLDS((R(4)+0x70ull), 4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1a1e8a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a1e8a0:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffef8ull);
    { uint64_t a_ = R(4), b_ = 0x208ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x268ull)));
    R(13) = R(2);
    R(3) = LD64((R(1)+0x260ull));
    R(7) = R(9);
    R(10) = LD64((R(1)+0x1c0ull));
    R(14) = R(8);
    R(2) = LD64((R(1)+0x278ull));
    x0_ = XLD((R(13)+0x1d8ull), 4);
    R(15) = LD64((R(13)+0x30ull));
    R(11) = LD64((R(1)+0x250ull));
    XSTS((R(4)+0x4cull), x0_, 4);
    STS64((R(5)+0x8ull), R(15));
    STS64((R(5)), R(3));
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x58ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a1f827; }
    goto L_1a1e91c;
L_1a1e91c:
    x0_ = XLDS((R(4)+0x6cull), 4);
    R(8) = (R(2)+0x9cull);
    R(0) = LDS64((R(5)+0x160ull));
    R(2) = (R(11)+0x18ull);
    x4_ = XLDS((R(4)+0x70ull), 4);
    R(9) = (R(3)+0xa0ull);
    x2_ = XLDS(0x1f6da9cull, 4);
    { uint64_t a_ = R(0), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x3_ = XLDS(0x1f6dca8ull, 4);
    { uint64_t a_ = R(10), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(4)+0x200ull), R(6));
    R(11) = R(0);
    STS64((R(4)+0x1f8ull), R(12));
    R(6) = (uint32_t)(0x4cull);
    XSTS((R(4)+0x1e0ull), x6_, 16);
    XSTS((R(4)+0x1d0ull), x7_, 16);
    XSTS((R(4)+0x1c0ull), x8_, 16);
    XSTS((R(4)+0x1b0ull), x9_, 16);
    XSTS((R(4)+0x1a0ull), x10_, 16);
    x10_ = XLDS((R(4)+0x74ull), 4);
    XSTS((R(4)+0x190ull), x11_, 16);
    XSTS((R(4)+0x180ull), x12_, 16);
    x12_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x170ull), x13_, 16);
    x13_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    XSTS((R(4)+0x160ull), x14_, 16);
    x14_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    XSTS((R(5)+0x148ull), x0_, 4);
    x0_ = XLDS((R(4)+0x68ull), 4);
    XSTS((R(4)+0x150ull), x15_, 16);
    x15_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    XSTS((R(4)+0x34ull), x10_, 4);
    XSTS((R(4)+0x30ull), x4_, 4);
    XSTS((R(5)+0x140ull), x0_, 4);
    STS64((R(4)+0x60ull), R(0));
    STS64((R(5)+0xffffffffffffff90ull), R(8));
    STS64((R(5)+0xffffffffffffffe8ull), R(2));
    STS64((R(5)+0xffffffffffffff88ull), R(9));
    STS64((R(5)+0xffffffffffffff98ull), R(10));
    goto L_1a1ea23;
L_1a1ea23:
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    x6_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x5_ = XLD((R(2)), 4);
    x11_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x5cull), x6_, 4);
    XSTS((R(4)+0x50ull), x5_, 4);
    R(0) = LD64((R(1)+R(3)+0x40ull));
    R(1) = LD64((R(9)));
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x7_ = XLD((R(1)+0x10ull), 4);
    x8_ = XLD((R(1)+0x14ull), 4);
    x9_ = XLD((R(1)+0x18ull), 4);
    XSTS((R(5)+0xffffffffffffffbcull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x54ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLD((R(0)+0xcull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(5)+0xffffffffffffffdcull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = XLD((R(1)+0x2cull), 4);
    x_XORPS(&x0_, x12_);
    XSTS((R(5)+0xffffffffffffffc0ull), x1_, 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    x0_ = XLD((R(1)+0x30ull), 4);
    x_XORPS(&x0_, x12_);
    XSTS((R(5)+0xffffffffffffffccull), x1_, 4);
    x1_ = XLD((R(0)+0x10ull), 4);
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(1)+0x34ull), 4);
    XSTS((R(5)+0xffffffffffffffd8ull), x1_, 4);
    x_XORPS(&x0_, x12_);
    x1_ = XLD((R(2)+0x4ull), 4);
    R(12) = (R(14)+R(0)*4);
    R(2) = (uint32_t)(LD8((R(1)+0x10eull)));
    R(15) = (R(15)+R(0)*4);
    R(14) = LD64((R(9)+0xfffffffffffffff8ull));
    R(7) = (R(7)+R(0)*4);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x8_, 4);
    XSTS((R(5)+0xffffffffffffffb8ull), x9_, 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    STS64((R(5)+0x10ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1f3ce; }
    goto L_1a1eb2a;
L_1a1eb2a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a1f23f; }
    goto L_1a1eb33;
L_1a1eb33:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a1ef5d; }
    goto L_1a1eb3c;
L_1a1eb3c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1f4d9; }
    goto L_1a1eb45;
L_1a1eb45:
    R(0) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a1ee8c; }
    goto L_1a1eb51;
L_1a1eb51:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x68ull), x0_, 16);
    x10_ = XLDS((R(4)+0x74ull), 4);
    x15_ = XLDS((R(4)+0x70ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1ee3d; }
    goto L_1a1eb76;
L_1a1eb76:
    x0_ = XLDS((R(4)+0x6cull), 4);
    x14_ = x6_;
    XSTS((R(5)+0x148ull), x0_, 4);
    x13_ = x5_;
    x0_ = XLDS((R(4)+0x68ull), 4);
    XSTS((R(5)+0x140ull), x0_, 4);
    goto L_1a1eba0;
L_1a1eba0:
    x6_ = XLD((R(12)+R(14)*4), 4);
    R(0) = (R(14)+R(14)*2);
    x_ADDSS(&x6_, XLD((R(15)+R(14)*4), 4));
    R(3) = (R(6)+R(0)*8);
    x_MULSS(&x6_, XLDS((R(4)+0x4cull), 4));
    x_ADDSS(&x6_, XLD((R(7)+R(14)*4), 4));
    XST((R(7)+R(14)*4), x6_, 4);
    x_XORPS(&x6_, x12_);
    { uint64_t a_ = R(3), b_ = LD64((R(13)+0x150ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_MULSS(&x6_, x2_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1a1ebddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1a1ebe8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(3)), 4));
    x5_ = x7_;
    x_MULSS(&x5_, XLD((R(3)+0x4ull), 4));
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    x_MULSS(&x7_, XLD((R(3)+0x8ull), 4));
    if (CC_AE(&F)) { goto L_1a1ec19; }
    goto L_1a1ec09;
L_1a1ec09:
    x_XORPS(&x2_, x12_);
    x_XORPS(&x5_, x12_);
    x_XORPS(&x7_, x12_);
    x_XORPS(&x9_, x12_);
    goto L_1a1ec19;
L_1a1ec19:
    x3_ = XLDS((R(4)+0x38ull), 4);
    x6_ = x2_;
    x_MULSS(&x6_, x3_);
    x4_ = x7_;
    x_MULSS(&x4_, x3_);
    x8_ = x5_;
    x_MULSS(&x8_, x3_);
    x1_ = x5_;
    x_MULSS(&x1_, x13_);
    x0_ = x11_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x6_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x6_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x7_, x13_);
    x_SUBSS(&x6_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x8_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x8_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x2_, x11_);
    x_SUBSS(&x8_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x9_);
    x9_ = XLDS((R(5)+0x148ull), 4);
    x_SUBSS(&x3_, x2_);
    x_ADDSS(&x4_, x0_);
    x2_ = x8_;
    x0_ = x5_;
    x_MULSS(&x2_, x8_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x5_, x14_);
    x_SUBSS(&x3_, x5_);
    x_SUBSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x3_, x7_);
    x7_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x2_, x0_);
    x1_ = x4_;
    x_MULSS(&x1_, x4_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x7_, x0_);
    x5_ = x7_;
    x_MULSS(&x5_, x6_);
    x6_ = x7_;
    x_MULSS(&x6_, x8_);
    x8_ = x7_;
    x_MULSS(&x8_, x4_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x7_, x3_);
    x1_ = x8_;
    x_MULSS(&x1_, x9_);
    x4_ = x7_;
    x3_ = x7_;
    x_MULSS(&x4_, XLDS((R(5)+0x140ull), 4));
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x4_, x1_);
    x1_ = x5_;
    x_SUBSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x3_, x0_);
    R(8) = LDS64((R(5)+0xffffffffffffff90ull));
    x2_ = x7_;
    x_MULSS(&x2_, x15_);
    x0_ = x8_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, XLDS((R(5)+0x140ull), 4));
    R(0) = (uint32_t)(LD8((R(8))));
    x_MULSS(&x1_, x15_);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x3_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLDS((R(5)+0x140ull), 4));
    x_MULSS(&x6_, x9_);
    x_SUBSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x10_);
    x10_ = x7_;
    x_MULSS(&x8_, x15_);
    XSTS((R(5)+0x148ull), x3_, 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x5_, XLDS((R(5)+0x140ull), 4));
    x_MULSS(&x0_, x9_);
    XSTS((R(5)+0x140ull), x4_, 4);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x10_, x5_);
    x5_ = x3_;
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x10_, x6_);
    x6_ = x4_;
    x15_ = x2_;
    x2_ = XLDS(0x1f6da9cull, 4);
    x_SUBSS(&x10_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1ee14ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a1eba0; }
    goto L_1a1ee1a;
L_1a1ee1a:
    x7_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x8_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x9_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    x3_ = XLDS(0x1f6dca8ull, 4);
    R(9) = LDS64((R(5)+0xffffffffffffff88ull));
    R(10) = LDS64((R(5)+0xffffffffffffff98ull));
    goto L_1a1ee59;
L_1a1ee3d:
    x5_ = XLDS((R(4)+0x6cull), 4);
    x6_ = XLDS((R(4)+0x68ull), 4);
    XSTS((R(5)+0x148ull), x5_, 4);
    XSTS((R(5)+0x140ull), x6_, 4);
    goto L_1a1ee59;
L_1a1ee59:
    R(14) = LDS64((R(5)+0x10ull));
    x1_ = x15_;
    x_MULSS(&x7_, x3_);
    x4_ = x15_;
    x_MULSS(&x8_, x3_);
    x_MULSS(&x9_, x3_);
    x3_ = x10_;
    x_MULSS(&x3_, x10_);
    XSTS((R(4)+0x30ull), x15_, 4);
    x_SUBSS(&x3_, x2_);
    goto L_1a1f166;
L_1a1ee8c:
    x3_ = XLDS((R(4)+0x4cull), 4);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(10)+0xffffffffffffffe8ull), 16);
    R(1) = (R(5)+0x18ull);
    x1_ = XLD((R(10)+0xfffffffffffffffcull), 4);
    x2_ = XLD((R(11)+0xfffffffffffffffcull), 4);
    XSTS((R(4)+0x68ull), x0_, 16);
    x0_ = XLD((R(10)+0xfffffffffffffff8ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(10)), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLD((R(11)), 4);
    XSTS((R(4)+0x7cull), x1_, 4);
    x1_ = XLD((R(11)+0xfffffffffffffff8ull), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x3_);
    XSTS((R(5)+0xffffffffffffffa8ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1a1eef7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19a1b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(8) = (R(4)+0x68ull);
    R(2) = (R(5)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x1a1ef08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(9) = (R(5)+0xffffffffffffffc8ull);
    R(8) = (R(5)+0xfffffffffffffff0ull);
    R(1) = (R(5)+0x38ull);
    x0_ = XLD((R(0)), 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(13)+0x150ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(13)+0x1a0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1a1ef44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a14a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(0)), 4);
    x5_ = XLD((R(0)+0x4ull), 4);
    x4_ = XLD((R(0)+0x8ull), 4);
    x10_ = XLD((R(0)+0xcull), 4);
    goto L_1a1f11a;
L_1a1ef5d:
    x6_ = XLD((R(12)), 4);
    x_ADDSS(&x6_, XLD((R(15)), 4));
    x_MULSS(&x6_, XLDS((R(4)+0x4cull), 4));
    x_ADDSS(&x6_, XLD((R(7)), 4));
    XST((R(7)), x6_, 4);
    x_XORPS(&x6_, x12_);
    R(3) = LD64((R(13)+0x150ull));
    x_MULSS(&x6_, x2_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1a1ef8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1a1ef99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = x0_;
    x10_ = x13_;
    x_MULSS(&x10_, XLD((R(6)+R(3)+0x4ull), 4));
    x6_ = x13_;
    x_MULSS(&x6_, XLD((R(6)+R(3)), 4));
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    x_MULSS(&x13_, XLD((R(6)+R(3)+0x8ull), 4));
    XSTS((R(5)+0x148ull), x10_, 4);
    XSTS((R(5)+0x140ull), x3_, 4);
    if (CC_AE(&F)) { goto L_1a1eff1; }
    goto L_1a1efd0;
L_1a1efd0:
    x_XORPS(&x10_, x12_);
    x_XORPS(&x3_, x12_);
    XSTS((R(5)+0x148ull), x10_, 4);
    x_XORPS(&x6_, x12_);
    XSTS((R(5)+0x140ull), x3_, 4);
    x_XORPS(&x13_, x12_);
    goto L_1a1eff1;
L_1a1eff1:
    x2_ = XLDS((R(4)+0x38ull), 4);
    x4_ = x10_;
    x15_ = XLDS((R(4)+0x50ull), 4);
    x1_ = x10_;
    x14_ = XLDS((R(4)+0x5cull), 4);
    x5_ = x6_;
    x_MULSS(&x5_, x2_);
    x0_ = x11_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x4_, x2_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x15_);
    x0_ = x13_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x5_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x5_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x3_);
    x3_ = x13_;
    x_MULSS(&x3_, x2_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x13_, x15_);
    x0_ = x6_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x4_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x6_, x11_);
    x_SUBSS(&x4_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, XLDS((R(5)+0x140ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x11_);
    x10_ = x2_;
    x_MULSS(&x10_, XLDS((R(5)+0x140ull), 4));
    x2_ = x4_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x10_, x6_);
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x148ull), 4);
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x10_, x0_);
    x1_ = x3_;
    x0_ = x5_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x10_, x13_);
    x_ADDSS(&x2_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x1_, x0_);
    x6_ = x1_;
    x_MULSS(&x10_, x1_);
    x_MULSS(&x6_, x5_);
    x5_ = x1_;
    x_MULSS(&x5_, x4_);
    x4_ = x1_;
    x_MULSS(&x4_, x3_);
    goto L_1a1f11a;
L_1a1f11a:
    x0_ = XLDS(0x1f6dca8ull, 4);
    x3_ = x10_;
    R(8) = LDS64((R(5)+0xffffffffffffff90ull));
    x1_ = x4_;
    R(9) = LDS64((R(5)+0xffffffffffffff88ull));
    R(10) = LDS64((R(5)+0xffffffffffffff98ull));
    x_MULSS(&x3_, x10_);
    XSTS((R(4)+0x30ull), x4_, 4);
    XSTS((R(5)+0x148ull), x5_, 4);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    XSTS((R(5)+0x140ull), x6_, 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    goto L_1a1f166;
L_1a1f166:
    R(11) = LDS64((R(4)+0x60ull));
    x0_ = x6_;
    x_MULSS(&x0_, x7_);
    x2_ = x5_;
    x_MULSS(&x1_, x9_);
    x15_ = x5_;
    x_MULSS(&x15_, x9_);
    x14_ = x4_;
    x_MULSS(&x14_, x7_);
    x13_ = x6_;
    x_MULSS(&x13_, x8_);
    x_MULSS(&x2_, x8_);
    XSTS((R(4)+0x34ull), x10_, 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x15_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x1_);
    x1_ = x6_;
    x_MULSS(&x15_, x10_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x15_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x14_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x15_, x1_);
    x_MULSS(&x3_, x9_);
    x1_ = x5_;
    x_MULSS(&x14_, x10_);
    x_ADDSS(&x15_, XLDS((R(4)+0x3cull), 4));
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x14_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x13_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x14_, x1_);
    x_MULSS(&x13_, x10_);
    x_ADDSS(&x14_, XLDS((R(4)+0x40ull), 4));
    x_ADDSS(&x13_, x3_);
    x_ADDSS(&x13_, x0_);
    x_ADDSS(&x13_, XLDS((R(4)+0x44ull), 4));
    goto L_1a1f4e9;
L_1a1f23f:
    x0_ = XLD((R(12)), 4);
    x_ADDSS(&x0_, XLD((R(15)), 4));
    x_MULSS(&x0_, XLDS((R(4)+0x4cull), 4));
    x_ADDSS(&x0_, XLD((R(7)), 4));
    XST((R(7)), x0_, 4);
    R(0) = (uint32_t)(LD8((R(1)+0xfcull)));
    { uint64_t a_ = LD8((R(0)+R(1)+0x102ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1f287; }
    goto L_1a1f269;
L_1a1f269:
    x4_ = XLD((R(1)+R(0)*8+0x38ull), 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_1a1f278; }
    goto L_1a1f274;
L_1a1f274:
    XST((R(7)), x4_, 4);
    goto L_1a1f278;
L_1a1f278:
    x0_ = XLD((R(1)+R(0)*8+0x3cull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1a1f287; }
    goto L_1a1f283;
L_1a1f283:
    XST((R(7)), x0_, 4);
    goto L_1a1f287;
L_1a1f287:
    x15_ = XLDS((R(4)+0x50ull), 4);
    x4_ = x1_;
    x13_ = XLDS((R(4)+0x38ull), 4);
    x0_ = x11_;
    R(0) = LD64((R(13)+0x150ull));
    x10_ = x1_;
    x_MULSS(&x4_, x1_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x9_, x3_);
    x_SUBSS(&x4_, x2_);
    x_MULSS(&x7_, x3_);
    x2_ = x6_;
    XSTS((R(4)+0x30ull), x5_, 4);
    x3_ = x15_;
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = x5_;
    x_MULSS(&x0_, x7_);
    x5_ = x6_;
    XSTS((R(5)+0x140ull), x11_, 4);
    x_MULSS(&x5_, x9_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x2_, x8_);
    XSTS((R(5)+0x148ull), x6_, 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x5_, x0_);
    x0_ = x4_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x7_);
    x1_ = x11_;
    x_MULSS(&x5_, x13_);
    x_MULSS(&x15_, x2_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = x11_;
    x_MULSS(&x11_, x8_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x5_, x1_);
    x1_ = x6_;
    x_MULSS(&x6_, x7_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x11_, x6_);
    x0_ = x4_;
    x_MULSS(&x4_, x9_);
    x_ADDSS(&x5_, XLDS((R(4)+0x3cull), 4));
    x_MULSS(&x3_, x13_);
    x_MULSS(&x11_, x13_);
    x13_ = XLD((R(7)), 4);
    x14_ = x13_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x14_, XLD((R(0)+R(6)+0x10ull), 4));
    x_ADDSS(&x11_, x4_);
    x4_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x11_, x15_);
    x15_ = x13_;
    x_MULSS(&x15_, XLD((R(0)+R(6)+0xcull), 4));
    x_MULSS(&x13_, XLD((R(0)+R(6)+0x14ull), 4));
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x11_, XLDS((R(4)+0x44ull), 4));
    x_ADDSS(&x15_, x5_);
    x_ADDSS(&x3_, XLDS((R(4)+0x40ull), 4));
    x_ADDSS(&x13_, x11_);
    x_ADDSS(&x14_, x3_);
    goto L_1a1f4d9;
L_1a1f3ce:
    x_MULSS(&x7_, x3_);
    x10_ = x1_;
    x_MULSS(&x8_, x3_);
    x0_ = x11_;
    x_MULSS(&x9_, x3_);
    x15_ = x6_;
    x3_ = x1_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x3_, x1_);
    x14_ = x5_;
    XSTS((R(4)+0x34ull), x1_, 4);
    x13_ = x11_;
    x_MULSS(&x15_, x9_);
    x1_ = x5_;
    x_SUBSS(&x3_, x2_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x14_, x7_);
    x2_ = x6_;
    x_MULSS(&x13_, x8_);
    x4_ = x5_;
    x_MULSS(&x2_, x8_);
    XSTS((R(5)+0x148ull), x6_, 4);
    XSTS((R(4)+0x30ull), x5_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0x140ull), x11_, 4);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_SUBSS(&x15_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x15_, XLDS((R(4)+0x38ull), 4));
    x_MULSS(&x5_, x2_);
    x_ADDSS(&x15_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x14_, x0_);
    x0_ = x3_;
    x_ADDSS(&x15_, x1_);
    x_MULSS(&x0_, x8_);
    x1_ = x6_;
    x_MULSS(&x3_, x9_);
    x_MULSS(&x14_, XLDS((R(4)+0x38ull), 4));
    x_ADDSS(&x15_, XLDS((R(4)+0x3cull), 4));
    x_MULSS(&x6_, x7_);
    x_ADDSS(&x14_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x13_, x6_);
    x_ADDSS(&x14_, x1_);
    x_MULSS(&x13_, XLDS((R(4)+0x38ull), 4));
    x_ADDSS(&x14_, XLDS((R(4)+0x40ull), 4));
    x_ADDSS(&x13_, x3_);
    x_ADDSS(&x13_, x5_);
    x_ADDSS(&x13_, XLDS((R(4)+0x44ull), 4));
    goto L_1a1f4d9;
L_1a1f4d9:
    x5_ = XLDS((R(5)+0x148ull), 4);
    x6_ = XLDS((R(5)+0x140ull), 4);
    goto L_1a1f4e9;
L_1a1f4e9:
    x7_ = XLDS((R(5)+0xffffffffffffffbcull), 4);
    x2_ = x6_;
    x6_ = XLDS((R(4)+0x48ull), 4);
    x_XORPS(&x2_, x12_);
    x8_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    x11_ = x6_;
    x_MULSS(&x11_, x2_);
    x9_ = x6_;
    x0_ = x7_;
    x1_ = x8_;
    x_MULSS(&x0_, x10_);
    x_XORPS(&x4_, x12_);
    x_MULSS(&x1_, x4_);
    x10_ = x6_;
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x9_, x4_);
    x3_ = x5_;
    x5_ = XLDS((R(4)+0x34ull), 4);
    x_MULSS(&x6_, x5_);
    x_XORPS(&x3_, x12_);
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x10_, x3_);
    x1_ = XLDS((R(4)+0x54ull), 4);
    x0_ = x1_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x11_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x10_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x10_, x1_);
    x1_ = x7_;
    x_MULSS(&x7_, x2_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x6_, x7_);
    x7_ = x15_;
    x_ADDSS(&x9_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x2_ = x10_;
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x8_, x3_);
    x_SUBSS(&x6_, x8_);
    x8_ = x14_;
    x_SUBSS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x6_, x0_);
    x1_ = x9_;
    x_MULSS(&x1_, x9_);
    x0_ = x11_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x1_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x11_, x1_);
    XSTS((R(4)+0x48ull), x6_, 4);
    XST((R(14)+0xcull), x6_, 4);
    x6_ = x13_;
    x_MULSS(&x10_, x1_);
    x_MULSS(&x9_, x1_);
    x_MULSS(&x6_, x0_);
    XST((R(14)), x11_, 4);
    XST((R(14)+0x4ull), x10_, 4);
    XST((R(14)+0x8ull), x9_, 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x2_ = XLDS((R(4)+0x48ull), 4);
    x4_ = x8_;
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    x5_ = x2_;
    R(2) = LDS64((R(5)+0xffffffffffffffe8ull));
    x0_ = x7_;
    R(3) = LDS64((R(5)));
    x3_ = x6_;
    R(7) = LDS64((R(5)+0x158ull));
    x1_ = x6_;
    R(15) = LDS64((R(5)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x5_, x2_);
    { uint64_t a_ = R(9), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x0_, x11_);
    { uint64_t a_ = R(10), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_MULSS(&x4_, x10_);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    x_SUBSS(&x5_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x9_);
    STS64((R(5)+0xffffffffffffff88ull), R(9));
    x_ADDSS(&x4_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x9_);
    STS64((R(5)+0xffffffffffffff90ull), R(8));
    x_MULSS(&x3_, x10_);
    STS64((R(5)+0xffffffffffffffe8ull), R(2));
    x_ADDSS(&x4_, x1_);
    STS64((R(5)+0xffffffffffffff98ull), R(10));
    STS64((R(4)+0x60ull), R(11));
    x_SUBSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x7_);
    x1_ = x4_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x3_, x2_);
    x2_ = x7_;
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x7_, x10_);
    x_SUBSS(&x2_, x0_);
    x0_ = x5_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x8_);
    x1_ = x4_;
    x_MULSS(&x8_, x11_);
    x_MULSS(&x2_, XLDS((R(4)+0x48ull), 4));
    x_SUBSS(&x8_, x7_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffd8ull), 4);
    x_ADDSS(&x0_, x3_);
    x10_ = XLDS((R(4)+0x34ull), 4);
    x3_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x8_, XLDS((R(4)+0x48ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffdcull), 4);
    x_MULSS(&x4_, x9_);
    x_MULSS(&x5_, x6_);
    x_ADDSS(&x1_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    XST((R(14)+0x10ull), x0_, 4);
    x_ADDSS(&x8_, x5_);
    XST((R(14)+0x14ull), x1_, 4);
    x_ADDSS(&x8_, x4_);
    x4_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x2_, x8_);
    XST((R(14)+0x18ull), x2_, 4);
    x2_ = XLDS(0x1f6da9cull, 4);
    R(14) = LDS64((R(5)+0x150ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0xffffffffffffffc4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1f7b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a1ea23; }
    goto L_1a1f7bf;
L_1a1f7bf:
    x15_ = XLDS((R(4)+0x150ull), 16);
    x14_ = XLDS((R(4)+0x160ull), 16);
    x13_ = XLDS((R(4)+0x170ull), 16);
    x12_ = XLDS((R(4)+0x180ull), 16);
    x11_ = XLDS((R(4)+0x190ull), 16);
    x10_ = XLDS((R(4)+0x1a0ull), 16);
    x9_ = XLDS((R(4)+0x1b0ull), 16);
    x8_ = XLDS((R(4)+0x1c0ull), 16);
    x7_ = XLDS((R(4)+0x1d0ull), 16);
    x6_ = XLDS((R(4)+0x1e0ull), 16);
    R(12) = LDS64((R(4)+0x1f8ull));
    R(6) = LDS64((R(4)+0x200ull));
    goto L_1a1f827;
L_1a1f827:
    { uint64_t a_ = R(4), b_ = 0x208ull, r_ = (a_ + b_) & ~0ull;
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

void F_1a1f840(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a1f840:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(3) = R(1);
    R(1) = LD64((R(1)+0x260ull));
    R(11) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XSTS((R(4)+0x60ull), x11_, 16);
    XSTS((R(4)+0x50ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_DIVSS(&x7_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1fb21; }
    goto L_1a1f8a5;
L_1a1f8a5:
    R(0) = LD64((R(3)+0x298ull));
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1f8ce; }
    goto L_1a1f8b1;
L_1a1f8b1:
    x_XORPS(&x13_, x13_);
    x0_ = x13_;
    x14_ = x13_;
    x3_ = x13_;
    x4_ = x13_;
    x15_ = x13_;
    goto L_1a1ff3b;
L_1a1f8ce:
    R(0) = LD64((R(3)+0x140ull));
    x3_ = XLDS(0x1f6dca8ull, 4);
    R(1) = LD64((R(1)+0x40ull));
    x5_ = XLD((R(0)), 4);
    x_SUBSS(&x5_, XLD((R(3)+0xb0ull), 4));
    x15_ = XLD((R(1)), 4);
    x9_ = XLD((R(1)+0xcull), 4);
    x2_ = x15_;
    x8_ = XLD((R(1)+0x8ull), 4);
    x10_ = x9_;
    x4_ = XLD((R(0)+0x4ull), 4);
    x1_ = x8_;
    x_SUBSS(&x4_, XLD((R(3)+0xb4ull), 4));
    x12_ = XLD((R(0)+0x10ull), 4);
    x_SUBSS(&x12_, XLD((R(3)+0xc0ull), 4));
    x11_ = XLD((R(0)+0x14ull), 4);
    x_SUBSS(&x11_, XLD((R(3)+0xc4ull), 4));
    x13_ = XLD((R(0)+0x18ull), 4);
    x_SUBSS(&x13_, XLD((R(3)+0xc8ull), 4));
    x6_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x6_, XLD((R(3)+0xb8ull), 4));
    x_MULSS(&x10_, x9_);
    x_MULSS(&x5_, x7_);
    x_SUBSS(&x10_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x4_, x7_);
    x_MULSS(&x5_, x3_);
    x_MULSS(&x4_, x3_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x12_, x7_);
    x_MULSS(&x11_, x7_);
    x_MULSS(&x13_, x7_);
    x_MULSS(&x6_, x7_);
    x7_ = XLD((R(1)+0x4ull), 4);
    x0_ = x7_;
    x_MULSS(&x12_, x3_);
    x_MULSS(&x0_, x4_);
    x14_ = x7_;
    x_MULSS(&x6_, x3_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x11_, x3_);
    x0_ = x8_;
    x_MULSS(&x13_, x3_);
    x_MULSS(&x14_, x6_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x14_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x1_);
    x1_ = x15_;
    x_MULSS(&x14_, x9_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x14_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x14_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x2_);
    XSTS((R(4)+0xf0ull), x14_, 4);
    x14_ = x8_;
    x_MULSS(&x14_, x5_);
    x_SUBSS(&x14_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x14_, x9_);
    x_ADDSS(&x14_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x14_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x2_);
    x2_ = x15_;
    XSTS((R(4)+0x100ull), x14_, 4);
    x14_ = x15_;
    x_MULSS(&x14_, x4_);
    x_SUBSS(&x14_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x14_, x9_);
    x_ADDSS(&x14_, x0_);
    x_ADDSS(&x14_, x1_);
    x0_ = x7_;
    x_MULSS(&x2_, x12_);
    x_MULSS(&x0_, x11_);
    x1_ = x8_;
    x_MULSS(&x1_, x13_);
    x3_ = x7_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x13_);
    x0_ = x8_;
    x4_ = x8_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x4_, x12_);
    x_SUBSS(&x3_, x0_);
    x1_ = x15_;
    x0_ = x10_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x3_, x9_);
    x_MULSS(&x8_, x2_);
    x_ADDSS(&x3_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x15_, x11_);
    x_SUBSS(&x4_, x0_);
    x0_ = x10_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x10_, x13_);
    x13_ = XLDS((R(4)+0xf0ull), 4);
    x1_ = x7_;
    x_MULSS(&x7_, x12_);
    x_MULSS(&x4_, x9_);
    x_SUBSS(&x15_, x7_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x15_, x9_);
    x_ADDSS(&x15_, x10_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x15_, x8_);
    goto L_1a1ff32;
L_1a1fb21:
    R(8) = LD64((R(3)+0x150ull));
    R(2) = (R(0)+R(0)*4);
    STS64((R(4)+0xf8ull), R(5));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xd8ull), R(6));
    STS64((R(4)+0xd0ull), R(7));
    R(7) = R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x278ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0xc8ull), R(14));
    STS64((R(4)+0xc0ull), R(15));
    R(15) = LD64((R(0)+R(1)+0x40ull));
    R(1) = (uint32_t)(LD32((R(2)+0x48ull)));
    R(0) = LD64((R(3)+0xf0ull));
    R(6) = (uint32_t)(LD8((R(2)+0x4cull)));
    R(14) = (R(0)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a1fc49; }
    goto L_1a1fb88;
L_1a1fb88:
    R(2) = LD64((R(3)+0x200ull));
    R(10) = (R(14)+0xcull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(9) = R(7);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((R(6)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x3_ = XLD((R(9)+R(8)+0x10ull), 4);
    x4_ = XLD((R(9)+R(8)+0x14ull), 4);
    x5_ = XLD((R(9)+R(8)+0x18ull), 4);
    R(5) = (uint32_t)((R(0)*4));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a1fbd0;
L_1a1fbd0:
    x2_ = x7_;
    x11_ = x3_;
    x_MULSS(&x2_, XLD((R(10)), 4));
    x15_ = x4_;
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x12_ = x5_;
    x9_ = x2_;
    x14_ = x2_;
    x_MULSS(&x9_, XLD((R(2)+0xfffffffffffffff8ull), 4));
    x10_ = x2_;
    x_MULSS(&x14_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x0_ = x2_;
    x_MULSS(&x10_, XLD((R(2)), 4));
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0xcull), 4));
    { uint64_t a_ = R(2), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_ADDSS(&x11_, x0_);
    x_ADDSS(&x15_, x1_);
    x_ADDSS(&x12_, x2_);
    x_ADDSS(&x9_, XLD((R(9)+R(8)), 4));
    x_ADDSS(&x14_, XLD((R(9)+R(8)+0x4ull), 4));
    x_ADDSS(&x10_, XLD((R(9)+R(8)+0x8ull), 4));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1fc45ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a1fbd0; }
    goto L_1a1fc47;
L_1a1fc47:
    goto L_1a1fc72;
L_1a1fc49:
    x12_ = XLDS((R(4)+0x18ull), 4);
    x15_ = XLDS((R(4)+0x14ull), 4);
    x11_ = XLDS((R(4)+0x10ull), 4);
    x10_ = XLDS((R(4)+0x8ull), 4);
    x14_ = XLDS((R(4)+0x4ull), 4);
    x9_ = XLDS((R(4)), 4);
    goto L_1a1fc72;
L_1a1fc72:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a1fd36; }
    goto L_1a1fc7a;
L_1a1fc7a:
    R(1) = LD64((R(3)+0x200ull));
    R(2) = (R(5)*2);
    { uint64_t a_ = R(1), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(10) = (R(14)+R(5)*4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(9) = R(7);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x3_ = XLD((R(9)+R(8)+0x10ull), 4);
    R(0) = (R(0)+R(2)*8);
    x4_ = XLD((R(9)+R(8)+0x14ull), 4);
    x5_ = XLD((R(9)+R(8)+0x18ull), 4);
    goto L_1a1fcbf;
L_1a1fcbf:
    x2_ = x7_;
    x11_ = x3_;
    x_MULSS(&x2_, XLD((R(10)), 4));
    x15_ = x4_;
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x12_ = x5_;
    x9_ = x2_;
    x14_ = x2_;
    x_MULSS(&x9_, XLD((R(0)+0xffffffffffffffecull), 4));
    x10_ = x2_;
    x_MULSS(&x14_, XLD((R(0)+0xfffffffffffffff0ull), 4));
    x0_ = x2_;
    x_MULSS(&x10_, XLD((R(0)+0xfffffffffffffff4ull), 4));
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_MULSS(&x2_, XLD((R(0)), 4));
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x11_, x0_);
    x_ADDSS(&x15_, x1_);
    x_ADDSS(&x12_, x2_);
    x_ADDSS(&x9_, XLD((R(9)+R(8)), 4));
    x_ADDSS(&x14_, XLD((R(9)+R(8)+0x4ull), 4));
    x_ADDSS(&x10_, XLD((R(9)+R(8)+0x8ull), 4));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1fd34ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a1fcbf; }
    goto L_1a1fd36;
L_1a1fd36:
    x3_ = XLDS(0x1f6dca8ull, 4);
    x6_ = XLD((R(15)+0x8ull), 4);
    x5_ = XLD((R(15)+0x4ull), 4);
    x4_ = XLD((R(15)), 4);
    x7_ = XLD((R(15)+0xcull), 4);
    x_MULSS(&x14_, x3_);
    x8_ = x7_;
    x_MULSS(&x9_, x3_);
    x_MULSS(&x10_, x3_);
    x0_ = x14_;
    x_MULSS(&x0_, x5_);
    x2_ = x9_;
    x_MULSS(&x2_, x4_);
    x1_ = x10_;
    x_MULSS(&x1_, x6_);
    x13_ = x10_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x11_, x3_);
    x0_ = x14_;
    x_MULSS(&x15_, x3_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x12_, x3_);
    x_MULSS(&x8_, x7_);
    x_MULSS(&x13_, x5_);
    x3_ = x12_;
    x1_ = x2_;
    x_MULSS(&x3_, x5_);
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_SUBSS(&x13_, x0_);
    x_MULSS(&x1_, x4_);
    x0_ = x8_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x13_, x7_);
    x_ADDSS(&x13_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x13_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x9_, x5_);
    x_SUBSS(&x1_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x14_, x4_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x14_, x9_);
    x9_ = x11_;
    x_MULSS(&x9_, x6_);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x14_, x7_);
    XSTS((R(4)+0x100ull), x1_, 4);
    x1_ = x2_;
    x0_ = XLDS((R(4)+0x100ull), 4);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x0_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, x6_);
    XSTS((R(4)+0x100ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x14_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x14_, x2_);
    x2_ = x11_;
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x3_, x0_);
    x0_ = x8_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x3_, x7_);
    x1_ = x2_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x3_, x0_);
    x0_ = x12_;
    x_ADDSS(&x3_, x1_);
    R(15) = LDS64((R(4)+0xc0ull));
    x1_ = x2_;
    R(14) = LDS64((R(4)+0xc8ull));
    R(7) = LDS64((R(4)+0xd0ull));
    R(6) = LDS64((R(4)+0xd8ull));
    R(5) = LDS64((R(4)+0xf8ull));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x11_, x5_);
    x_SUBSS(&x9_, x0_);
    x_MULSS(&x1_, x5_);
    x0_ = x8_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x15_);
    x_MULSS(&x15_, x4_);
    x_MULSS(&x9_, x7_);
    x_SUBSS(&x15_, x11_);
    x_MULSS(&x8_, x12_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x15_, x7_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x15_, x8_);
    XSTS((R(4)+0x108ull), x9_, 4);
    x4_ = x9_;
    x_ADDSS(&x15_, x2_);
    goto L_1a1ff32;
L_1a1ff32:
    x0_ = XLDS((R(4)+0x100ull), 4);
    goto L_1a1ff3b;
L_1a1ff3b:
    x12_ = XLDS((R(4)+0x50ull), 16);
    R(0) = R(11);
    XST((R(11)+0x8ull), x15_, 4);
    x15_ = XLDS((R(4)+0x20ull), 16);
    XST((R(11)), x3_, 4);
    XST((R(11)+0x4ull), x4_, 4);
    ST32((R(11)+0xcull), 0x0ull);
    XST((R(11)+0x10ull), x13_, 4);
    x13_ = XLDS((R(4)+0x40ull), 16);
    XST((R(11)+0x18ull), x14_, 4);
    x14_ = XLDS((R(4)+0x30ull), 16);
    XST((R(11)+0x14ull), x0_, 4);
    ST32((R(11)+0x1cull), 0x0ull);
    R(11) = (R(4)+0xe0ull);
    x6_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a1ffc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a1ffc0:
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x278ull));
    R(11) = R(1);
    R(1) = (uint32_t)(LD32((R(1)+0x268ull)));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)), x6_, 16);
    x6_ = XLDS(0x1f6db88ull, 4);
    R(0) = LD64((R(11)+0x298ull));
    R(2) = LD64((R(11)+0x150ull));
    R(6) = LD64((R(11)+0xf0ull));
    x_DIVSS(&x6_, x1_);
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2001a; }
    goto L_1a20006;
L_1a20006:
    ST64((R(2)), R(5));
    ST64((R(2)+0x8ull), R(5));
    ST64((R(2)+0x10ull), R(5));
    ST64((R(2)+0x18ull), R(5));
    goto L_1a200a9;
L_1a2001a:
    R(0) = LD64((R(11)+0x140ull));
    x2_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x5_ = XLD((R(0)+0x10ull), 4);
    x4_ = XLD((R(0)+0x14ull), 4);
    x3_ = XLD((R(0)+0x18ull), 4);
    x_SUBSS(&x2_, XLD((R(11)+0xb0ull), 4));
    x_SUBSS(&x1_, XLD((R(11)+0xb4ull), 4));
    x_SUBSS(&x0_, XLD((R(11)+0xb8ull), 4));
    x_SUBSS(&x5_, XLD((R(11)+0xc0ull), 4));
    x_SUBSS(&x4_, XLD((R(11)+0xc4ull), 4));
    x_SUBSS(&x3_, XLD((R(11)+0xc8ull), 4));
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x6_);
    XST((R(2)), x2_, 4);
    x_MULSS(&x0_, x6_);
    XST((R(2)+0x4ull), x1_, 4);
    x_MULSS(&x5_, x6_);
    XST((R(2)+0x8ull), x0_, 4);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x3_, x6_);
    XST((R(2)+0x10ull), x5_, 4);
    XST((R(2)+0x14ull), x4_, 4);
    XST((R(2)+0x18ull), x3_, 4);
    goto L_1a200a9;
L_1a200a9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a201ae; }
    goto L_1a200b2;
L_1a200b2:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t a_ = R(8), b_ = 0x9cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x28ull), R(7));
    R(9) = (uint32_t)(0x4cull);
    R(3) = (uint32_t)((R(1)+0xffffffffffffffffull));
    goto L_1a200d0;
L_1a200d0:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    R(7) = (R(6)+R(0)*4);
    { uint64_t a_ = LD8((R(8))), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a2018e; }
    goto L_1a200e4;
L_1a200e4:
    goto L_1a200f0;
L_1a200f0:
    x3_ = x6_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x_MULSS(&x3_, XLD((R(7)+R(0)*4), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(9)+R(1)*8);
    { uint64_t a_ = R(0), b_ = LD64((R(11)+0x210ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(9)+R(1)*8);
    x0_ = x3_;
    x1_ = x3_;
    x2_ = x3_;
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x1_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x1_, XLD((R(2)), 4));
    x_ADDSS(&x2_, XLD((R(2)+0x4ull), 4));
    XST((R(2)+0xfffffffffffffffcull), x0_, 4);
    x0_ = x3_;
    XST((R(2)), x1_, 4);
    x1_ = x3_;
    XST((R(2)+0x4ull), x2_, 4);
    R(0) = LD64((R(11)+0x210ull));
    x_MULSS(&x0_, XLD((R(1)+R(0)+0xcull), 4));
    x_MULSS(&x1_, XLD((R(1)+R(0)+0x10ull), 4));
    x_MULSS(&x3_, XLD((R(1)+R(0)+0x14ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x3_, XLD((R(2)+0x14ull), 4));
    XST((R(2)+0xcull), x0_, 4);
    XST((R(2)+0x10ull), x1_, 4);
    XST((R(2)+0x14ull), x3_, 4);
    R(0) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1a20188ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1a200f0; }
    goto L_1a2018e;
L_1a2018e:
    { uint64_t a_ = R(8), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1a2019eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1a200d0; }
    goto L_1a201a4;
L_1a201a4:
    R(7) = LDS64((R(4)+0x28ull));
    R(3) = LDS64((R(4)+0x20ull));
    goto L_1a201ae;
L_1a201ae:
    R(5) = LDS64((R(4)+0x30ull));
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}
