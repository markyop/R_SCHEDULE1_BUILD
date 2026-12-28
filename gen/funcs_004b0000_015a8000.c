#define LIFTED 1
#include "rt.h"
void F_15a9ab0(CPU* __restrict);
void F_15a9b30(CPU* __restrict);
void F_15a9b60(CPU* __restrict);
void F_15a9be0(CPU* __restrict);
void F_15a9ce0(CPU* __restrict);
void F_15ab010(CPU* __restrict);
void F_15ab020(CPU* __restrict);
void F_15ab090(CPU* __restrict);
void F_15ab130(CPU* __restrict);
void F_15ab270(CPU* __restrict);
void F_15ab620(CPU* __restrict);
void F_15ab900(CPU* __restrict);
void F_15abf60(CPU* __restrict);
void F_15abf80(CPU* __restrict);
void F_15ac230(CPU* __restrict);
void F_15ac4f0(CPU* __restrict);
void F_15ac6e0(CPU* __restrict);
void F_15ac8d0(CPU* __restrict);
void F_15aca30(CPU* __restrict);
void F_15acd20(CPU* __restrict);
void F_15ad4e0(CPU* __restrict);
void F_15ad640(CPU* __restrict);
void F_15b35b0(CPU* __restrict);
void F_15b3600(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cc6404(CPU* __restrict);
void F_1cd6e98(CPU* __restrict);
void F_1cd95ec(CPU* __restrict);
void F_60c110(CPU* __restrict);
void F_7f9240(CPU* __restrict);
void F_7fa230(CPU* __restrict);
void F_807830(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_80a170(CPU* __restrict);
void F_80a390(CPU* __restrict);
void F_80e500(CPU* __restrict);

void F_15a9ab0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_15a9ab0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)), R(0));
    R(7) = R(2);
    ST64((R(1)+0x10ull), R(0));
    R(3) = R(1);
    ST64((R(1)+0x18ull), 0x1ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15a9b09; }
    goto L_15a9ada;
L_15a9ada:
    R(1) = 0x1dab61aull;
    STS32((R(4)+0x30ull), 0x48ull);
    STS64((R(4)+0x28ull), R(1));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((R(0)+0x10ull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x15a9b09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15a9b09;
L_15a9b09:
    ST64((R(3)), R(0));
    R(0) = (R(7)+R(7));
    ST64((R(3)+0x18ull), R(0));
    R(0) = R(3);
    ST64((R(3)+0x10ull), R(7));
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_15a9b30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_15a9b30:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15a9b4d; }
    goto L_15a9b35;
L_15a9b35:
    goto L_15a9b40;
L_15a9b40:
    x_ADDSS(&x2_, XLD((R(1)), 4));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; rt_loop_tick(c, 0x15a9b4bull); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x2_ = c->x[2];  } goto L_15a9b40; }
    goto L_15a9b4d;
L_15a9b4d:
    x0_ = x2_;
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_15a9b60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_15a9b60:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x40ull), x6_, 16);
    R(3) = R(1);
    XSTS((R(4)+0x30ull), x7_, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    x8_ = XLD((R(2)), 16);
    x0_ = x8_;
    x_PSHUFD(&x6_, x8_, 85);
    x0_.q[0] = x8_.q[1];
    R(4) -= 8; STS64(R(4), 0x15a9b90ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x15a9b9bull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x6_ = x0_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x15a9ba7ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x8_ = XLDS((R(4)+0x20ull), 16);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x0_, x6_);
    R(0) = R(3);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x_UNPCKLPS(&x7_, x1_);
    x0_.q[1] = x7_.q[0];
    x_MULPS(&x0_, XLDS(0x1f6fb00ull, 16));
    x7_ = XLDS((R(4)+0x30ull), 16);
    XST((R(3)), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_15a9be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_15a9be0:
    x0_ = XLD((R(1)), 4);
    x_XORPS(&x1_, x1_);
    x2_ = XLDS(0x1f6f530ull, 16);
    x4_ = x0_;
    x3_ = XLDS(0x1f702d0ull, 16);
    x5_ = x0_;
    x_ANDPS(&x5_, XLDS(0x1f6ffe0ull, 16));
    x_ADDSS(&x5_, XLDS(0x1f6dda0ull, 4));
    x0_ = x5_;
    x_DIVSS(&x0_, XLDS(0x1f6de98ull, 4));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x1_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, XLDS(0x1f6de98ull, 4));
    x_SUBSS(&x5_, x1_);
    x1_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x1_, x4_);
    x4_ = XLDS(0x1f6f590ull, 16);
    x_SUBSS(&x5_, XLDS(0x1f6dda0ull, 4));
    x_PXOR(&x1_, x5_);
    x0_ = x5_;
    x_MULSS(&x1_, XLDS(0x1f6da9cull, 4));
    x_MAXSS(&x1_, XLDS(0x1f6e1d8ull, 4));
    x_MINSS(&x1_, XLDS(0x1f6dc08ull, 4));
    x0_ = x1_;
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x2_, XLDS(0x1f6e940ull, 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f702a0ull, 16);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x4_, x2_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x3_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x3_, XLDS(0x1f6fd80ull, 16));
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x3_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x2_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x3_, x4_);
    x_PSHUFD(&x1_, x3_, 255);
    x_DIVSS(&x3_, x1_);
    x0_ = x3_;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_15a9ce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_15a9ce0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffe88ull);
    { uint64_t a_ = R(4), b_ = 0x278ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(0xc8ull);
    R(1) = 0x20f73c8ull;
    R(4) -= 8; STS64(R(4), 0x15a9d0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7f9240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x20f73c8ull);
    R(2) = 0x1ed0740ull;
    R(8) = (uint32_t)(0x9ull);
    R(4) -= 8; STS64(R(4), 0x15a9d26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x20f73c8ull);
    R(2) = 0x1f148c0ull;
    { uint64_t a_ = R(1), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(0x9ull);
    R(4) -= 8; STS64(R(4), 0x15a9d43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x20f73c8ull);
    R(2) = 0x1f149d0ull;
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(0x9ull);
    R(4) -= 8; STS64(R(4), 0x15a9d60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x20f73c8ull);
    R(2) = 0x1f149b8ull;
    { uint64_t a_ = R(1), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(0x9ull);
    R(4) -= 8; STS64(R(4), 0x15a9d7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x20f73c8ull);
    R(2) = 0x1f149a0ull;
    { uint64_t a_ = R(1), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(0x9ull);
    R(4) -= 8; STS64(R(4), 0x15a9d9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x20f73c8ull);
    R(2) = 0x1f14988ull;
    { uint64_t a_ = R(1), b_ = 0xc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(0x9ull);
    R(4) -= 8; STS64(R(4), 0x15a9dbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x20f73c8ull);
    R(2) = 0x1f14aa0ull;
    { uint64_t a_ = R(1), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(0x9ull);
    R(4) -= 8; STS64(R(4), 0x15a9dddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x20f73c8ull);
    R(2) = 0x1f148d0ull;
    { uint64_t a_ = R(1), b_ = 0x118ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(0x7ull);
    R(4) -= 8; STS64(R(4), 0x15a9dfdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x20f73c8ull);
    R(2) = 0x1f149e0ull;
    { uint64_t a_ = R(1), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(0x7ull);
    R(4) -= 8; STS64(R(4), 0x15a9e1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x20f73c8ull);
    R(2) = 0x1f149c8ull;
    { uint64_t a_ = R(1), b_ = 0x168ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(0x7ull);
    R(4) -= 8; STS64(R(4), 0x15a9e3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x20f73c8ull);
    R(2) = 0x1f149b0ull;
    { uint64_t a_ = R(1), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(0x7ull);
    R(4) -= 8; STS64(R(4), 0x15a9e5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x20f73c8ull);
    R(2) = 0x1f14998ull;
    { uint64_t a_ = R(1), b_ = 0x1b8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(0x7ull);
    R(4) -= 8; STS64(R(4), 0x15a9e7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x20f73c8ull);
    R(2) = 0x1f14ab0ull;
    { uint64_t a_ = R(1), b_ = 0x1e0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(0x7ull);
    R(4) -= 8; STS64(R(4), 0x15a9e9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x20f73c8ull);
    R(2) = 0x1f14a98ull;
    R(7) = (uint32_t)(0xeull);
    { uint64_t a_ = R(1), b_ = 0x208ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((R(7)+0xfffffffffffffff9ull));
    R(4) -= 8; STS64(R(4), 0x15a9ec0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = 0x4b0000ull;
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_15a9ed0;
L_15a9ed0:
    R(0) = R(13);
    STS32((R(5)+0xffffffffffffffacull), 0x1ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = 0xffffffffffffffffull;
    STS8((R(5)+0xffffffffffffff88ull), 0x0ull);
    STS8((R(5)+0xffffffffffffffa0ull), 0x18ull);
    STS8((R(5)+0xffffffffffffffa8ull), 0x1ull);
    R(3) = (R(0)+0x1a65980ull);
    R(0) = (uint32_t)(LD32((R(0)+R(6)+0x1a65980ull)));
    R(2) = LD64((R(6)+R(0)*8+0x1a246e0ull));
    goto L_15a9f10;
L_15a9f10:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(2)+R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15a9f18ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15a9f10; }
    goto L_15a9f1a;
L_15a9f1a:
    R(1) = (R(5)+0xffffffffffffff88ull);
    R(4) -= 8; STS64(R(4), 0x15a9f23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (uint32_t)(0x1ull);
    R(2) = 0x1ec8384ull;
    R(1) = (R(5)+0xffffffffffffff88ull);
    R(4) -= 8; STS64(R(4), 0x15a9f39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffa8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffacull)));
    STS32((R(5)+0xecull), (uint64_t)(uint32_t)R(0));
    STS8((R(5)+0xc8ull), 0x0ull);
    STS8((R(5)+0xe0ull), 0x18ull);
    STS8((R(5)+0xe8ull), 0x1ull);
    if (CC_NE(&F)) { goto L_15a9f71; }
    goto L_15a9f5d;
L_15a9f5d:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0xffffffffffffffa0ull)));
    R(2) = (R(5)+0xffffffffffffff88ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15a9f79;
L_15a9f71:
    R(8) = LDS64((R(5)+0xffffffffffffff98ull));
    R(2) = LDS64((R(5)+0xffffffffffffff88ull));
    goto L_15a9f79;
L_15a9f79:
    R(1) = (R(5)+0xc8ull);
    R(4) -= 8; STS64(R(4), 0x15a9f85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = 0x1f00480ull;
    R(1) = (R(5)+0xc8ull);
    R(4) -= 8; STS64(R(4), 0x15a9f9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffa8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffacull)));
    STS32((R(5)+0xc4ull), (uint64_t)(uint32_t)R(0));
    STS8((R(5)+0xa0ull), 0x0ull);
    STS8((R(5)+0xb8ull), 0x18ull);
    STS8((R(5)+0xc0ull), 0x1ull);
    if (CC_NE(&F)) { goto L_15a9fd6; }
    goto L_15a9fc2;
L_15a9fc2:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0xffffffffffffffa0ull)));
    R(2) = (R(5)+0xffffffffffffff88ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15a9fde;
L_15a9fd6:
    R(8) = LDS64((R(5)+0xffffffffffffff98ull));
    R(2) = LDS64((R(5)+0xffffffffffffff88ull));
    goto L_15a9fde;
L_15a9fde:
    R(1) = (R(5)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x15a9feaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = 0x1f00484ull;
    R(1) = (R(5)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x15aa003ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffa8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffacull)));
    STS32((R(5)+0x9cull), (uint64_t)(uint32_t)R(0));
    STS8((R(5)+0x78ull), 0x0ull);
    STS8((R(5)+0x90ull), 0x18ull);
    STS8((R(5)+0x98ull), 0x1ull);
    if (CC_NE(&F)) { goto L_15aa038; }
    goto L_15aa024;
L_15aa024:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0xffffffffffffffa0ull)));
    R(2) = (R(5)+0xffffffffffffff88ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15aa040;
L_15aa038:
    R(8) = LDS64((R(5)+0xffffffffffffff98ull));
    R(2) = LDS64((R(5)+0xffffffffffffff88ull));
    goto L_15aa040;
L_15aa040:
    R(1) = (R(5)+0x78ull);
    R(4) -= 8; STS64(R(4), 0x15aa049ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = 0x1f00404ull;
    R(1) = (R(5)+0x78ull);
    R(4) -= 8; STS64(R(4), 0x15aa05full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(3)+R(6))));
    R(8) = 0xffffffffffffffffull;
    STS32((R(4)+0x7cull), 0x1ull);
    STS8((R(4)+0x58ull), 0x0ull);
    STS8((R(4)+0x70ull), 0x18ull);
    R(2) = LD64((R(6)+R(0)*8+0x1a246e0ull));
    STS8((R(4)+0x78ull), 0x1ull);
    goto L_15aa090;
L_15aa090:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(2)+R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15aa098ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15aa090; }
    goto L_15aa09a;
L_15aa09a:
    R(1) = (R(4)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x15aa0a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (uint32_t)(0x1ull);
    R(2) = 0x1ec837cull;
    R(1) = (R(4)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x15aa0bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LDS8((R(4)+0x78ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x7cull)));
    STS32((R(5)+0x74ull), (uint64_t)(uint32_t)R(0));
    STS8((R(5)+0x50ull), 0x0ull);
    STS8((R(5)+0x68ull), 0x18ull);
    STS8((R(5)+0x70ull), 0x1ull);
    if (CC_NE(&F)) { goto L_15aa0eb; }
    goto L_15aa0d5;
L_15aa0d5:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(4)+0x70ull)));
    R(2) = (R(4)+0x58ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15aa0f5;
L_15aa0eb:
    R(8) = LDS64((R(4)+0x68ull));
    R(2) = LDS64((R(4)+0x58ull));
    goto L_15aa0f5;
L_15aa0f5:
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x15aa0feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = 0x1f00480ull;
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x15aa114ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LDS8((R(4)+0x78ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x7cull)));
    STS32((R(5)+0x4cull), (uint64_t)(uint32_t)R(0));
    STS8((R(5)+0x28ull), 0x0ull);
    STS8((R(5)+0x40ull), 0x18ull);
    STS8((R(5)+0x48ull), 0x1ull);
    if (CC_NE(&F)) { goto L_15aa144; }
    goto L_15aa12e;
L_15aa12e:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(4)+0x70ull)));
    R(2) = (R(4)+0x58ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15aa14e;
L_15aa144:
    R(8) = LDS64((R(4)+0x68ull));
    R(2) = LDS64((R(4)+0x58ull));
    goto L_15aa14e;
L_15aa14e:
    R(1) = (R(5)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x15aa157ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = 0x1f00484ull;
    R(1) = (R(5)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x15aa16dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LDS8((R(4)+0x78ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x7cull)));
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    STS8((R(5)), 0x0ull);
    STS8((R(5)+0x18ull), 0x18ull);
    STS8((R(5)+0x20ull), 0x1ull);
    if (CC_NE(&F)) { goto L_15aa19d; }
    goto L_15aa187;
L_15aa187:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(4)+0x70ull)));
    R(2) = (R(4)+0x58ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15aa1a7;
L_15aa19d:
    R(8) = LDS64((R(4)+0x68ull));
    R(2) = LDS64((R(4)+0x58ull));
    goto L_15aa1a7;
L_15aa1a7:
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0x15aa1b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = 0x1f00404ull;
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0x15aa1c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LDS8((R(4)+0x78ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x7cull)));
    STS32((R(5)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    STS8((R(5)+0xffffffffffffffd8ull), 0x0ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x18ull);
    STS8((R(5)+0xfffffffffffffff8ull), 0x1ull);
    if (CC_NE(&F)) { goto L_15aa1f6; }
    goto L_15aa1e0;
L_15aa1e0:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(4)+0x70ull)));
    R(2) = (R(4)+0x58ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15aa200;
L_15aa1f6:
    R(8) = LDS64((R(4)+0x68ull));
    R(2) = LDS64((R(4)+0x58ull));
    goto L_15aa200;
L_15aa200:
    R(1) = (R(5)+0xffffffffffffffd8ull);
    R(4) -= 8; STS64(R(4), 0x15aa209ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = 0x1f00408ull;
    R(1) = (R(5)+0xffffffffffffffd8ull);
    R(4) -= 8; STS64(R(4), 0x15aa21full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64(0x20f73c8ull);
    R(1) = (R(0)+R(1)*8);
    R(0) = (R(5)+0xc8ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa275; }
    goto L_15aa23f;
L_15aa23f:
    { uint64_t a_ = LDS8((R(5)+0xe8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa262; }
    goto L_15aa248;
L_15aa248:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0xe0ull)));
    R(2) = (R(5)+0xc8ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15aa270;
L_15aa262:
    R(8) = LDS64((R(5)+0xd8ull));
    R(2) = LDS64((R(5)+0xc8ull));
    goto L_15aa270;
L_15aa270:
    R(4) -= 8; STS64(R(4), 0x15aa275ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa275;
L_15aa275:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64(0x20f73c8ull);
    R(1) = (R(0)+R(1)*8);
    R(0) = (R(5)+0xa0ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa2cb; }
    goto L_15aa295;
L_15aa295:
    { uint64_t a_ = LDS8((R(5)+0xc0ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa2b8; }
    goto L_15aa29e;
L_15aa29e:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0xb8ull)));
    R(2) = (R(5)+0xa0ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15aa2c6;
L_15aa2b8:
    R(8) = LDS64((R(5)+0xb0ull));
    R(2) = LDS64((R(5)+0xa0ull));
    goto L_15aa2c6;
L_15aa2c6:
    R(4) -= 8; STS64(R(4), 0x15aa2cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa2cb;
L_15aa2cb:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64(0x20f73c8ull);
    R(1) = (R(0)+R(1)*8);
    R(0) = (R(5)+0x78ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa318; }
    goto L_15aa2e8;
L_15aa2e8:
    { uint64_t a_ = LDS8((R(5)+0x98ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa308; }
    goto L_15aa2f1;
L_15aa2f1:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0x90ull)));
    R(2) = (R(5)+0x78ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15aa313;
L_15aa308:
    R(8) = LDS64((R(5)+0x88ull));
    R(2) = LDS64((R(5)+0x78ull));
    goto L_15aa313;
L_15aa313:
    R(4) -= 8; STS64(R(4), 0x15aa318ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa318;
L_15aa318:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64(0x20f73c8ull);
    R(1) = (R(0)+R(1)*8);
    R(0) = (R(5)+0x50ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa35c; }
    goto L_15aa335;
L_15aa335:
    { uint64_t a_ = LDS8((R(5)+0x70ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa34f; }
    goto L_15aa33b;
L_15aa33b:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0x68ull)));
    R(2) = (R(5)+0x50ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15aa357;
L_15aa34f:
    R(8) = LDS64((R(5)+0x60ull));
    R(2) = LDS64((R(5)+0x50ull));
    goto L_15aa357;
L_15aa357:
    R(4) -= 8; STS64(R(4), 0x15aa35cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa35c;
L_15aa35c:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64(0x20f73c8ull);
    R(1) = (R(0)+R(1)*8);
    R(0) = (R(5)+0x28ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa3a0; }
    goto L_15aa379;
L_15aa379:
    { uint64_t a_ = LDS8((R(5)+0x48ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa393; }
    goto L_15aa37f;
L_15aa37f:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0x40ull)));
    R(2) = (R(5)+0x28ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15aa39b;
L_15aa393:
    R(8) = LDS64((R(5)+0x38ull));
    R(2) = LDS64((R(5)+0x28ull));
    goto L_15aa39b;
L_15aa39b:
    R(4) -= 8; STS64(R(4), 0x15aa3a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa3a0;
L_15aa3a0:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64(0x20f73c8ull);
    R(1) = (R(0)+R(1)*8);
    R(0) = (R(5));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa3e4; }
    goto L_15aa3bd;
L_15aa3bd:
    { uint64_t a_ = LDS8((R(5)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa3d7; }
    goto L_15aa3c3;
L_15aa3c3:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0x18ull)));
    R(2) = (R(5));
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15aa3df;
L_15aa3d7:
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = LDS64((R(5)));
    goto L_15aa3df;
L_15aa3df:
    R(4) -= 8; STS64(R(4), 0x15aa3e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa3e4;
L_15aa3e4:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64(0x20f73c8ull);
    R(1) = (R(0)+R(1)*8);
    R(0) = (R(5)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa428; }
    goto L_15aa401;
L_15aa401:
    { uint64_t a_ = LDS8((R(5)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa41b; }
    goto L_15aa407;
L_15aa407:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(2) = (R(5)+0xffffffffffffffd8ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15aa423;
L_15aa41b:
    R(8) = LDS64((R(5)+0xffffffffffffffe8ull));
    R(2) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_15aa423;
L_15aa423:
    R(4) -= 8; STS64(R(4), 0x15aa428ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa428;
L_15aa428:
    { uint64_t a_ = LDS8((R(5)+0xfffffffffffffff8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa6b5; }
    goto L_15aa432;
L_15aa432:
    R(15) = LDS64((R(5)+0xffffffffffffffd8ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xfffffffffffffffcull)));
    R(14) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa6b5; }
    goto L_15aa44a;
L_15aa44a:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa684; }
    goto L_15aa458;
L_15aa458:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15aa5dc; }
    goto L_15aa461;
L_15aa461:
    R(0) = R(14);
    { uint64_t a_ = LD64((R(0)+0x1840ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa577; }
    goto L_15aa472;
L_15aa472:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa577; }
    goto L_15aa47b;
L_15aa47b:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa59d; }
    goto L_15aa48c;
L_15aa48c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x15aa494ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa59d; }
    goto L_15aa4a0;
L_15aa4a0:
    { uint64_t a_ = R(15), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa524; }
    goto L_15aa4a9;
L_15aa4a9:
    R(12) = LD64((R(15)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa4cd; }
    goto L_15aa4b2;
L_15aa4b2:
    R(1) = LD64((R(0)));
    R(2) = R(12);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15aa4c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = R(15);
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_15aa4d7;
L_15aa4cd:
    R(1) = R(15);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_15aa4d7;
L_15aa4d7:
    R(0) = (uint32_t)(LD32((R(15)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(6)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(6)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(6)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(15)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(15)+0xfffffffffffffff8ull), r_);
    }
    goto L_15aa500;
L_15aa500:
    R(0) = LD64((R(6)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(6)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa51d; }
    goto L_15aa517;
L_15aa517:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15aa51bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15aa500; }
    goto L_15aa51d;
L_15aa51d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15aa595;
L_15aa524:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(15), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15aa573; }
    goto L_15aa530;
L_15aa530:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15aa573; }
    goto L_15aa53c;
L_15aa53c:
    R(2) = R(15);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15aa547ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint32_t)(LD32((R(15)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(6)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(6)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(6)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(15)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(15)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_15aa595;
L_15aa573:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_15aa595;
L_15aa577:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x15aa585ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(15);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15aa595ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_15aa595;
L_15aa595:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa6b5; }
    goto L_15aa59d;
L_15aa59d:
    R(1) = LD64((R(14)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x15aa5aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa5d3; }
    goto L_15aa5b4;
L_15aa5b4:
    R(2) = (R(5)+0x1c0ull);
    goto L_15aa5bb;
L_15aa5bb:
    R(4) -= 8; STS64(R(4), 0x15aa5c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(15);
    R(1) = R(14);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0x15aa5ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa6b5;
L_15aa5d3:
    R(2) = (R(5)+0x1c8ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15aa5daull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15aa5bb;
L_15aa5dc:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x15aa5eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(15);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15aa5faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa6b5; }
    goto L_15aa602;
L_15aa602:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x1d0ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x15aa614ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa684; }
    goto L_15aa61c;
L_15aa61c:
    R(6) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15aa66f; }
    goto L_15aa627;
L_15aa627:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0xffffffffffffff80ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x15aa638ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(6)+R(6)*2);
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffff80ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa65a; }
    goto L_15aa645;
L_15aa645:
    R(8) = (uint32_t)(LD32((R(14)+R(0)*8+0x3244ull)));
    R(2) = R(15);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x15aa658ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa6b5;
L_15aa65a:
    R(8) = (uint32_t)(LD32((R(14)+R(0)*8+0x3248ull)));
    R(2) = R(15);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x15aa66dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa6b5;
L_15aa66f:
    R(8) = (uint32_t)(LD32((R(14)+R(3)*4+0x278cull)));
    R(2) = R(15);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x15aa682ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa6b5;
L_15aa684:
    R(2) = R(15);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x15aa68full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa6a3; }
    goto L_15aa694;
L_15aa694:
    R(8) = LD64((R(0)));
    R(2) = R(15);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x15aa6a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_15aa6b5;
L_15aa6a3:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa6b5; }
    goto L_15aa6ad;
L_15aa6ad:
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x15aa6b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa6b5;
L_15aa6b5:
    { uint64_t a_ = LDS8((R(5)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa940; }
    goto L_15aa6bf;
L_15aa6bf:
    R(15) = LDS64((R(5)));
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x24ull)));
    R(14) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa940; }
    goto L_15aa6d7;
L_15aa6d7:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa90f; }
    goto L_15aa6e5;
L_15aa6e5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15aa867; }
    goto L_15aa6ee;
L_15aa6ee:
    R(0) = R(14);
    { uint64_t a_ = LD64((R(0)+0x1840ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa804; }
    goto L_15aa6ff;
L_15aa6ff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa804; }
    goto L_15aa708;
L_15aa708:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa82a; }
    goto L_15aa719;
L_15aa719:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x15aa721ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa82a; }
    goto L_15aa72d;
L_15aa72d:
    { uint64_t a_ = R(15), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa7b1; }
    goto L_15aa736;
L_15aa736:
    R(12) = LD64((R(15)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa75a; }
    goto L_15aa73f;
L_15aa73f:
    R(1) = LD64((R(0)));
    R(2) = R(12);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15aa74full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = R(15);
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_15aa764;
L_15aa75a:
    R(1) = R(15);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_15aa764;
L_15aa764:
    R(0) = (uint32_t)(LD32((R(15)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(6)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(6)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(6)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(15)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(15)+0xfffffffffffffff8ull), r_);
    }
    goto L_15aa790;
L_15aa790:
    R(0) = LD64((R(6)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(6)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa7ad; }
    goto L_15aa7a7;
L_15aa7a7:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15aa7abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15aa790; }
    goto L_15aa7ad;
L_15aa7ad:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_15aa822;
L_15aa7b1:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(15), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15aa800; }
    goto L_15aa7bd;
L_15aa7bd:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15aa800; }
    goto L_15aa7c9;
L_15aa7c9:
    R(2) = R(15);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15aa7d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint32_t)(LD32((R(15)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(6)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(6)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(6)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(15)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(15)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_15aa822;
L_15aa800:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_15aa822;
L_15aa804:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x15aa812ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(15);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15aa822ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_15aa822;
L_15aa822:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa940; }
    goto L_15aa82a;
L_15aa82a:
    R(1) = LD64((R(14)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x15aa837ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x1d8ull);
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa84f; }
    goto L_15aa848;
L_15aa848:
    R(2) = (R(5)+0x168ull);
    goto L_15aa84f;
L_15aa84f:
    R(4) -= 8; STS64(R(4), 0x15aa854ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(15);
    R(1) = R(14);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0x15aa862ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa940;
L_15aa867:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x15aa875ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(15);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15aa885ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa940; }
    goto L_15aa88d;
L_15aa88d:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x16cull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x15aa89full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa90f; }
    goto L_15aa8a7;
L_15aa8a7:
    R(6) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15aa8fa; }
    goto L_15aa8b2;
L_15aa8b2:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0xffffffffffffff80ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x15aa8c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(6)+R(6)*2);
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffff80ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa8e5; }
    goto L_15aa8d0;
L_15aa8d0:
    R(8) = (uint32_t)(LD32((R(14)+R(0)*8+0x3244ull)));
    R(2) = R(15);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x15aa8e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa940;
L_15aa8e5:
    R(8) = (uint32_t)(LD32((R(14)+R(0)*8+0x3248ull)));
    R(2) = R(15);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x15aa8f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa940;
L_15aa8fa:
    R(8) = (uint32_t)(LD32((R(14)+R(3)*4+0x278cull)));
    R(2) = R(15);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x15aa90dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa940;
L_15aa90f:
    R(2) = R(15);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x15aa91aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa92e; }
    goto L_15aa91f;
L_15aa91f:
    R(8) = LD64((R(0)));
    R(2) = R(15);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x15aa92cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_15aa940;
L_15aa92e:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aa940; }
    goto L_15aa938;
L_15aa938:
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x15aa940ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa940;
L_15aa940:
    { uint64_t a_ = LDS8((R(5)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa95a; }
    goto L_15aa946;
L_15aa946:
    R(8) = (uint32_t)(LDS32((R(5)+0x4cull)));
    R(2) = LDS64((R(5)+0x28ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x15aa95aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa95a;
L_15aa95a:
    { uint64_t a_ = LDS8((R(5)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa974; }
    goto L_15aa960;
L_15aa960:
    R(8) = (uint32_t)(LDS32((R(5)+0x74ull)));
    R(2) = LDS64((R(5)+0x50ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x15aa974ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa974;
L_15aa974:
    { uint64_t a_ = LDS8((R(4)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa991; }
    goto L_15aa97b;
L_15aa97b:
    R(8) = (uint32_t)(LDS32((R(4)+0x7cull)));
    R(2) = LDS64((R(4)+0x58ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x15aa991ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa991;
L_15aa991:
    { uint64_t a_ = LDS8((R(5)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa9b1; }
    goto L_15aa99a;
L_15aa99a:
    R(8) = (uint32_t)(LDS32((R(5)+0x9cull)));
    R(2) = LDS64((R(5)+0x78ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x15aa9b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa9b1;
L_15aa9b1:
    { uint64_t a_ = LDS8((R(5)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa9d4; }
    goto L_15aa9ba;
L_15aa9ba:
    R(8) = (uint32_t)(LDS32((R(5)+0xc4ull)));
    R(2) = LDS64((R(5)+0xa0ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x15aa9d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa9d4;
L_15aa9d4:
    { uint64_t a_ = LDS8((R(5)+0xe8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aa9f7; }
    goto L_15aa9dd;
L_15aa9dd:
    R(8) = (uint32_t)(LDS32((R(5)+0xecull)));
    R(2) = LDS64((R(5)+0xc8ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x15aa9f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aa9f7;
L_15aa9f7:
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aaa11; }
    goto L_15aa9fd;
L_15aa9fd:
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffffacull)));
    R(2) = LDS64((R(5)+0xffffffffffffff88ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x15aaa11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aaa11;
L_15aaa11:
    { uint64_t a_ = R(13), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(13) = r_;
    }
    R(6) = 0x4b0000ull;
    R(12) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15aaa25ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15a9ed0; }
    goto L_15aaa2b;
L_15aaa2b:
    R(3) = 0x1ed4520ull;
    R(6) = 0x1ed46d8ull;
    goto L_15aaa40;
L_15aaa40:
    R(2) = LD64((R(3)));
    R(8) = 0xffffffffffffffffull;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_15aaa50;
L_15aaa50:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(2)+R(8))), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15aaa57ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15aaa50; }
    goto L_15aaa59;
L_15aaa59:
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64(0x20f73c8ull);
    R(1) = (R(0)+R(1)*8);
    R(4) -= 8; STS64(R(4), 0x15aaa6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15aaa74ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15aaa40; }
    goto L_15aaa76;
L_15aaa76:
    R(14) = 0x1ed5608ull;
    R(6) = R(14);
    R(12) = 0x1ed5630ull;
    R(15) = 0x1ed5650ull;
    R(13) = 0x1ed5630ull;
    goto L_15aaa95;
L_15aaa95:
    R(3) = R(12);
    goto L_15aaaa0;
L_15aaaa0:
    R(8) = (uint32_t)(0x9ull);
    STS32((R(4)+0x54ull), 0x1ull);
    R(2) = 0x1f15950ull;
    STS8((R(4)+0x30ull), 0x0ull);
    R(1) = (R(4)+0x30ull);
    STS8((R(4)+0x48ull), 0x18ull);
    STS8((R(4)+0x50ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x15aaaceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(6)));
    R(8) = 0xffffffffffffffffull;
    goto L_15aaae0;
L_15aaae0:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(2)+R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15aaae8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15aaae0; }
    goto L_15aaaea;
L_15aaaea:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x15aaaf4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (uint32_t)(0x1ull);
    R(2) = 0x1e46c70ull;
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x15aab0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(3)));
    R(8) = 0xffffffffffffffffull;
    goto L_15aab15;
L_15aab15:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(2)+R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15aab1dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15aab15; }
    goto L_15aab1f;
L_15aab1f:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x15aab29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64(0x20f73c8ull);
    R(1) = (R(0)+R(1)*8);
    R(0) = (R(4)+0x30ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aab73; }
    goto L_15aab47;
L_15aab47:
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aab64; }
    goto L_15aab4e;
L_15aab4e:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(4)+0x48ull)));
    R(2) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15aab6e;
L_15aab64:
    R(8) = LDS64((R(4)+0x40ull));
    R(2) = LDS64((R(4)+0x30ull));
    goto L_15aab6e;
L_15aab6e:
    R(4) -= 8; STS64(R(4), 0x15aab73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aab73;
L_15aab73:
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aab90; }
    goto L_15aab7a;
L_15aab7a:
    R(8) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(2) = LDS64((R(4)+0x30ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x15aab90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aab90;
L_15aab90:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15aab97ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15aaaa0; }
    goto L_15aab9d;
L_15aab9d:
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15aaba4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15aaa95; }
    goto L_15aabaa;
L_15aabaa:
    goto L_15aabb0;
L_15aabb0:
    R(3) = R(12);
    goto L_15aabc0;
L_15aabc0:
    R(8) = (uint32_t)(0xaull);
    STS32((R(4)+0x54ull), 0x1ull);
    R(2) = 0x1f15960ull;
    STS8((R(4)+0x30ull), 0x0ull);
    R(1) = (R(4)+0x30ull);
    STS8((R(4)+0x48ull), 0x18ull);
    STS8((R(4)+0x50ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x15aabeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(14)));
    R(8) = 0xffffffffffffffffull;
    goto L_15aac00;
L_15aac00:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(2)+R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15aac08ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15aac00; }
    goto L_15aac0a;
L_15aac0a:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x15aac14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (uint32_t)(0x1ull);
    R(2) = 0x1e46c70ull;
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x15aac2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(3)));
    R(8) = 0xffffffffffffffffull;
    goto L_15aac35;
L_15aac35:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(2)+R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15aac3dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15aac35; }
    goto L_15aac3f;
L_15aac3f:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x15aac49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64(0x20f73c8ull);
    R(1) = (R(0)+R(1)*8);
    R(0) = (R(4)+0x30ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aac93; }
    goto L_15aac67;
L_15aac67:
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aac84; }
    goto L_15aac6e;
L_15aac6e:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(4)+0x48ull)));
    R(2) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15aac8e;
L_15aac84:
    R(8) = LDS64((R(4)+0x40ull));
    R(2) = LDS64((R(4)+0x30ull));
    goto L_15aac8e;
L_15aac8e:
    R(4) -= 8; STS64(R(4), 0x15aac93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aac93;
L_15aac93:
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aacb0; }
    goto L_15aac9a;
L_15aac9a:
    R(8) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(2) = LDS64((R(4)+0x30ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x15aacb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aacb0;
L_15aacb0:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15aacb7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15aabc0; }
    goto L_15aacbd;
L_15aacbd:
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15aacc4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15aabb0; }
    goto L_15aacca;
L_15aacca:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = 0x4b0000ull;
    goto L_15aacd3;
L_15aacd3:
    { uint64_t a_ = R(3), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15aace2; }
    goto L_15aacd9;
L_15aacd9:
    R(0) = (uint32_t)(LD32((R(6)+R(3)*4+0x1a243c0ull)));
    goto L_15aace7;
L_15aace2:
    R(0) = (uint32_t)(0xffffffffull);
    goto L_15aace7;
L_15aace7:
    R(2) = LD64((R(6)+R(0)*8+0x1a246e0ull));
    R(8) = 0xffffffffffffffffull;
    STS32((R(5)+0xffffffffffffffd4ull), 0x1ull);
    STS8((R(5)+0xffffffffffffffb0ull), 0x0ull);
    STS8((R(5)+0xffffffffffffffc8ull), 0x18ull);
    STS8((R(5)+0xffffffffffffffd0ull), 0x1ull);
    goto L_15aad10;
L_15aad10:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(2)+R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15aad18ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15aad10; }
    goto L_15aad1a;
L_15aad1a:
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x15aad23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (uint32_t)(0x4ull);
    R(2) = 0x1f1596cull;
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x15aad39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffd0ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd4ull)));
    STS32((R(5)+0x164ull), (uint64_t)(uint32_t)R(0));
    STS8((R(5)+0x140ull), 0x0ull);
    STS8((R(5)+0x158ull), 0x18ull);
    STS8((R(5)+0x160ull), 0x1ull);
    if (CC_NE(&F)) { goto L_15aad71; }
    goto L_15aad5d;
L_15aad5d:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0xffffffffffffffc8ull)));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15aad79;
L_15aad71:
    R(8) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(2) = LDS64((R(5)+0xffffffffffffffb0ull));
    goto L_15aad79;
L_15aad79:
    R(1) = (R(5)+0x140ull);
    R(4) -= 8; STS64(R(4), 0x15aad85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = 0x1f00480ull;
    R(1) = (R(5)+0x140ull);
    R(4) -= 8; STS64(R(4), 0x15aad9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffd0ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd4ull)));
    STS32((R(5)+0x13cull), (uint64_t)(uint32_t)R(0));
    STS8((R(5)+0x118ull), 0x0ull);
    STS8((R(5)+0x130ull), 0x18ull);
    STS8((R(5)+0x138ull), 0x1ull);
    if (CC_NE(&F)) { goto L_15aadd6; }
    goto L_15aadc2;
L_15aadc2:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0xffffffffffffffc8ull)));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15aadde;
L_15aadd6:
    R(8) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(2) = LDS64((R(5)+0xffffffffffffffb0ull));
    goto L_15aadde;
L_15aadde:
    R(1) = (R(5)+0x118ull);
    R(4) -= 8; STS64(R(4), 0x15aadeaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = 0x1f00484ull;
    R(1) = (R(5)+0x118ull);
    R(4) -= 8; STS64(R(4), 0x15aae03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffd0ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd4ull)));
    STS32((R(5)+0x114ull), (uint64_t)(uint32_t)R(0));
    STS8((R(5)+0xf0ull), 0x0ull);
    STS8((R(5)+0x108ull), 0x18ull);
    STS8((R(5)+0x110ull), 0x1ull);
    if (CC_NE(&F)) { goto L_15aae3b; }
    goto L_15aae27;
L_15aae27:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0xffffffffffffffc8ull)));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15aae43;
L_15aae3b:
    R(8) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(2) = LDS64((R(5)+0xffffffffffffffb0ull));
    goto L_15aae43;
L_15aae43:
    R(1) = (R(5)+0xf0ull);
    R(4) -= 8; STS64(R(4), 0x15aae4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = 0x1f00404ull;
    R(1) = (R(5)+0xf0ull);
    R(4) -= 8; STS64(R(4), 0x15aae68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64(0x20f73c8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*4);
    R(1) = (R(2)+R(1)*8);
    R(0) = (R(5)+0x140ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aaec5; }
    goto L_15aae88;
L_15aae88:
    { uint64_t a_ = LDS8((R(5)+0x160ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aaeab; }
    goto L_15aae91;
L_15aae91:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0x158ull)));
    R(2) = (R(5)+0x140ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15aaeb9;
L_15aaeab:
    R(8) = LDS64((R(5)+0x150ull));
    R(2) = LDS64((R(5)+0x140ull));
    goto L_15aaeb9;
L_15aaeb9:
    R(4) -= 8; STS64(R(4), 0x15aaebeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64(0x20f73c8ull);
    goto L_15aaec5;
L_15aaec5:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (R(0)+R(0)*4);
    R(1) = (R(2)+R(0)*8);
    R(0) = (R(5)+0x118ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aaf1b; }
    goto L_15aaede;
L_15aaede:
    { uint64_t a_ = LDS8((R(5)+0x138ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aaf01; }
    goto L_15aaee7;
L_15aaee7:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0x130ull)));
    R(2) = (R(5)+0x118ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15aaf0f;
L_15aaf01:
    R(8) = LDS64((R(5)+0x128ull));
    R(2) = LDS64((R(5)+0x118ull));
    goto L_15aaf0f;
L_15aaf0f:
    R(4) -= 8; STS64(R(4), 0x15aaf14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64(0x20f73c8ull);
    goto L_15aaf1b;
L_15aaf1b:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (R(0)+R(0)*4);
    R(1) = (R(2)+R(0)*8);
    R(0) = (R(5)+0xf0ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15aaf6a; }
    goto L_15aaf34;
L_15aaf34:
    { uint64_t a_ = LDS8((R(5)+0x110ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aaf57; }
    goto L_15aaf3d;
L_15aaf3d:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0x108ull)));
    R(2) = (R(5)+0xf0ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15aaf65;
L_15aaf57:
    R(8) = LDS64((R(5)+0x100ull));
    R(2) = LDS64((R(5)+0xf0ull));
    goto L_15aaf65;
L_15aaf65:
    R(4) -= 8; STS64(R(4), 0x15aaf6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aaf6a;
L_15aaf6a:
    { uint64_t a_ = LDS8((R(5)+0x110ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aaf8d; }
    goto L_15aaf73;
L_15aaf73:
    R(8) = (uint32_t)(LDS32((R(5)+0x114ull)));
    R(2) = LDS64((R(5)+0xf0ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x15aaf8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aaf8d;
L_15aaf8d:
    { uint64_t a_ = LDS8((R(5)+0x138ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aafb0; }
    goto L_15aaf96;
L_15aaf96:
    R(8) = (uint32_t)(LDS32((R(5)+0x13cull)));
    R(2) = LDS64((R(5)+0x118ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x15aafb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aafb0;
L_15aafb0:
    { uint64_t a_ = LDS8((R(5)+0x160ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aafd3; }
    goto L_15aafb9;
L_15aafb9:
    R(8) = (uint32_t)(LDS32((R(5)+0x164ull)));
    R(2) = LDS64((R(5)+0x140ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x15aafd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aafd3;
L_15aafd3:
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15aafed; }
    goto L_15aafd9;
L_15aafd9:
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd4ull)));
    R(2) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x15aafedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_15aafed;
L_15aafed:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x15ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15aaff4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15aacd3; }
    goto L_15aaffa;
L_15aaffa:
    { uint64_t a_ = R(4), b_ = 0x278ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_15ab010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_15ab010:
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_15ab020(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_15ab020:
    x2_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x0_, x0_);
    x1_ = XLDS(0x1f6f840ull, 16);
    XST((R(1)), x0_, 16);
    XST((R(1)+0x10ull), x1_, 16);
    XST((R(1)+0x20ull), x2_, 16);
    XST((R(1)+0x30ull), x0_, 16);
    XST((R(1)+0x40ull), x1_, 16);
    XST((R(1)+0x50ull), x2_, 16);
    XST((R(1)+0x60ull), x0_, 16);
    XST((R(1)+0x70ull), x1_, 16);
    XST((R(1)+0x80ull), x2_, 16);
    XST((R(1)+0x90ull), x0_, 16);
    XST((R(1)+0xa0ull), x1_, 16);
    XST((R(1)+0xb0ull), x2_, 16);
    XST((R(1)+0xc0ull), x0_, 16);
    XST((R(1)+0xd0ull), x1_, 16);
    XST((R(1)+0xe0ull), x2_, 16);
    ST16((R(1)+0xf0ull), 0x0ull);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_15ab090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_15ab090:
    x1_ = XLDS(0x1f6f840ull, 16);
    x_XORPS(&x2_, x2_);
    x0_ = XLDS(0x1f6f970ull, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x2_, 16);
    XST((R(1)+0x20ull), x1_, 16);
    XST((R(1)+0x40ull), x2_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    XST((R(1)+0x60ull), x0_, 16);
    XST((R(1)+0x70ull), x2_, 16);
    XST((R(1)+0x80ull), x1_, 16);
    XST((R(1)+0x90ull), x0_, 16);
    XST((R(1)+0xa0ull), x2_, 16);
    XST((R(1)+0xb0ull), x1_, 16);
    XST((R(1)+0xc0ull), x0_, 16);
    XST((R(1)+0xd0ull), x2_, 16);
    XST((R(1)+0xe0ull), x1_, 16);
    XST((R(1)+0xf0ull), x0_, 16);
    ST64((R(1)+0x104ull), R(0));
    ST64((R(1)+0x10cull), R(0));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x100ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x120ull), x2_, 16);
    XST((R(1)+0x130ull), x1_, 16);
    XST((R(1)+0x140ull), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_15ab130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_15ab130:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ab13b; }
    goto L_15ab135;
L_15ab135:
    { uint64_t a_ = LD8((R(9))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ab184; }
    goto L_15ab13b;
L_15ab13b:
    x0_ = XLD((R(2)+0x10ull), 16);
    XST((R(1)+0x10ull), x0_, 16);
    x1_ = XLD((R(2)+0x20ull), 16);
    XST((R(1)+0x20ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(2)+0x30ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)+0x120ull), 16);
    XST((R(1)+0x120ull), x0_, 16);
    x1_ = XLD((R(2)+0x130ull), 16);
    XST((R(1)+0x130ull), x1_, 16);
    x0_ = XLD((R(2)+0x140ull), 16);
    XST((R(1)+0x140ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ab262; }
    goto L_15ab184;
L_15ab184:
    { uint64_t a_ = LD8((R(9)+0x7ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ab1e5; }
    goto L_15ab18b;
L_15ab18b:
    x0_ = XLD((R(2)+0x40ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x1_ = XLD((R(2)+0x50ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x0_ = XLD((R(2)+0x60ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    x0_ = XLD((R(2)+0xa0ull), 16);
    XST((R(1)+0xa0ull), x0_, 16);
    x1_ = XLD((R(2)+0xb0ull), 16);
    XST((R(1)+0xb0ull), x1_, 16);
    x0_ = XLD((R(2)+0xc0ull), 16);
    XST((R(1)+0xc0ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(2)+0x104ull)));
    ST32((R(1)+0x104ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x108ull)));
    ST32((R(1)+0x108ull), (uint64_t)(uint32_t)R(0));
    goto L_15ab1e5;
L_15ab1e5:
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    { unsigned n_ = (unsigned)(0x19ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ab256; }
    goto L_15ab1f0;
L_15ab1f0:
    x0_ = XLD((R(2)+0x70ull), 16);
    XST((R(1)+0x70ull), x0_, 16);
    x1_ = XLD((R(2)+0x80ull), 16);
    XST((R(1)+0x80ull), x1_, 16);
    x0_ = XLD((R(2)+0x90ull), 16);
    XST((R(1)+0x90ull), x0_, 16);
    x0_ = XLD((R(2)+0xd0ull), 16);
    XST((R(1)+0xd0ull), x0_, 16);
    x1_ = XLD((R(2)+0xe0ull), 16);
    XST((R(1)+0xe0ull), x1_, 16);
    x0_ = XLD((R(2)+0xf0ull), 16);
    XST((R(1)+0xf0ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(2)+0x10cull)));
    ST32((R(1)+0x10cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x110ull)));
    ST32((R(1)+0x110ull), (uint64_t)(uint32_t)R(0));
    goto L_15ab256;
L_15ab256:
    R(0) = (uint32_t)(LD32((R(2)+0x100ull)));
    ST32((R(1)+0x100ull), (uint64_t)(uint32_t)R(0));
    goto L_15ab262;
L_15ab262:
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_15ab270(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_15ab270:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LDS64((R(4)+0x50ull));
    XSTS((R(4)+0x10ull), x6_, 16);
    x6_ = x2_;
    x_SHUFPS(&x6_, x6_, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ab294; }
    goto L_15ab28a;
L_15ab28a:
    { uint64_t a_ = LD8((R(8))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ab374; }
    goto L_15ab294;
L_15ab294:
    x0_ = XLD((R(2)+0x10ull), 16);
    x4_ = XLDS(0x1f70450ull, 16);
    x_MULPS(&x0_, x6_);
    x1_ = x4_;
    x_ADDPS(&x0_, XLD((R(1)+0x10ull), 16));
    x_ANDNPS(&x1_, x0_);
    x0_ = x4_;
    x_ANDPS(&x0_, XLD((R(1)+0x10ull), 16));
    x_ORPS(&x1_, x0_);
    XST((R(1)+0x10ull), x1_, 16);
    x2_ = XLD((R(2)+0x20ull), 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x6_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x2_, x0_);
    x0_ = XLD((R(1)+0x20ull), 16);
    x_ADDPS(&x0_, x2_);
    XST((R(1)+0x20ull), x0_, 16);
    x1_ = XLD((R(2)+0x30ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    x_ADDSS(&x1_, XLD((R(1)+0x30ull), 4));
    XST((R(1)+0x30ull), x1_, 4);
    x1_ = x4_;
    x2_ = XLD((R(1)+0x120ull), 16);
    x0_ = XLD((R(2)+0x120ull), 16);
    x_ANDPS(&x4_, x2_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, x2_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x4_);
    XST((R(1)+0x120ull), x1_, 16);
    x2_ = XLD((R(2)+0x130ull), 16);
    x0_ = XLD((R(1)+0x130ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x6_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x2_, x0_);
    x_ADDPS(&x2_, XLD((R(1)+0x130ull), 16));
    XST((R(1)+0x130ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ab60b; }
    goto L_15ab374;
L_15ab374:
    { uint64_t a_ = LD8((R(8)+0x7ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ab4ad; }
    goto L_15ab37f;
L_15ab37f:
    x0_ = XLD((R(2)+0x40ull), 16);
    R(9) = (R(4));
    x5_ = XLDS(0x1f70450ull, 16);
    R(0) = (R(4)+0x48ull);
    x2_ = XLDS(0x1f70010ull, 16);
    x1_ = x5_;
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, XLD((R(1)+0x40ull), 16));
    x_ANDNPS(&x1_, x0_);
    x0_ = x5_;
    x_ANDPS(&x0_, XLD((R(1)+0x40ull), 16));
    x_ORPS(&x1_, x0_);
    XST((R(1)+0x40ull), x1_, 16);
    x3_ = XLD((R(2)+0x50ull), 16);
    x0_ = x3_;
    x_MULPS(&x3_, x6_);
    x_MULPS(&x0_, XLD((R(1)+0x50ull), 16));
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(1)+0x50ull), 16);
    x_PAND(&x2_, x1_);
    x1_ = x5_;
    x_PXOR(&x2_, x3_);
    x_ADDPS(&x0_, x2_);
    XST((R(1)+0x50ull), x0_, 16);
    x2_ = XLD((R(1)+0xa0ull), 16);
    x0_ = XLD((R(2)+0xa0ull), 16);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, x2_);
    x_ANDPS(&x2_, x5_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x2_);
    XST((R(1)+0xa0ull), x1_, 16);
    x3_ = XLD((R(2)+0xb0ull), 16);
    x0_ = x3_;
    x_MULPS(&x3_, x6_);
    x_MULPS(&x0_, XLD((R(1)+0xb0ull), 16));
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(1)+0xb0ull), 16);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_PAND(&x2_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x2_, x3_);
    x_ADDPS(&x0_, x2_);
    XST((R(1)+0xb0ull), x0_, 16);
    x1_ = XLD((R(2)+0x104ull), 4);
    x0_ = XLD((R(1)+0x104ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)), x0_, 4);
    x0_ = XLD((R(1)+0x108ull), 4);
    if (CC_BE(&F)) {
    R(0) = R(9);
    }
    R(9) = (R(4));
    R(0) = (uint32_t)(LD32((R(0))));
    ST32((R(1)+0x104ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x48ull);
    x1_ = XLD((R(2)+0x108ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)), x0_, 4);
    if (CC_BE(&F)) {
    R(0) = R(9);
    }
    R(0) = (uint32_t)(LD32((R(0))));
    ST32((R(1)+0x108ull), (uint64_t)(uint32_t)R(0));
    goto L_15ab4ad;
L_15ab4ad:
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    { unsigned n_ = (unsigned)(0x19ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ab5ec; }
    goto L_15ab4bc;
L_15ab4bc:
    x0_ = XLD((R(2)+0x70ull), 16);
    R(8) = (R(4));
    x4_ = XLDS(0x1f70450ull, 16);
    R(0) = (R(4)+0x48ull);
    x_MULPS(&x0_, x6_);
    x1_ = x4_;
    x_ADDPS(&x0_, XLD((R(1)+0x70ull), 16));
    x_ANDNPS(&x1_, x0_);
    x0_ = x4_;
    x_ANDPS(&x0_, XLD((R(1)+0x70ull), 16));
    x_ORPS(&x1_, x0_);
    XST((R(1)+0x70ull), x1_, 16);
    x2_ = XLD((R(2)+0x80ull), 16);
    x0_ = XLD((R(1)+0x80ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x6_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x4_;
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x2_, x0_);
    x_ADDPS(&x2_, XLD((R(1)+0x80ull), 16));
    XST((R(1)+0x80ull), x2_, 16);
    x2_ = XLD((R(1)+0xd0ull), 16);
    x0_ = XLD((R(2)+0xd0ull), 16);
    x_ANDPS(&x4_, x2_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, x2_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x4_);
    XST((R(1)+0xd0ull), x1_, 16);
    x2_ = XLD((R(2)+0xe0ull), 16);
    x0_ = XLD((R(1)+0xe0ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x6_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x2_, x0_);
    x_ADDPS(&x2_, XLD((R(1)+0xe0ull), 16));
    XST((R(1)+0xe0ull), x2_, 16);
    x1_ = XLD((R(2)+0x10cull), 4);
    x0_ = XLD((R(1)+0x10cull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)), x0_, 4);
    x0_ = XLD((R(1)+0x110ull), 4);
    if (CC_BE(&F)) {
    R(0) = R(8);
    }
    R(8) = (R(4));
    R(0) = (uint32_t)(LD32((R(0))));
    ST32((R(1)+0x10cull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x48ull);
    x1_ = XLD((R(2)+0x110ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)), x0_, 4);
    if (CC_BE(&F)) {
    R(0) = R(8);
    }
    R(0) = (uint32_t)(LD32((R(0))));
    ST32((R(1)+0x110ull), (uint64_t)(uint32_t)R(0));
    goto L_15ab5ec;
L_15ab5ec:
    x0_ = XLD((R(2)+0x100ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x6_);
    x_ADDSS(&x0_, XLD((R(1)+0x100ull), 4));
    XST((R(1)+0x100ull), x0_, 4);
    goto L_15ab60b;
L_15ab60b:
    x6_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_15ab620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_15ab620:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x40ull), x6_, 16);
    x1_ = x2_;
    XSTS((R(4)+0x30ull), x7_, 16);
    XSTS((R(4)+0x10ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XSTS((R(4)), x10_, 16);
    x_XORPS(&x10_, x10_);
    x_SUBSS(&x1_, XLD((R(9)), 4));
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x2_, x0_);
    x1_ = x2_;
    x_XORPS(&x2_, x2_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x9_, x2_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ab677; }
    goto L_15ab66d;
L_15ab66d:
    { uint64_t a_ = LD8((R(8))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ab73a; }
    goto L_15ab677;
L_15ab677:
    x3_ = XLD((R(1)+0x20ull), 16);
    x6_ = XLDS(0x1f6f820ull, 16);
    x_ADDPS(&x3_, x9_);
    x7_ = XLDS(0x1f6ff80ull, 16);
    x4_ = XLDS(0x1f6fb80ull, 16);
    x5_ = XLDS(0x1f6f6c0ull, 16);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x4_;
    x_RSQRTPS(&x2_, x0_);
    x_MULPS(&x2_, x6_);
    x_MINPS(&x2_, x7_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x1_, x3_);
    XST((R(1)+0x20ull), x1_, 16);
    x2_ = XLD((R(9)), 4);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_15ab6ef; }
    goto L_15ab6e1;
L_15ab6e1:
    x0_ = XLD((R(1)+0x30ull), 4);
    x_DIVSS(&x0_, x2_);
    XST((R(1)+0x30ull), x0_, 4);
    goto L_15ab6ef;
L_15ab6ef:
    x3_ = XLD((R(1)+0x130ull), 16);
    x_ADDPS(&x3_, x9_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x0_, x6_);
    x_MINPS(&x0_, x7_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x5_, x0_);
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x4_, x2_);
    x_MULPS(&x4_, x5_);
    x_MULPS(&x4_, x3_);
    XST((R(1)+0x130ull), x4_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ab8d7; }
    goto L_15ab73a;
L_15ab73a:
    { uint64_t a_ = LD8((R(8)+0x7ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ab7ed; }
    goto L_15ab745;
L_15ab745:
    x7_ = XLDS(0x1f6fb80ull, 16);
    x3_ = x9_;
    x_ADDPS(&x3_, XLD((R(1)+0x50ull), 16));
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x7_;
    x_RSQRTPS(&x2_, x0_);
    x_MULPS(&x2_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x1_, x3_);
    x3_ = XLD((R(1)+0xb0ull), 16);
    x_ADDPS(&x3_, x9_);
    XST((R(1)+0x50ull), x1_, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x7_, x0_);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x7_, x3_);
    XST((R(1)+0xb0ull), x7_, 16);
    goto L_15ab7ed;
L_15ab7ed:
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    { unsigned n_ = (unsigned)(0x19ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ab8b8; }
    goto L_15ab7fc;
L_15ab7fc:
    x4_ = XLD((R(1)+0x80ull), 16);
    x7_ = XLDS(0x1f6f6c0ull, 16);
    x_ADDPS(&x4_, x9_);
    XSTS((R(4)+0x20ull), x8_, 16);
    x8_ = XLDS(0x1f6fb80ull, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x8_;
    x_RSQRTPS(&x3_, x2_);
    x_MULPS(&x3_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x3_, XLDS(0x1f6ff80ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, x7_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x3_);
    x3_ = XLD((R(1)+0xe0ull), 16);
    x_ADDPS(&x3_, x9_);
    x_MULPS(&x1_, x4_);
    XST((R(1)+0x80ull), x1_, 16);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x0_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x0_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x2_, x0_);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x8_, x2_);
    x_MULPS(&x8_, x7_);
    x_MULPS(&x8_, x3_);
    XST((R(1)+0xe0ull), x8_, 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    goto L_15ab8b8;
L_15ab8b8:
    x1_ = XLD((R(9)), 4);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_15ab8d7; }
    goto L_15ab8c3;
L_15ab8c3:
    x0_ = XLD((R(1)+0x100ull), 4);
    x_DIVSS(&x0_, x1_);
    XST((R(1)+0x100ull), x0_, 4);
    goto L_15ab8d7;
L_15ab8d7:
    x6_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)+0x10ull), 16);
    x10_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_15ab900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_15ab900:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x12_ = x2_;
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_15abf3d; }
    goto L_15ab929;
L_15ab929:
    R(8) = LDS64((R(4)+0xd0ull));
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x12_;
    x_SHUFPS(&x11_, x11_, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ab961; }
    goto L_15ab957;
L_15ab957:
    { uint64_t a_ = LD8((R(8))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15abae0; }
    goto L_15ab961;
L_15ab961:
    x1_ = XLD((R(2)+0x10ull), 16);
    x_SUBPS(&x1_, XLD((R(1)+0x10ull), 16));
    x9_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x1_, XLD((R(1)+0x10ull), 16));
    XST((R(1)+0x10ull), x1_, 16);
    x3_ = XLD((R(1)+0x20ull), 16);
    x4_ = XLD((R(2)+0x20ull), 16);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_PAND(&x0_, x2_);
    x_PXOR(&x4_, x0_);
    x_SUBPS(&x4_, x3_);
    x_MULPS(&x4_, x11_);
    x_ADDPS(&x4_, x3_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x9_;
    x_RSQRTPS(&x3_, x2_);
    x_MULPS(&x3_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x3_, XLDS(0x1f6ff80ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x1_, x4_);
    XST((R(1)+0x20ull), x1_, 16);
    x1_ = XLD((R(2)+0x30ull), 4);
    x_SUBSS(&x1_, XLD((R(1)+0x30ull), 4));
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x1_, XLD((R(1)+0x30ull), 4));
    XST((R(1)+0x30ull), x1_, 4);
    x2_ = XLD((R(1)+0x130ull), 16);
    x0_ = XLD((R(1)+0x140ull), 16);
    x3_ = XLD((R(2)+0x130ull), 16);
    x4_ = XLD((R(2)+0x140ull), 16);
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x4_, x11_);
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x3_, x0_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x3_, x11_);
    x_ADDPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x9_, x0_);
    x0_ = XLD((R(1)+0x120ull), 16);
    x_MULPS(&x9_, x1_);
    x1_ = XLD((R(2)+0x120ull), 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x3_, x9_);
    x_MULPS(&x1_, x11_);
    XST((R(1)+0x130ull), x3_, 16);
    x_ADDPS(&x1_, x0_);
    XST((R(1)+0x140ull), x4_, 16);
    XST((R(1)+0x120ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15abf0d; }
    goto L_15abae0;
L_15abae0:
    { uint64_t a_ = LD8((R(8)+0x7ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    XSTS((R(4)+0x50ull), x10_, 16);
    if (CC_E(&F)) { goto L_15abcd5; }
    goto L_15abaf1;
L_15abaf1:
    x2_ = XLD((R(1)+0x50ull), 16);
    x3_ = XLD((R(2)+0x50ull), 16);
    x0_ = x2_;
    x4_ = XLD((R(2)+0x60ull), 16);
    x_SUBPS(&x4_, XLD((R(1)+0x60ull), 16));
    x10_ = XLDS(0x1f6fb80ull, 16);
    x9_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x4_, x11_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x4_, XLD((R(1)+0x60ull), 16));
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x3_, x0_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x3_, x11_);
    x_ADDPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = x10_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x9_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = XLD((R(2)+0x40ull), 16);
    x_SUBPS(&x1_, XLD((R(1)+0x40ull), 16));
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x1_, XLD((R(1)+0x40ull), 16));
    XST((R(1)+0x60ull), x4_, 16);
    XST((R(1)+0x50ull), x2_, 16);
    XST((R(1)+0x40ull), x1_, 16);
    x0_ = XLD((R(1)+0xc0ull), 16);
    x2_ = XLD((R(2)+0xb0ull), 16);
    x3_ = XLD((R(1)+0xb0ull), 16);
    x5_ = XLD((R(2)+0xc0ull), 16);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x11_);
    x_ADDPS(&x5_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x4_, x1_, 78);
    x_ADDPS(&x4_, x1_);
    x_PAND(&x4_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x4_, x2_);
    x_SUBPS(&x4_, x3_);
    x_MULPS(&x4_, x11_);
    x_ADDPS(&x4_, x3_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(2)+0xa0ull), 16);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x0_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x0_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x2_, x0_);
    x_MULPS(&x9_, x0_);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(1)+0xa0ull), 16);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x10_, x2_);
    x_MULPS(&x1_, x11_);
    x_MULPS(&x10_, x9_);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x10_, x4_);
    x0_ = XLD((R(1)+0x104ull), 4);
    R(9) = (R(4)+0x20ull);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (R(4)+0xc0ull);
    XST((R(1)+0xa0ull), x1_, 16);
    XST((R(1)+0xb0ull), x10_, 16);
    XST((R(1)+0xc0ull), x5_, 16);
    x1_ = XLD((R(2)+0x104ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = XLD((R(1)+0x108ull), 4);
    XSTS((R(4)+0xc0ull), x1_, 4);
    if (CC_BE(&F)) {
    R(0) = R(9);
    }
    R(9) = (R(4)+0x20ull);
    R(0) = (uint32_t)(LD32((R(0))));
    ST32((R(1)+0x104ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0xc0ull);
    x1_ = XLD((R(2)+0x108ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XSTS((R(4)+0xc0ull), x1_, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    if (CC_BE(&F)) {
    R(0) = R(9);
    }
    R(0) = (uint32_t)(LD32((R(0))));
    ST32((R(1)+0x108ull), (uint64_t)(uint32_t)R(0));
    goto L_15abcd5;
L_15abcd5:
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    { unsigned n_ = (unsigned)(0x19ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15abee2; }
    goto L_15abce4;
L_15abce4:
    x2_ = XLD((R(1)+0x80ull), 16);
    x0_ = XLD((R(1)+0x90ull), 16);
    x4_ = XLD((R(2)+0x80ull), 16);
    x5_ = XLD((R(2)+0x90ull), 16);
    x10_ = XLDS(0x1f70010ull, 16);
    x_SUBPS(&x5_, x0_);
    x9_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x5_, x11_);
    x_ADDPS(&x5_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_PAND(&x0_, x10_);
    x_PXOR(&x4_, x0_);
    x_SUBPS(&x4_, x2_);
    x_MULPS(&x4_, x11_);
    x_ADDPS(&x4_, x2_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x9_;
    x_RSQRTPS(&x3_, x2_);
    x_MULPS(&x3_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x3_, XLDS(0x1f6ff80ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x4_, x1_);
    x1_ = XLD((R(2)+0x70ull), 16);
    x_SUBPS(&x1_, XLD((R(1)+0x70ull), 16));
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x1_, XLD((R(1)+0x70ull), 16));
    XST((R(1)+0x80ull), x4_, 16);
    XST((R(1)+0x90ull), x5_, 16);
    XST((R(1)+0x70ull), x1_, 16);
    x0_ = XLD((R(1)+0xf0ull), 16);
    x3_ = XLD((R(1)+0xe0ull), 16);
    x2_ = XLD((R(2)+0xe0ull), 16);
    x4_ = XLD((R(2)+0xf0ull), 16);
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x4_, x11_);
    x_ADDPS(&x4_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_PAND(&x10_, x0_);
    x_PXOR(&x10_, x2_);
    x_SUBPS(&x10_, x3_);
    x_MULPS(&x10_, x11_);
    x_ADDPS(&x10_, x3_);
    x1_ = x10_;
    x_MULPS(&x1_, x10_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_RSQRTPS(&x1_, x0_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x9_, x0_);
    x0_ = XLD((R(1)+0xd0ull), 16);
    x_MULPS(&x9_, x1_);
    x1_ = XLD((R(2)+0xd0ull), 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x10_, x9_);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x1_, x0_);
    XST((R(1)+0xe0ull), x10_, 16);
    x0_ = XLD((R(1)+0x10cull), 4);
    R(8) = (R(4)+0x20ull);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (R(4)+0xc0ull);
    XST((R(1)+0xf0ull), x4_, 16);
    XST((R(1)+0xd0ull), x1_, 16);
    x1_ = XLD((R(2)+0x10cull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = XLD((R(1)+0x110ull), 4);
    XSTS((R(4)+0xc0ull), x1_, 4);
    if (CC_BE(&F)) {
    R(0) = R(8);
    }
    R(8) = (R(4)+0x20ull);
    R(0) = (uint32_t)(LD32((R(0))));
    ST32((R(1)+0x10cull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0xc0ull);
    x1_ = XLD((R(2)+0x110ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XSTS((R(4)+0xc0ull), x1_, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    if (CC_BE(&F)) {
    R(0) = R(8);
    }
    R(0) = (uint32_t)(LD32((R(0))));
    ST32((R(1)+0x110ull), (uint64_t)(uint32_t)R(0));
    goto L_15abee2;
L_15abee2:
    x0_ = XLD((R(1)+0x100ull), 4);
    x1_ = XLD((R(2)+0x100ull), 4);
    x10_ = XLDS((R(4)+0x50ull), 16);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x1_, x0_);
    XST((R(1)+0x100ull), x1_, 4);
    goto L_15abf0d;
L_15abf0d:
    x9_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x80ull), 16);
    x6_ = XLDS((R(4)+0x90ull), 16);
    x11_ = XLDS((R(4)+0x40ull), 16);
    x12_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_15abf3d:
    R(9) = LDS64((R(4)+0xd0ull));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x12_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; TAIL F_15ab130(c); return;
}

void F_15abf60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_15abf60:
    x1_ = XLD((R(2)+0x20ull), 16);
    R(0) = R(1);
    x0_ = XLD((R(2)+0x10ull), 16);
    x2_ = XLDS(0x1f6f970ull, 16);
    XST((R(1)), x0_, 16);
    XST((R(1)+0x10ull), x1_, 16);
    XST((R(1)+0x20ull), x2_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_15abf80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15abf80:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLDS(0x1f70450ull, 16);
    x_XORPS(&x0_, x0_);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLDS(0x1f6f6c0ull, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLDS(0x1f70010ull, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = x8_;
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLDS(0x1f6fb80ull, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLDS(0x1f6f970ull, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    x13_ = XLD((R(2)+0x20ull), 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    x14_ = XLD((R(2)), 4);
    XSTS((R(4)), x15_, 16);
    x_SHUFPS(&x14_, x14_, 0);
    x15_ = x14_;
    x_CMPPS(&x15_, x0_, 4);
    x0_ = x13_;
    x_MULPS(&x0_, x13_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x10_;
    x_RSQRTPS(&x2_, x0_);
    x_MULPS(&x2_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_PSHUFD(&x3_, x0_, 0);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x_MULPS(&x13_, x1_);
    x0_ = x13_;
    x_MULPS(&x0_, x13_);
    x_ANDNPS(&x4_, x0_);
    x_ORPS(&x4_, x3_);
    x3_ = XLDS(0x1f6ffe0ull, 16);
    x_PSHUFD(&x1_, x4_, 57);
    x_ADDPS(&x1_, x4_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x11_;
    x_SQRTPS(&x12_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x12_);
    x_SUBPS(&x1_, x0_);
    x_RSQRTPS(&x2_, x1_);
    x_MULPS(&x2_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x7_, x2_);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_SUBPS(&x10_, x0_);
    x_MULPS(&x10_, x7_);
    x_MULPS(&x10_, x12_);
    x_ANDPS(&x10_, x3_);
    x_ANDPS(&x3_, x10_);
    x_PAND(&x9_, x10_);
    x_PXOR(&x9_, XLDS(0x1f6fa80ull, 16));
    x_CMPPS(&x11_, x3_, 1);
    x_RCPPS(&x3_, x10_);
    x0_ = x3_;
    x_MULPS(&x0_, x10_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x10_);
    x_SUBPS(&x1_, x0_);
    x4_ = XLDS(0x1f70130ull, 16);
    R(11) = (R(11));
    x_MULPS(&x2_, x1_);
    x_PAND(&x8_, x12_);
    R(0) = R(1);
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    { XMM t_ = x15_; x_PSRAD(&t_, immx(31)); x15_ = t_; }
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x7_, x2_);
    x_ORPS(&x7_, x0_);
    x0_ = x11_;
    x_ANDNPS(&x0_, x10_);
    x_ANDPS(&x7_, x11_);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_ORPS(&x7_, x0_);
    x0_ = XLDS(0x1f6f560ull, 16);
    x6_ = x7_;
    x_MULPS(&x6_, x7_);
    x_MULPS(&x4_, x6_);
    x1_ = x6_;
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x4_, XLDS(0x1f6f810ull, 16));
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x1_ = XLDS(0x1f70110ull, 16);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS(0x1f6f4f0ull, 16);
    x_MULPS(&x1_, x2_);
    x3_ = x2_;
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x4_, x1_);
    x1_ = XLDS(0x1f700e0ull, 16);
    x_MULPS(&x0_, x3_);
    x5_ = x3_;
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x5_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_ADDPS(&x4_, x1_);
    x_XORPS(&x1_, x1_);
    x_CMPPS(&x1_, x12_, 0);
    x_MULPS(&x5_, XLDS(0x1f6f430ull, 16));
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_ADDPS(&x4_, x5_);
    x_MULPS(&x7_, x4_);
    x_SUBPS(&x9_, x7_);
    x_ANDPS(&x9_, x11_);
    x_ANDNPS(&x11_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_ORPS(&x9_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_PXOR(&x9_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_MULPS(&x0_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_MULPS(&x0_, x13_);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x_DIVPS(&x0_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_ANDNPS(&x1_, x0_);
    x_DIVPS(&x1_, x14_);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x_ANDPS(&x15_, x1_);
    XST((R(1)), x15_, 16);
    x15_ = XLDS((R(4)), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15ac230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_15ac230:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLDS((R(4)+0xd8ull), 4);
    R(3) = (uint32_t)(0xffffffffull);
    x5_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = XLDS(0x1f70010ull, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x_PAND(&x6_, x4_);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x_PXOR(&x6_, x5_);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x8_ = x2_;
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x10_ = x0_;
    XSTS((R(4)+0x20ull), x12_, 16);
    x11_ = x1_;
    x12_ = XLDS((R(4)+0xf0ull), 4);
    x_SUBSS(&x8_, x11_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(CC_A(&F));
    rt_ucomi(&F, x12_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_15ac2ca; }
    goto L_15ac2be;
L_15ac2be:
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_15ac2ca; }
    goto L_15ac2c4;
L_15ac2c4:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_15ac2ce;
L_15ac2ca:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15ac2ce;
L_15ac2ce:
    R(15) = (uint32_t)(LDS8((R(4)+0xd0ull)));
    x6_ = x10_;
    R(7) = LDS64((R(4)+0xe8ull));
    x_ADDSS(&x6_, x3_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = R(7);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = x6_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x9_ = t_; }
    R(4) -= 8; STS64(R(4), 0x15ac2fcull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cd6e98(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { XMM t_ = x9_; x_PSRAD(&t_, immx(31)); x9_ = t_; }
    x4_ = x0_;
    x0_ = x9_;
    x_ANDPS(&x4_, x9_);
    x_XORPS(&x2_, x2_);
    x_MAXSS(&x2_, x10_);
    x10_ = XLDS(0x1f6db88ull, 4);
    x3_ = x10_;
    x_MINSS(&x3_, x2_);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x4_, x0_);
    x0_ = XLD((R(7)), 4);
    x_ANDPS(&x9_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac342; }
    goto L_15ac339;
L_15ac339:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_15ac342; }
    goto L_15ac33e;
L_15ac33e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_15ac344;
L_15ac342:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15ac344;
L_15ac344:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x2_ = x4_;
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x1_ = x4_;
    x_ADDSS(&x2_, x10_);
    x4_ = x3_;
    x_ANDNPS(&x4_, x1_);
    x_ANDPS(&x2_, x3_);
    x_ORPS(&x4_, x2_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac372; }
    goto L_15ac369;
L_15ac369:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_15ac372; }
    goto L_15ac36e;
L_15ac36e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_15ac374;
L_15ac372:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15ac374;
L_15ac374:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x2_ = x9_;
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_SUBSS(&x2_, x10_);
    x0_ = x3_;
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x1_ = x9_;
    x_ANDNPS(&x0_, x1_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x1_ = x10_;
    x_SUBSS(&x1_, x4_);
    x_ANDPS(&x3_, x2_);
    x_ORPS(&x0_, x3_);
    x2_ = x4_;
    XST((R(7)), x0_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    R(0) = LDS64((R(4)+0xe0ull));
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x0_ = x3_;
    x_ANDPS(&x3_, x4_);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(0)), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac3d9; }
    goto L_15ac3d4;
L_15ac3d4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15ac3db; }
    goto L_15ac3d9;
L_15ac3d9:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15ac3db;
L_15ac3db:
    x1_ = XLD((R(7)), 4);
    x3_ = x1_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x4_ = t_; }
    x_XORPS(&x3_, XLDS(0x1f70010ull, 16));
    x2_ = x1_;
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x0_ = x4_;
    x_ANDPS(&x4_, x3_);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x4_);
    XST((R(7)), x0_, 4);
    x6_ = XLD((R(0)), 4);
    x3_ = x6_;
    x_MULSS(&x3_, x8_);
    x_ADDSS(&x3_, x11_);
    x1_ = x3_;
    x_MULSS(&x1_, x12_);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_15ac435; }
    goto L_15ac423;
L_15ac423:
    x_ADDSS(&x1_, XLDS(0x1f6e094ull, 4));
    x_SUBSS(&x1_, XLDS(0x1f6e094ull, 4));
    goto L_15ac445;
L_15ac435:
    x_SUBSS(&x1_, XLDS(0x1f6e094ull, 4));
    x_ADDSS(&x1_, XLDS(0x1f6e094ull, 4));
    goto L_15ac445;
L_15ac445:
    R(11) = (R(4)+0x90ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x2_ = t_; }
    R(3) = LD64((R(11)+0x20ull));
    x0_ = x3_;
    R(6) = LD64((R(11)+0x30ull));
    x0_ = x10_;
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x_DIVSS(&x1_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x5_ = x2_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(5) & 0xFFFFFFFFull; x4_ = t_; }
    R(5) = LD64((R(11)+0x28ull));
    x_ANDPS(&x2_, x1_);
    x_DIVSS(&x0_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_ANDNPS(&x5_, x3_);
    x_ORPS(&x5_, x2_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x1_ = x5_;
    x2_ = x4_;
    x_SUBSS(&x1_, x11_);
    x_ANDNPS(&x2_, x6_);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x_MULSS(&x1_, x0_);
    x0_ = x5_;
    x_MAXSS(&x7_, x1_);
    x1_ = x6_;
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_MINSS(&x10_, x7_);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x3_ = x10_;
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x_ANDPS(&x4_, x3_);
    x_ORPS(&x2_, x4_);
    XST((R(0)), x2_, 4);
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
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_15ac4f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_15ac4f0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(10) = R(1);
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac525; }
    goto L_15ac508;
L_15ac508:
    R(0) = LD64((R(2)+0x938ull));
    R(9) = (R(2)+R(9)*8);
    x0_ = XLD((R(9)+R(0)+0x938ull), 4);
    XSTS((R(4)+0x10ull), x0_, 4);
    goto L_15ac52d;
L_15ac525:
    STS32((R(4)+0x10ull), 0x0ull);
    goto L_15ac52d;
L_15ac52d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(8)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac559; }
    goto L_15ac53d;
L_15ac53d:
    R(0) = LD64((R(2)+0x938ull));
    R(1) = (R(2)+R(1)*8);
    x0_ = XLD((R(1)+R(0)+0x938ull), 4);
    XSTS((R(4)+0x14ull), x0_, 4);
    goto L_15ac561;
L_15ac559:
    STS32((R(4)+0x14ull), 0x0ull);
    goto L_15ac561;
L_15ac561:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(8)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac58d; }
    goto L_15ac571;
L_15ac571:
    R(0) = LD64((R(2)+0x938ull));
    R(1) = (R(2)+R(1)*8);
    x0_ = XLD((R(1)+R(0)+0x938ull), 4);
    XSTS((R(4)+0x18ull), x0_, 4);
    goto L_15ac595;
L_15ac58d:
    STS32((R(4)+0x18ull), 0x0ull);
    goto L_15ac595;
L_15ac595:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(8)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac5c0; }
    goto L_15ac5a5;
L_15ac5a5:
    R(0) = LD64((R(2)+0x938ull));
    R(1) = (R(2)+R(1)*8);
    x0_ = XLD((R(1)+R(0)+0x938ull), 4);
    XSTS((R(4)), x0_, 4);
    goto L_15ac5c7;
L_15ac5c0:
    STS32((R(4)), 0x0ull);
    goto L_15ac5c7;
L_15ac5c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(8)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac5f3; }
    goto L_15ac5d7;
L_15ac5d7:
    R(0) = LD64((R(2)+0x938ull));
    R(1) = (R(2)+R(1)*8);
    x0_ = XLD((R(1)+R(0)+0x938ull), 4);
    XSTS((R(4)+0x4ull), x0_, 4);
    goto L_15ac5fb;
L_15ac5f3:
    STS32((R(4)+0x4ull), 0x0ull);
    goto L_15ac5fb;
L_15ac5fb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(8)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac627; }
    goto L_15ac60b;
L_15ac60b:
    R(0) = LD64((R(2)+0x938ull));
    R(1) = (R(2)+R(1)*8);
    x0_ = XLD((R(1)+R(0)+0x938ull), 4);
    XSTS((R(4)+0x8ull), x0_, 4);
    goto L_15ac62f;
L_15ac627:
    STS32((R(4)+0x8ull), 0x0ull);
    goto L_15ac62f;
L_15ac62f:
    R(0) = (uint32_t)((R(8)+0x1ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac656; }
    goto L_15ac640;
L_15ac640:
    R(1) = (R(2)+R(0)*8);
    R(0) = LD64((R(2)+0x938ull));
    x0_ = XLD((R(1)+R(0)+0x938ull), 4);
    goto L_15ac65e;
L_15ac656:
    x0_ = XLDS(0x1f6db88ull, 4);
    goto L_15ac65e;
L_15ac65e:
    x3_ = XLDS(0x1f6fb80ull, 16);
    R(0) = R(10);
    x5_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0xcull), x0_, 4);
    x4_ = XLDS((R(4)), 16);
    x0_ = x4_;
    XST((R(10)+0x20ull), x5_, 16);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    x2_ = XLDS((R(4)+0x10ull), 8);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x18ull), 4);
    x2_.q[1] = x0_.q[0];
    XST((R(10)), x2_, 16);
    x_MULPS(&x3_, x4_);
    XST((R(10)+0x10ull), x3_, 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_15ac6e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_15ac6e0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(10) = R(1);
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac714; }
    goto L_15ac6f8;
L_15ac6f8:
    R(0) = LD64((R(2)+0x938ull));
    R(9) = (R(2)+R(9)*8);
    x0_ = XLD((R(9)+R(0)+0x93cull), 4);
    XSTS((R(4)), x0_, 4);
    goto L_15ac71b;
L_15ac714:
    STS32((R(4)), 0x0ull);
    goto L_15ac71b;
L_15ac71b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(8)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac747; }
    goto L_15ac72b;
L_15ac72b:
    R(0) = LD64((R(2)+0x938ull));
    R(1) = (R(2)+R(1)*8);
    x0_ = XLD((R(1)+R(0)+0x93cull), 4);
    XSTS((R(4)+0x4ull), x0_, 4);
    goto L_15ac74f;
L_15ac747:
    STS32((R(4)+0x4ull), 0x0ull);
    goto L_15ac74f;
L_15ac74f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(8)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac77b; }
    goto L_15ac75f;
L_15ac75f:
    R(0) = LD64((R(2)+0x938ull));
    R(1) = (R(2)+R(1)*8);
    x0_ = XLD((R(1)+R(0)+0x93cull), 4);
    XSTS((R(4)+0x8ull), x0_, 4);
    goto L_15ac783;
L_15ac77b:
    STS32((R(4)+0x8ull), 0x0ull);
    goto L_15ac783;
L_15ac783:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(8)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac7af; }
    goto L_15ac793;
L_15ac793:
    R(0) = LD64((R(2)+0x938ull));
    R(1) = (R(2)+R(1)*8);
    x0_ = XLD((R(1)+R(0)+0x93cull), 4);
    XSTS((R(4)+0x10ull), x0_, 4);
    goto L_15ac7b7;
L_15ac7af:
    STS32((R(4)+0x10ull), 0x0ull);
    goto L_15ac7b7;
L_15ac7b7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(8)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac7e3; }
    goto L_15ac7c7;
L_15ac7c7:
    R(0) = LD64((R(2)+0x938ull));
    R(1) = (R(2)+R(1)*8);
    x0_ = XLD((R(1)+R(0)+0x93cull), 4);
    XSTS((R(4)+0x14ull), x0_, 4);
    goto L_15ac7eb;
L_15ac7e3:
    STS32((R(4)+0x14ull), 0x0ull);
    goto L_15ac7eb;
L_15ac7eb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(8)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac817; }
    goto L_15ac7fb;
L_15ac7fb:
    R(0) = LD64((R(2)+0x938ull));
    R(1) = (R(2)+R(1)*8);
    x0_ = XLD((R(1)+R(0)+0x93cull), 4);
    XSTS((R(4)+0x18ull), x0_, 4);
    goto L_15ac81f;
L_15ac817:
    STS32((R(4)+0x18ull), 0x0ull);
    goto L_15ac81f;
L_15ac81f:
    R(0) = (uint32_t)((R(8)+0x1ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(0)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac846; }
    goto L_15ac830;
L_15ac830:
    R(1) = (R(2)+R(0)*8);
    R(0) = LD64((R(2)+0x938ull));
    x0_ = XLD((R(1)+R(0)+0x93cull), 4);
    goto L_15ac84e;
L_15ac846:
    x0_ = XLDS(0x1f6db88ull, 4);
    goto L_15ac84e;
L_15ac84e:
    x3_ = XLDS(0x1f6fb80ull, 16);
    R(0) = R(10);
    x5_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x1cull), x0_, 4);
    x4_ = XLDS((R(4)+0x10ull), 16);
    x0_ = x4_;
    XST((R(10)+0x20ull), x5_, 16);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    x2_ = XLDS((R(4)), 8);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x8ull), 4);
    x2_.q[1] = x0_.q[0];
    XST((R(10)), x2_, 16);
    x_MULPS(&x3_, x4_);
    XST((R(10)+0x10ull), x3_, 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_15ac8d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_15ac8d0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    x_XORPS(&x0_, x0_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(10)*4+0x610ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac8ef; }
    goto L_15ac8e7;
L_15ac8e7:
    x1_ = XLD((R(8)+R(0)*4), 4);
    goto L_15ac8f2;
L_15ac8ef:
    x_XORPS(&x1_, x1_);
    goto L_15ac8f2;
L_15ac8f2:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(10)*4+0x614ull)));
    XSTS((R(4)), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac90c; }
    goto L_15ac904;
L_15ac904:
    x1_ = XLD((R(8)+R(0)*4), 4);
    goto L_15ac90f;
L_15ac90c:
    x_XORPS(&x1_, x1_);
    goto L_15ac90f;
L_15ac90f:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(10)*4+0x618ull)));
    XSTS((R(4)+0x4ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac92a; }
    goto L_15ac922;
L_15ac922:
    x1_ = XLD((R(8)+R(0)*4), 4);
    goto L_15ac92d;
L_15ac92a:
    x_XORPS(&x1_, x1_);
    goto L_15ac92d;
L_15ac92d:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(10)*4+0x61cull)));
    XSTS((R(4)+0x8ull), x1_, 4);
    STS32((R(4)+0xcull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac950; }
    goto L_15ac948;
L_15ac948:
    x1_ = XLD((R(8)+R(0)*4), 4);
    goto L_15ac953;
L_15ac950:
    x_XORPS(&x1_, x1_);
    goto L_15ac953;
L_15ac953:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(10)*4+0x620ull)));
    XSTS((R(4)+0x10ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac96e; }
    goto L_15ac966;
L_15ac966:
    x1_ = XLD((R(8)+R(0)*4), 4);
    goto L_15ac971;
L_15ac96e:
    x_XORPS(&x1_, x1_);
    goto L_15ac971;
L_15ac971:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(10)*4+0x624ull)));
    XSTS((R(4)+0x14ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac98a; }
    goto L_15ac984;
L_15ac984:
    x0_ = XLD((R(8)+R(0)*4), 4);
    goto L_15ac98a;
L_15ac98a:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(10)*4+0x628ull)));
    XSTS((R(4)+0x18ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ac9a5; }
    goto L_15ac99d;
L_15ac99d:
    x0_ = XLD((R(8)+R(0)*4), 4);
    goto L_15ac9ad;
L_15ac9a5:
    x0_ = XLDS(0x1f6db88ull, 4);
    goto L_15ac9ad;
L_15ac9ad:
    x4_ = XLDS((R(4)+0x10ull), 16);
    R(0) = R(1);
    x3_ = XLDS(0x1f6fb80ull, 16);
    x5_ = XLDS(0x1f6f970ull, 16);
    x_SHUFPS(&x4_, x4_, 147);
    memcpy(&x4_, &x0_, 4);
    XST((R(1)+0x20ull), x5_, 16);
    x_SHUFPS(&x4_, x4_, 57);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    x2_ = XLDS((R(4)), 8);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x8ull), 4);
    x2_.q[1] = x0_.q[0];
    XST((R(1)), x2_, 16);
    x_MULPS(&x3_, x4_);
    XST((R(1)+0x10ull), x3_, 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_15aca30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15aca30:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6f840ull, 16);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(1)), x0_, 16);
    XST((R(1)+0x10ull), x1_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLDS(0x1f6f970ull, 16);
    XST((R(1)+0x20ull), x12_, 16);
    x11_ = XLD((R(2)), 16);
    x10_ = XLD((R(2)+0x10ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15accfd; }
    goto L_15aca79;
L_15aca79:
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    x13_ = XLDS(0x1f6e990ull, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    x14_ = XLDS(0x1f6e8c0ull, 16);
    XSTS((R(4)), x15_, 16);
    x15_ = XLDS(0x1f6e9a0ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    goto L_15acab4;
L_15acab4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15acbbf; }
    goto L_15acabe;
L_15acabe:
    x2_ = XLD((R(1)+0x10ull), 16);
    x1_ = x10_;
    x9_ = XLDS(0x1f6e920ull, 16);
    x4_ = x2_;
    x4_.q[1] = x2_.q[0];
    x_PSHUFD(&x5_, x2_, 142);
    x_PSHUFD(&x0_, x10_, 245);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 175);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x10_, 136);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x3_, x10_, 210);
    x_MULPS(&x3_, x2_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x1_, 141);
    x1_ = x14_;
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x4_ = x2_;
    x_PSHUFD(&x8_, x4_, 85);
    x_MULPS(&x8_, x13_);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x6_, x4_, 170);
    x_MULPS(&x6_, x14_);
    x_PSHUFD(&x7_, x4_, 170);
    x_MULPS(&x7_, x15_);
    x_PSHUFD(&x0_, x3_, 210);
    x_PXOR(&x9_, x0_);
    x_PSHUFD(&x3_, x4_, 0);
    x_PSHUFD(&x0_, x2_, 113);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x2_, x2_, 219);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x3_, x13_);
    x_MULPS(&x7_, x5_);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x8_, x7_);
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 0);
    x_SUBPS(&x6_, x3_);
    x_MULPS(&x1_, x2_);
    x2_ = x15_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x11_, 170);
    x_MULPS(&x2_, x5_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x11_, 85);
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x0_, x11_, 0);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x6_, x2_);
    x_ADDPS(&x8_, x11_);
    x_ADDPS(&x8_, x6_);
    x_ADDPS(&x8_, XLD((R(1)), 16));
    XST((R(1)), x8_, 16);
    XST((R(1)+0x10ull), x9_, 16);
    XST((R(1)+0x20ull), x12_, 16);
    goto L_15acbbf;
L_15acbbf:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    x4_ = x10_;
    x8_ = XLDS(0x1f6e920ull, 16);
    x3_ = x10_;
    x_PSHUFD(&x0_, x10_, 245);
    x1_ = x10_;
    x4_.q[1] = x10_.q[0];
    x2_ = x10_;
    x_MULPS(&x4_, x0_);
    x6_ = x13_;
    x_PSHUFD(&x0_, x10_, 175);
    x5_ = x14_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x10_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x10_, 210);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_PSHUFD(&x1_, x10_, 113);
    x_PSHUFD(&x7_, x10_, 170);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x7_, x15_);
    x_PSHUFD(&x0_, x3_, 141);
    x3_ = x13_;
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_PSHUFD(&x4_, x10_, 142);
    x_MULPS(&x7_, x4_);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x_PXOR(&x8_, x0_);
    x_PSHUFD(&x2_, x10_, 219);
    x_PSHUFD(&x0_, x10_, 85);
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x6_, x1_);
    x_PSHUFD(&x0_, x10_, 170);
    x_MULPS(&x5_, x0_);
    x_MULPS(&x3_, x1_);
    x_SUBPS(&x6_, x7_);
    x_PSHUFD(&x0_, x10_, 85);
    x1_ = x14_;
    x_MULPS(&x5_, x2_);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x10_ = x8_;
    x_SUBPS(&x5_, x3_);
    x_MULPS(&x1_, x2_);
    x2_ = x15_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x11_, 170);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x11_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x11_, 0);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x5_, x2_);
    x_ADDPS(&x6_, x11_);
    x_ADDPS(&x5_, x6_);
    x_ADDPS(&x11_, x5_);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15acccaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15acab4; }
    goto L_15accd0;
L_15accd0:
    x15_ = XLDS((R(4)), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x9_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x80ull), 16);
    x6_ = XLDS((R(4)+0x90ull), 16);
    goto L_15accfd;
L_15accfd:
    x10_ = XLDS((R(4)+0x50ull), 16);
    R(0) = R(1);
    x11_ = XLDS((R(4)+0x40ull), 16);
    x12_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15acd20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15acd20:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x600ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(7) = R(2);
    R(1) = (uint32_t)(LDS32((R(4)+0x630ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15acd59; }
    goto L_15acd3e;
L_15acd3e:
    x0_ = XLD((R(2)), 16);
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    goto L_15ad4c8;
L_15acd59:
    XSTS((R(4)+0x5f0ull), x6_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x5e0ull), x7_, 16);
    x_XORPS(&x5_, x5_);
    XSTS((R(4)+0x5d0ull), x8_, 16);
    XSTS((R(4)+0x5c0ull), x9_, 16);
    XSTS((R(4)+0x5b0ull), x10_, 16);
    XSTS((R(4)+0x5a0ull), x11_, 16);
    XSTS((R(4)+0x590ull), x12_, 16);
    XSTS((R(4)+0x580ull), x13_, 16);
    XSTS((R(4)+0x570ull), x14_, 16);
    XSTS((R(4)+0x560ull), x15_, 16);
    x1_ = XLD((R(9)+0x20ull), 16);
    x2_ = XLD((R(9)), 16);
    x10_ = XLD((R(9)+0x10ull), 16);
    XSTS((R(4)+0x4f0ull), x1_, 16);
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    XSTS((R(4)+0xd0ull), x2_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x5_, x0_);
    x0_ = XLD((R(8)+0x20ull), 16);
    XSTS((R(4)+0x90ull), x0_, 16);
    x4_ = x5_;
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x3_ = x4_;
    XSTS((R(4)+0x4e0ull), x5_, 16);
    x_ANDNPS(&x3_, x0_);
    XSTS((R(4)+0xc0ull), x5_, 16);
    x0_ = x4_;
    XSTS((R(4)+0x100ull), x5_, 16);
    x_ANDPS(&x0_, x1_);
    XSTS((R(4)+0x150ull), x5_, 16);
    x_ORPS(&x3_, x0_);
    x_ANDPS(&x10_, x4_);
    x0_ = x4_;
    XSTS((R(4)+0xa0ull), x3_, 16);
    x_ANDNPS(&x0_, XLD((R(8)+0x10ull), 16));
    x6_ = x4_;
    x_ORPS(&x10_, x0_);
    XSTS((R(4)+0x520ull), x3_, 16);
    x0_ = XLD((R(8)), 16);
    x1_ = x4_;
    x_ANDNPS(&x6_, x0_);
    XSTS((R(4)+0xe0ull), x0_, 16);
    x0_ = XLD((R(9)+0x20ull), 16);
    x_ANDPS(&x1_, x2_);
    x2_ = XLD((R(8)+0x20ull), 16);
    x_ORPS(&x6_, x1_);
    XSTS((R(4)+0x120ull), x0_, 16);
    x7_ = x4_;
    x_ANDNPS(&x7_, x0_);
    XSTS((R(4)+0xb0ull), x10_, 16);
    x0_ = x4_;
    XSTS((R(4)+0xf0ull), x6_, 16);
    x_ANDNPS(&x0_, XLD((R(9)+0x10ull), 16));
    x1_ = x4_;
    x12_ = x4_;
    XSTS((R(4)+0x500ull), x6_, 16);
    x_ANDPS(&x12_, XLD((R(8)+0x10ull), 16));
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x12_, x0_);
    XSTS((R(4)+0x510ull), x10_, 16);
    x0_ = XLD((R(9)), 16);
    x_ORPS(&x7_, x1_);
    x1_ = XLD((R(8)), 16);
    x14_ = x4_;
    x_ANDNPS(&x14_, x0_);
    XSTS((R(4)+0x170ull), x0_, 16);
    x0_ = XLDS(0x1f6e920ull, 16);
    x_ANDPS(&x4_, x1_);
    x_ORPS(&x14_, x4_);
    XSTS((R(4)+0x110ull), x2_, 16);
    XSTS((R(4)+0x180ull), x14_, 16);
    XSTS((R(4)+0x530ull), x14_, 16);
    XSTS((R(4)+0x20ull), x7_, 16);
    XSTS((R(4)+0x130ull), x7_, 16);
    XSTS((R(4)+0x140ull), x12_, 16);
    XSTS((R(4)+0x160ull), x1_, 16);
    XSTS((R(4)+0x540ull), x12_, 16);
    XSTS((R(4)+0x550ull), x7_, 16);
    x13_ = XLDS(0x1f6ffe0ull, 16);
    x_XORPS(&x4_, x4_);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_ANDPS(&x13_, x7_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x9_ = XLDS(0x1f6e920ull, 16);
    x11_ = XLDS(0x1f6fa00ull, 16);
    x15_ = XLDS(0x1f6e8c0ull, 16);
    XSTS((R(4)+0x190ull), x0_, 16);
    x_RCPPS(&x3_, x7_);
    XSTS((R(4)+0x1c0ull), x13_, 16);
    XSTS((R(4)+0x1d0ull), x4_, 16);
    XSTS((R(4)+0x240ull), x4_, 16);
    x4_ = x12_;
    XSTS((R(4)+0x1a0ull), x10_, 16);
    x_PXOR(&x10_, x0_);
    x0_ = XLDS(0x1f6f2e0ull, 16);
    x_CMPPS(&x13_, x0_, 1);
    XSTS((R(4)+0x1b0ull), x0_, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x7_);
    XSTS((R(4)+0x210ull), x3_, 16);
    XSTS((R(4)+0x230ull), x13_, 16);
    x4_.q[1] = x12_.q[0];
    x_SUBPS(&x2_, x0_);
    { XMM t_ = x13_; x_PSRAD(&t_, immx(31)); x13_ = t_; }
    XSTS((R(4)+0x2d0ull), x9_, 16);
    XSTS((R(4)+0x260ull), x11_, 16);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x7_);
    x7_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x7_, x6_);
    x_PSHUFD(&x6_, x10_, 170);
    x_MULPS(&x6_, XLDS(0x1f6e9a0ull, 16));
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XSTS((R(4)+0x1e0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    XSTS((R(4)+0x1f0ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    XSTS((R(4)+0x200ull), x2_, 16);
    x_ANDPS(&x1_, x2_);
    x3_ = x10_;
    x_ORPS(&x1_, x0_);
    x2_ = x12_;
    x_PSHUFD(&x0_, x10_, 245);
    x_ANDNPS(&x13_, x1_);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x12_, 175);
    x_MULPS(&x3_, x0_);
    XSTS((R(4)+0x220ull), x1_, 16);
    XSTS((R(4)+0x250ull), x1_, 16);
    x1_ = x12_;
    x_PSHUFD(&x0_, x10_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x10_, 210);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    XSTS((R(4)+0x270ull), x4_, 16);
    XSTS((R(4)+0x280ull), x3_, 16);
    XSTS((R(4)+0x2a0ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    XSTS((R(4)+0x290ull), x1_, 16);
    XSTS((R(4)+0x2b0ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_PSHUFD(&x4_, x10_, 142);
    x_MULPS(&x6_, x4_);
    XSTS((R(4)+0x2c0ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x_PXOR(&x9_, x0_);
    XSTS((R(4)+0x2e0ull), x0_, 16);
    XSTS((R(4)+0x2f0ull), x9_, 16);
    x_PSHUFD(&x0_, x10_, 113);
    x_PSHUFD(&x2_, x10_, 219);
    x_PSHUFD(&x8_, x10_, 85);
    x_MULPS(&x8_, XLDS(0x1f6e990ull, 16));
    x_PSHUFD(&x3_, x10_, 0);
    x_MULPS(&x3_, XLDS(0x1f6e990ull, 16));
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x5_, x10_, 170);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x5_, x15_);
    XSTS((R(4)+0x310ull), x8_, 16);
    x_SUBPS(&x8_, x6_);
    x_PSHUFD(&x0_, x10_, 0);
    x_PSHUFD(&x1_, x10_, 85);
    x10_ = XLDS(0x1f6e990ull, 16);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x1_, x15_);
    XSTS((R(4)+0x300ull), x6_, 16);
    XSTS((R(4)+0x330ull), x5_, 16);
    x_SUBPS(&x5_, x3_);
    XSTS((R(4)+0x320ull), x3_, 16);
    x_MULPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e9a0ull, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 170);
    XSTS((R(4)+0x340ull), x1_, 16);
    x_PSHUFD(&x6_, x12_, 170);
    x_MULPS(&x6_, XLDS(0x1f6e9a0ull, 16));
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x4_, x12_, 142);
    x_PSHUFD(&x3_, x12_, 0);
    x_MULPS(&x6_, x4_);
    XSTS((R(4)+0x350ull), x2_, 16);
    x_SUBPS(&x2_, x1_);
    x_PSHUFD(&x1_, x12_, 85);
    x_MULPS(&x1_, x15_);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x8_, x0_);
    XSTS((R(4)+0x370ull), x5_, 16);
    x_ADDPS(&x5_, x2_);
    XSTS((R(4)+0x360ull), x2_, 16);
    x_PSHUFD(&x2_, x12_, 219);
    x_ADDPS(&x8_, x7_);
    x_MULPS(&x1_, x2_);
    XSTS((R(4)+0x380ull), x5_, 16);
    x_PSHUFD(&x0_, x12_, 113);
    x_MULPS(&x3_, x0_);
    XSTS((R(4)+0x390ull), x8_, 16);
    x_ADDPS(&x8_, x5_);
    x_PSHUFD(&x5_, x12_, 170);
    x_MULPS(&x5_, x15_);
    x_PSHUFD(&x7_, x12_, 85);
    x_MULPS(&x7_, x10_);
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x2_, x12_, 0);
    x12_ = XLDS(0x1f6e9a0ull, 16);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x2_, x12_);
    XSTS((R(4)+0x3d0ull), x5_, 16);
    x_SUBPS(&x5_, x3_);
    x_MULPS(&x8_, x13_);
    XSTS((R(4)+0x3b0ull), x7_, 16);
    x_SUBPS(&x7_, x6_);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x8_, XLDS((R(4)+0x20ull), 16));
    XSTS((R(4)+0x3a0ull), x6_, 16);
    XSTS((R(4)+0x3f0ull), x2_, 16);
    x_SUBPS(&x2_, x1_);
    XSTS((R(4)+0x3c0ull), x3_, 16);
    x_PSHUFD(&x0_, x8_, 170);
    XSTS((R(4)+0x3e0ull), x1_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x5_, x0_);
    XSTS((R(4)+0x400ull), x2_, 16);
    x_PSHUFD(&x0_, x8_, 0);
    XSTS((R(4)+0x410ull), x5_, 16);
    x_ADDPS(&x5_, x2_);
    XSTS((R(4)+0x420ull), x5_, 16);
    x_MULPS(&x7_, x0_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(4)+0x60ull);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    x0_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULPS(&x0_, x13_);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    x_ADDPS(&x7_, x8_);
    XSTS((R(4)+0x40ull), x9_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x430ull), x7_, 16);
    x_ADDPS(&x7_, x5_);
    x_ADDPS(&x7_, x14_);
    XSTS((R(4)+0x440ull), x7_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x15ad306ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15aca30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_PSHUFD(&x1_, XLD((R(7)+0x10ull), 16), 245);
    x5_ = x7_;
    x4_ = XLD((R(7)+0x10ull), 16);
    x2_ = x7_;
    x8_ = XLDS((R(4)+0x80ull), 16);
    x3_ = x7_;
    x9_ = XLD((R(7)+0x20ull), 16);
    x_PSHUFD(&x0_, x7_, 175);
    x_MULPS(&x4_, x0_);
    x5_.q[1] = x7_.q[0];
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0x10ull), 16), 136);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0x10ull), 16), 210);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x0_, x2_, 30);
    XSTS((R(4)+0x460ull), x4_, 16);
    XSTS((R(4)+0x450ull), x5_, 16);
    XSTS((R(4)+0x480ull), x3_, 16);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 141);
    x4_ = x12_;
    x_PSHUFD(&x1_, x7_, 113);
    XSTS((R(4)+0x470ull), x2_, 16);
    x_PSHUFD(&x2_, x7_, 219);
    XSTS((R(4)+0x490ull), x3_, 16);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x5_, 99);
    x_PSHUFD(&x5_, x7_, 85);
    x_MULPS(&x5_, x10_);
    XSTS((R(4)+0x4a0ull), x3_, 16);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS(0x1f6e920ull, 16);
    XSTS((R(4)+0x4b0ull), x0_, 16);
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x6_, x3_, 210);
    x_PSHUFD(&x3_, x7_, 142);
    XSTS((R(4)+0x4c0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x10_, x0_);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x9_, x8_);
    x_MULPS(&x8_, XLD((R(7)), 16));
    x_MULPS(&x10_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x15_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x12_, x0_);
    x_MULPS(&x15_, x2_);
    XSTS((R(4)+0x20ull), x11_, 16);
    x_MULPS(&x12_, x3_);
    XSTS((R(4)+0x4d0ull), x6_, 16);
    x_MULPS(&x4_, x3_);
    x_SUBPS(&x12_, x15_);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x12_, x0_);
    x_SUBPS(&x5_, x4_);
    x_SUBPS(&x1_, x10_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x1_, x12_);
    x_ADDPS(&x5_, x8_);
    x_ADDPS(&x5_, x1_);
    x_ADDPS(&x5_, XLDS((R(4)+0x60ull), 16));
    XST((R(3)), x5_, 16);
    XST((R(3)+0x10ull), x6_, 16);
    XST((R(3)+0x20ull), x9_, 16);
    x15_ = XLDS((R(4)+0x560ull), 16);
    x14_ = XLDS((R(4)+0x570ull), 16);
    x13_ = XLDS((R(4)+0x580ull), 16);
    x12_ = XLDS((R(4)+0x590ull), 16);
    x11_ = XLDS((R(4)+0x5a0ull), 16);
    x10_ = XLDS((R(4)+0x5b0ull), 16);
    x9_ = XLDS((R(4)+0x5c0ull), 16);
    x8_ = XLDS((R(4)+0x5d0ull), 16);
    x7_ = XLDS((R(4)+0x5e0ull), 16);
    x6_ = XLDS((R(4)+0x5f0ull), 16);
    goto L_15ad4c8;
L_15ad4c8:
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x610ull));
    { uint64_t a_ = R(4), b_ = 0x600ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15ad4e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_15ad4e0:
    { uint64_t a_ = LDS8((R(4)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = XLD((R(1)), 16);
    x_ADDPS(&x0_, XLD((R(2)), 16));
    R(0) = (uint32_t)(LDS8((R(4)+0x28ull)));
    XST((R(1)), x0_, 16);
    x5_ = XLD((R(8)), 16);
    x3_ = XLD((R(1)+0x10ull), 16);
    x4_ = x5_;
    x_PSHUFD(&x0_, x3_, 245);
    x2_ = x3_;
    x4_.q[1] = x5_.q[0];
    x1_ = x5_;
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x5_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 210);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x2_ = XLDS(0x1f6f820ull, 16);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x4_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_PXOR(&x4_, x0_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x3_, x1_, 78);
    x_ADDPS(&x3_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_RSQRTPS(&x0_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x0_, x2_);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x3_, x2_);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x1_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_MULPS(&x4_, x1_);
    x_XORPS(&x1_, x1_);
    x_PSUBD(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    XST((R(1)+0x10ull), x4_, 16);
    x0_ = XLD((R(9)+0x10ull), 16);
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, x4_);
    x_ORPS(&x0_, x1_);
    XST((R(1)+0x10ull), x0_, 16);
    if (CC_E(&F)) { goto L_15ad5cf; }
    goto L_15ad5c7;
L_15ad5c7:
    x_PSHUFD(&x2_, XLD((R(9)), 16), 85);
    goto L_15ad5d4;
L_15ad5cf:
    x_PSHUFD(&x2_, XLD((R(1)), 16), 85);
    goto L_15ad5d4;
L_15ad5d4:
    { uint64_t a_ = LDS8((R(4)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = XLDS(0x1f704e0ull, 16);
    x1_ = XLD((R(1)), 16);
    x_ANDPS(&x1_, x0_);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(1)), x1_, 16);
    if (CC_E(&F)) { goto L_15ad60a; }
    goto L_15ad5f2;
L_15ad5f2:
    x_PSHUFD(&x1_, XLD((R(9)), 16), 0);
    x0_ = XLD((R(1)), 16);
    memcpy(&x0_, &x1_, 4);
    XST((R(1)), x0_, 16);
    x_PSHUFD(&x3_, XLD((R(9)), 16), 170);
    goto L_15ad61b;
L_15ad60a:
    x_PSHUFD(&x0_, x1_, 0);
    memcpy(&x1_, &x0_, 4);
    XST((R(1)), x1_, 16);
    x_PSHUFD(&x3_, x1_, 170);
    goto L_15ad61b;
L_15ad61b:
    x0_ = XLD((R(1)), 16);
    x2_ = XLDS(0x1f70480ull, 16);
    x_ANDPS(&x0_, XLDS(0x1f70480ull, 16));
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x2_, x0_);
    XST((R(1)), x2_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_15ad640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15ad640:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffd5c0ull);
    R(0) = (uint32_t)(0x2b40ull);
    R(4) -= 8; STS64(R(4), 0x15ad66cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(LDS8((R(5)+0x2ac0ull)));
    R(12) = R(9);
    R(14) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15ad699; }
    goto L_15ad684;
L_15ad684:
    R(4) -= 8; STS64(R(4), 0x15ad689ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b35b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ad699; }
    goto L_15ad68d;
L_15ad68d:
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0x1ull);
    STS8((R(5)+0x2ac0ull), (uint64_t)(uint8_t)R(13));
    goto L_15ad6a8;
L_15ad699:
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS8((R(5)+0x2ac0ull), (uint64_t)(uint8_t)R(13));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15ad6b9; }
    goto L_15ad6a8;
L_15ad6a8:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15ad6b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b3600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS8((R(4)+0x50ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15ad6be; }
    goto L_15ad6b9;
L_15ad6b9:
    STS8((R(4)+0x50ull), 0x0ull);
    goto L_15ad6be;
L_15ad6be:
    R(7) = LDS64((R(5)+0x2aa8ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15ad6cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ab090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LDS64((R(5)+0x2ab0ull));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15ad6dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ab020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = LDS64((R(5)+0x2aa0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15ad6f8; }
    goto L_15ad6e8;
L_15ad6e8:
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15ad6f8; }
    goto L_15ad6ef;
L_15ad6ef:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b1ed5; }
    goto L_15ad6f8;
L_15ad6f8:
    R(0) = (uint32_t)(LD8((R(3)+0x950ull)));
    XSTS((R(4)+0x2b30ull), x6_, 16);
    XSTS((R(4)+0x2af0ull), x10_, 16);
    XSTS((R(4)+0x2ae0ull), x11_, 16);
    XSTS((R(4)+0x2ad0ull), x12_, 16);
    XSTS((R(4)+0x2ac0ull), x13_, 16);
    XSTS((R(4)+0x2ab0ull), x14_, 16);
    XSTS((R(4)+0x2aa0ull), x15_, 16);
    STS8((R(4)+0x51ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15ad750; }
    goto L_15ad746;
L_15ad746:
    { uint64_t a_ = LD8((R(14)+0xcull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ad757; }
    goto L_15ad74c;
L_15ad74c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ad75e; }
    goto L_15ad750;
L_15ad750:
    { uint64_t a_ = LD8((R(14)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ad75e; }
    goto L_15ad757;
L_15ad757:
    STS8((R(4)+0x52ull), 0x0ull);
    goto L_15ad763;
L_15ad75e:
    STS8((R(4)+0x52ull), 0x1ull);
    goto L_15ad763;
L_15ad763:
    x6_ = XLD((R(3)+0x608ull), 4);
    R(0) = (R(4)+0x54ull);
    x0_ = XLD((R(14)+0x18ull), 4);
    x_ADDSS(&x6_, XLD((R(14)+0x10ull), 4));
    R(13) = (uint32_t)(LDS8((R(5)+0x2ac8ull)));
    x2_ = XLD((R(3)+0x5fcull), 4);
    x1_ = XLD((R(3)+0x5f8ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(14)+0x8ull), 4);
    x3_ = x6_;
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x58ull);
    STS64((R(4)+0x30ull), R(0));
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(14)), 4);
    XSTS((R(4)+0x2b20ull), x7_, 16);
    XSTS((R(4)+0x2b10ull), x8_, 16);
    XSTS((R(4)+0x2b00ull), x9_, 16);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(4) -= 8; STS64(R(4), 0x15ad7e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ac230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(14)+0x18ull), 4);
    R(0) = (R(4)+0x5cull);
    x2_ = XLD((R(3)+0x5fcull), 4);
    x3_ = x6_;
    x1_ = XLD((R(3)+0x5f8ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(14)+0x8ull), 4);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(14)+0x4ull), 4);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(4) -= 8; STS64(R(4), 0x15ad830ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ac230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x2a90ull));
    R(1) = (R(5)+0x1bf0ull);
    R(9) = (uint32_t)(0x7ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x15ad84cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ac8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x1bf0ull), 16);
    R(1) = (R(5)+0x1c50ull);
    x14_ = XLDS((R(5)+0x1c00ull), 16);
    R(9) = (uint32_t)(0x7ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(8) = R(12);
    x0_ = XLDS((R(5)+0x1c10ull), 16);
    R(2) = R(3);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x14_, 16);
    R(4) -= 8; STS64(R(4), 0x15ad887ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ac8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)+0x530ull), 16);
    R(12) = (uint32_t)(LDS8((R(5)+0x2ab8ull)));
    x13_ = XLDS((R(5)+0x1c50ull), 16);
    x15_ = XLDS((R(5)+0x1c60ull), 16);
    x6_ = XLDS((R(5)+0x1c70ull), 16);
    x11_ = XLD((R(3)+0x520ull), 16);
    XSTS((R(5)+0x40ull), x0_, 16);
    x0_ = XLD((R(3)+0x540ull), 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(3)+0x550ull), 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(3)+0x560ull), 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(3)+0x570ull), 16);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    XSTS((R(5)), x13_, 16);
    XSTS((R(5)+0x10ull), x15_, 16);
    XSTS((R(5)+0x20ull), x6_, 16);
    XSTS((R(5)+0x30ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ada23; }
    goto L_15ad901;
L_15ad901:
    R(8) = LDS64((R(5)+0x2a98ull));
    R(1) = (R(5)+0x1d10ull);
    R(9) = (uint32_t)(0xeull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x15ad91dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ac8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(5)+0x1d10ull), 16);
    R(1) = (R(5)+0x1d70ull);
    x7_ = XLDS((R(5)+0x1d20ull), 16);
    R(9) = (uint32_t)(0x15ull);
    x10_ = XLDS((R(5)+0x1d30ull), 16);
    R(2) = R(3);
    R(8) = LDS64((R(5)+0x2a98ull));
    XSTS((R(5)+0x50ull), x9_, 16);
    XSTS((R(5)+0x60ull), x7_, 16);
    XSTS((R(5)+0x70ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x15ad95eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ac8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(5)+0x1d70ull), 16);
    R(1) = (R(5)+0x1dd0ull);
    x8_ = XLDS((R(5)+0x1d80ull), 16);
    R(9) = (uint32_t)(0xeull);
    R(8) = LDS64((R(5)+0x2a90ull));
    R(2) = R(3);
    XSTS((R(5)+0x80ull), x9_, 16);
    x9_ = XLDS((R(5)+0x1d90ull), 16);
    XSTS((R(5)+0xa0ull), x9_, 16);
    XSTS((R(5)+0x90ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15ad9aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ac8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(5)+0x1de0ull), 16);
    R(1) = (R(5)+0x1e30ull);
    x7_ = XLDS((R(5)+0x1dd0ull), 16);
    R(9) = (uint32_t)(0x15ull);
    R(8) = LDS64((R(5)+0x2a90ull));
    R(2) = R(3);
    XSTS((R(5)+0xc0ull), x6_, 16);
    x6_ = XLDS((R(5)+0x1df0ull), 16);
    XSTS((R(5)+0xd0ull), x6_, 16);
    XSTS((R(5)+0xb0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x15ad9f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ac8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(5)+0x1e30ull), 16);
    x0_ = XLDS((R(5)+0x1e40ull), 16);
    x6_ = XLDS((R(5)+0x20ull), 16);
    XSTS((R(5)+0xe0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x1e50ull), 16);
    XSTS((R(5)+0x100ull), x1_, 16);
    XSTS((R(5)+0xf0ull), x0_, 16);
    goto L_15adac4;
L_15ada23:
    x0_ = XLDS((R(5)+0x1d60ull), 16);
    x8_ = XLDS((R(5)+0x1db0ull), 16);
    XSTS((R(5)+0x70ull), x0_, 16);
    x0_ = XLDS((R(5)+0x1d50ull), 16);
    XSTS((R(5)+0x60ull), x0_, 16);
    x0_ = XLDS((R(5)+0x1d40ull), 16);
    XSTS((R(5)+0x50ull), x0_, 16);
    x0_ = XLDS((R(5)+0x1dc0ull), 16);
    XSTS((R(5)+0xa0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x1da0ull), 16);
    XSTS((R(5)+0x80ull), x0_, 16);
    x0_ = XLDS((R(5)+0x1e20ull), 16);
    XSTS((R(5)+0xd0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x1e10ull), 16);
    XSTS((R(5)+0xc0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x1e00ull), 16);
    XSTS((R(5)+0xb0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x1e80ull), 16);
    XSTS((R(5)+0x100ull), x0_, 16);
    x0_ = XLDS((R(5)+0x1e70ull), 16);
    XSTS((R(5)+0xf0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x1e60ull), 16);
    XSTS((R(5)+0xe0ull), x0_, 16);
    XSTS((R(5)+0x90ull), x8_, 16);
    goto L_15adac4;
L_15adac4:
    { uint64_t a_ = LDS8((R(5)+0x2ac0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ade6c; }
    goto L_15adad1;
L_15adad1:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x1e90ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x15adae3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ac4f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x1e90ull), 16);
    R(1) = (R(5)+0x1ef0ull);
    x1_ = XLDS((R(5)+0x1ea0ull), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0x1ec0ull), x0_, 16);
    R(2) = R(3);
    x0_ = XLDS((R(5)+0x1eb0ull), 16);
    XSTS((R(5)+0x1ee0ull), x0_, 16);
    XSTS((R(5)+0x1ed0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15adb1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ac6e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x1ef0ull), 16);
    R(1) = (R(5)+0x1f50ull);
    x1_ = XLDS((R(5)+0x1f00ull), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LDS64((R(5)+0x2a98ull));
    R(2) = R(3);
    XSTS((R(5)+0x1f20ull), x0_, 16);
    x0_ = XLDS((R(5)+0x1f10ull), 16);
    XSTS((R(5)+0x1f40ull), x0_, 16);
    XSTS((R(5)+0x1f30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15adb62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ac8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x1f50ull), 16);
    R(1) = (R(5)+0x1fb0ull);
    x1_ = XLDS((R(5)+0x1f60ull), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LDS64((R(5)+0x2a90ull));
    R(2) = R(3);
    XSTS((R(5)+0x1f80ull), x0_, 16);
    x0_ = XLDS((R(5)+0x1f70ull), 16);
    XSTS((R(5)+0x1fa0ull), x0_, 16);
    XSTS((R(5)+0x1f90ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15adba5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ac8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x1fb0ull), 16);
    x2_ = x15_;
    x14_ = XLDS(0x1f6e920ull, 16);
    x4_ = XLDS((R(5)+0x1f90ull), 16);
    x6_ = x14_;
    x8_ = XLDS((R(5)), 16);
    x_PXOR(&x4_, x14_);
    x_PXOR(&x6_, XLDS((R(5)+0x1f90ull), 16));
    x3_ = x4_;
    x10_ = XLDS(0x1f6e990ull, 16);
    x1_ = x4_;
    x11_ = XLDS(0x1f6e8c0ull, 16);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    XSTS((R(5)+0x1fe0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x1fc0ull), 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XSTS((R(5)+0x1ff0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x1fd0ull), 16);
    XSTS((R(5)+0x2000ull), x0_, 16);
    x0_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XSTS((R(5)+0x20ull), x0_, 16);
    x_PSHUFD(&x0_, x15_, 245);
    x3_.q[1] = x4_.q[0];
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x15_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x15_, 210);
    x15_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x15_, XLDS(0x1f6fa00ull, 16));
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x1_ = XLDS((R(5)+0x1f80ull), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    x_SUBPS(&x8_, x1_);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x4_, 210);
    x_PXOR(&x15_, x0_);
    XSTS((R(5)+0x10ull), x15_, 16);
    x12_ = XLDS(0x1f6e9a0ull, 16);
    x3_ = x10_;
    x_PSHUFD(&x1_, x6_, 113);
    x7_ = x12_;
    x_PSHUFD(&x2_, x6_, 219);
    x4_ = x10_;
    x_PSHUFD(&x0_, x6_, 170);
    x_MULPS(&x7_, x0_);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x6_, 0);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x0_, x6_, 170);
    x_MULPS(&x4_, x1_);
    x1_ = x11_;
    XSTS((R(5)), x3_, 16);
    x3_ = x11_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x2_);
    x_PSHUFD(&x0_, x6_, 0);
    x_MULPS(&x1_, x2_);
    x2_ = x12_;
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x3_, x4_);
    x_PSHUFD(&x5_, x6_, 142);
    x_MULPS(&x7_, x5_);
    x_MULPS(&x2_, x5_);
    x_PSHUFD(&x0_, x8_, 170);
    x_SUBPS(&x2_, x1_);
    x1_ = XLDS((R(5)), 16);
    x_SUBPS(&x1_, x7_);
    x7_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_SUBPS(&x7_, XLDS((R(5)+0x1fb0ull), 16));
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x2_, x3_);
    x3_ = x14_;
    x_PXOR(&x3_, XLDS((R(5)+0x1fc0ull), 16));
    x_PXOR(&x14_, XLDS((R(5)+0x1fc0ull), 16));
    x4_ = x3_;
    x_ADDPS(&x1_, x8_);
    x4_.q[1] = x3_.q[0];
    x_PSHUFD(&x6_, x14_, 170);
    x_PSHUFD(&x9_, x14_, 85);
    x_MULPS(&x6_, x12_);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x9_, x10_);
    x2_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x_PSHUFD(&x0_, x2_, 245);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 175);
    XSTS((R(5)), x1_, 16);
    x1_ = x2_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_PSHUFD(&x2_, x2_, 210);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x3_, x14_, 0);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 141);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_PSHUFD(&x4_, x14_, 142);
    x_MULPS(&x6_, x4_);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x2_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x2_, XLDS(0x1f6fa00ull, 16));
    x_PXOR(&x2_, x0_);
    x_PSHUFD(&x0_, x14_, 113);
    XSTS((R(5)+0xffffffffffffffe0ull), x2_, 16);
    x_PSHUFD(&x2_, x14_, 219);
    x_MULPS(&x9_, x0_);
    x13_ = XLDS((R(5)), 16);
    x_SUBPS(&x9_, x6_);
    x_PSHUFD(&x5_, x14_, 170);
    x_MULPS(&x5_, x11_);
    x_PSHUFD(&x1_, x14_, 85);
    x_MULPS(&x1_, x11_);
    x11_ = XLDS((R(5)+0x30ull), 16);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x14_, 0);
    x14_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x7_, 170);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x5_, x3_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x9_, x0_);
    x_ADDPS(&x5_, x2_);
    x_ADDPS(&x9_, x7_);
    x_ADDPS(&x9_, x5_);
    XSTS((R(5)+0xffffffffffffffd0ull), x9_, 16);
    goto L_15af67f;
L_15ade6c:
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15af596; }
    goto L_15ade77;
L_15ade77:
    R(8) = (uint32_t)(0x7ull);
    R(1) = (R(5)+0x2070ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x15ade8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ac4f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x2070ull), 16);
    R(1) = (R(5)+0x20a0ull);
    x1_ = XLDS((R(5)+0x2080ull), 16);
    R(8) = (uint32_t)(0x7ull);
    XSTS((R(5)+0x1ec0ull), x0_, 16);
    R(2) = R(3);
    x0_ = XLDS((R(5)+0x2090ull), 16);
    XSTS((R(5)+0x1ee0ull), x0_, 16);
    XSTS((R(5)+0x1ed0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15adecbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ac6e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f70450ull, 16);
    x0_ = XLDS((R(5)+0x20a0ull), 16);
    x4_ = x7_;
    x11_ = XLDS(0x1f6f670ull, 16);
    x9_ = XLDS(0x1f701e0ull, 16);
    x12_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(5)+0x1f20ull), x0_, 16);
    x_ANDNPS(&x4_, x12_);
    x0_ = XLDS((R(5)+0x20c0ull), 16);
    XSTS((R(5)+0x1f40ull), x0_, 16);
    x_PSHUFD(&x0_, x9_, 78);
    XSTS((R(5)+0x1fa0ull), x6_, 16);
    x6_ = XLDS((R(5)+0x1ed0ull), 16);
    x_PSHUFD(&x1_, x6_, 255);
    x_MULPS(&x1_, x6_);
    XSTS((R(5)+0x1f80ull), x13_, 16);
    x_SUBPS(&x1_, x11_);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x0_, x6_);
    x_PSHUFD(&x0_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_PSHUFD(&x5_, x0_, 0);
    x10_ = x0_;
    x0_ = x7_;
    x_ANDPS(&x5_, x7_);
    x_PSHUFD(&x1_, x1_, 78);
    x_ADDPS(&x1_, x1_);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x5_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x_ANDPS(&x0_, x7_);
    x_ORPS(&x4_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x4_, 210);
    x_MULPS(&x1_, x5_);
    x_SUBPS(&x0_, x1_);
    x_PSHUFD(&x3_, x0_, 210);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_MULPS(&x4_, x5_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x0_, x2_);
    x_SQRTPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 57);
    x_ADDPS(&x0_, x4_);
    x_PSHUFD(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x3_);
    x_ADDPS(&x4_, x1_);
    x_ANDPS(&x4_, x7_);
    x_ORPS(&x4_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x13_ = XLDS(0x1f6f860ull, 16);
    x8_ = XLDS(0x1f6f270ull, 16);
    x7_ = XLDS(0x1f6f840ull, 16);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_RSQRTPS(&x3_, x2_);
    x_MULPS(&x3_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x3_, XLDS(0x1f6ff80ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x6_, 245);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, x6_, 210);
    x_MULPS(&x1_, x4_);
    x3_ = x4_;
    x3_.q[1] = x4_.q[0];
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x6_, 136);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x2_, x4_, 175);
    x_MULPS(&x2_, x6_);
    x6_ = XLDS((R(5)+0x20b0ull), 16);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x2_ = x13_;
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLDS(0x1f6fa00ull, 16));
    x_PSHUFD(&x1_, x1_, 210);
    x_PXOR(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x8_;
    x_CMPPS(&x1_, x0_, 1);
    x_SQRTPS(&x0_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_DIVPS(&x2_, x0_);
    x_PSHUFD(&x0_, x6_, 255);
    x_ANDPS(&x2_, x1_);
    x_ANDNPS(&x1_, x7_);
    x_ORPS(&x2_, x1_);
    x1_ = x6_;
    XSTS((R(5)+0x1ed0ull), x2_, 16);
    x2_ = x6_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 78);
    x_SUBPS(&x2_, x11_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x_PSHUFD(&x1_, x2_, 78);
    x2_ = XLDS(0x1f70450ull, 16);
    x_ADDPS(&x1_, x1_);
    x_ANDPS(&x0_, x2_);
    x5_ = x2_;
    x3_ = x2_;
    x_ANDNPS(&x3_, x12_);
    x_ANDNPS(&x5_, x1_);
    x_ORPS(&x5_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x_ANDPS(&x0_, x2_);
    x1_ = x5_;
    x_ORPS(&x3_, x0_);
    x_PSHUFD(&x0_, x3_, 210);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x0_, x1_);
    x_PSHUFD(&x4_, x0_, 210);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_MULPS(&x5_, x3_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x0_, x2_);
    x_SQRTPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 57);
    x_ADDPS(&x0_, x5_);
    x_PSHUFD(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS(0x1f70450ull, 16);
    x_ADDPS(&x3_, x1_);
    x_ANDPS(&x3_, x0_);
    x_ANDNPS(&x0_, x4_);
    x4_ = XLDS(0x1f6fb80ull, 16);
    x_ORPS(&x3_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x2_, x6_, 210);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x6_, 245);
    x_MULPS(&x4_, x1_);
    x1_ = x6_;
    x_MULPS(&x4_, x3_);
    x_MULPS(&x2_, x4_);
    x3_ = x4_;
    x3_.q[1] = x4_.q[0];
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 175);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x6_, 136);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 141);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fa00ull, 16);
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_PSHUFD(&x1_, x2_, 210);
    x2_ = x13_;
    x_PXOR(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x8_;
    x_CMPPS(&x1_, x0_, 1);
    x_SQRTPS(&x0_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_DIVPS(&x2_, x0_);
    x_ANDPS(&x2_, x1_);
    x6_ = XLDS(0x1f70450ull, 16);
    x_ANDNPS(&x1_, x7_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x15_, 255);
    XSTS((R(5)+0x1f30ull), x2_, 16);
    x1_ = x15_;
    x2_ = x15_;
    x_PSHUFD(&x5_, x10_, 0);
    x_MULPS(&x2_, x0_);
    x_ANDPS(&x5_, x6_);
    x_PSHUFD(&x0_, x9_, 78);
    x_PSHUFD(&x4_, x10_, 0);
    x_ANDPS(&x4_, x6_);
    x_SUBPS(&x2_, x11_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x15_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x_PSHUFD(&x1_, x2_, 78);
    x_ADDPS(&x1_, x1_);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x5_, x0_);
    x0_ = x6_;
    x_ANDNPS(&x0_, x12_);
    x_ORPS(&x4_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x4_, 210);
    x_MULPS(&x1_, x5_);
    x_SUBPS(&x0_, x1_);
    x_PSHUFD(&x3_, x0_, 210);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_MULPS(&x4_, x5_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x0_, x2_);
    x_SQRTPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 57);
    x_ADDPS(&x0_, x4_);
    x_PSHUFD(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x6_;
    x_ANDNPS(&x0_, x3_);
    x_ADDPS(&x4_, x1_);
    x_ANDPS(&x4_, x6_);
    x_ORPS(&x4_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_RSQRTPS(&x3_, x2_);
    x_MULPS(&x3_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x3_, XLDS(0x1f6ff80ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x15_, 245);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x4_, x1_);
    x1_ = x15_;
    x3_ = x4_;
    x3_.q[1] = x4_.q[0];
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 175);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x15_, 136);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x2_, x15_, 210);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x0_, x0_, 30);
    x_PSHUFD(&x5_, x10_, 0);
    x_ANDPS(&x5_, x6_);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 141);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_PSHUFD(&x3_, x10_, 0);
    x_ANDPS(&x3_, x6_);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x2_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x2_, XLDS(0x1f6fa00ull, 16));
    x_PXOR(&x2_, x0_);
    x_MULPS(&x2_, x13_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x8_;
    x_CMPPS(&x1_, x0_, 1);
    x_SQRTPS(&x0_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_DIVPS(&x2_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_ANDPS(&x2_, x1_);
    XSTS((R(5)+0x1fe0ull), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x_ANDNPS(&x1_, x7_);
    x_ORPS(&x2_, x1_);
    XSTS((R(5)+0x2000ull), x0_, 16);
    XSTS((R(5)+0x1f90ull), x2_, 16);
    x1_ = x14_;
    x_PSHUFD(&x0_, x9_, 78);
    x_PSHUFD(&x2_, x14_, 255);
    x_MULPS(&x2_, x14_);
    x_SUBPS(&x2_, x11_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x14_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x_PSHUFD(&x1_, x2_, 78);
    x_ADDPS(&x1_, x1_);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x5_, x0_);
    x0_ = x6_;
    x_ANDNPS(&x0_, x12_);
    x_ORPS(&x3_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x3_, 210);
    x_MULPS(&x1_, x5_);
    x_SUBPS(&x0_, x1_);
    x_PSHUFD(&x4_, x0_, 210);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, x5_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x0_, x2_);
    x_SQRTPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 57);
    x_ADDPS(&x0_, x3_);
    x_PSHUFD(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x9_ = XLDS(0x1f6f6c0ull, 16);
    x_ADDPS(&x3_, x1_);
    x10_ = XLDS(0x1f70010ull, 16);
    x0_ = x6_;
    x11_ = XLDS(0x1f6fa00ull, 16);
    x_ANDNPS(&x0_, x4_);
    x4_ = XLDS(0x1f6fb80ull, 16);
    x_ANDPS(&x3_, x6_);
    x_ORPS(&x3_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x2_, x14_, 210);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x9_);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x14_, 245);
    x_MULPS(&x4_, x1_);
    x1_ = x14_;
    x_MULPS(&x4_, x3_);
    x_MULPS(&x2_, x4_);
    x3_ = x4_;
    x3_.q[1] = x4_.q[0];
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 175);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x14_, 136);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 141);
    x1_ = x10_;
    x_PAND(&x1_, x11_);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x_PXOR(&x1_, x0_);
    x_MULPS(&x13_, x1_);
    x0_ = x13_;
    x_MULPS(&x0_, x13_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x8_, x0_, 1);
    x_SQRTPS(&x0_, x0_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_DIVPS(&x13_, x0_);
    x_ANDPS(&x13_, x8_);
    x_ANDNPS(&x8_, x7_);
    x_ORPS(&x13_, x8_);
    XSTS((R(5)+0x1ff0ull), x13_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15af024; }
    goto L_15ae61e;
L_15ae61e:
    { uint64_t a_ = LD8((R(3)+0x95aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15af024; }
    goto L_15ae62b;
L_15ae62b:
    x15_ = XLDS((R(5)+0x40ull), 16);
    x12_ = XLDS(0x1f6e9a0ull, 16);
    x13_ = XLDS(0x1f6e990ull, 16);
    x5_ = x12_;
    x11_ = XLDS(0x1f6e8c0ull, 16);
    x6_ = x13_;
    x7_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    x3_ = x13_;
    x_MULPS(&x7_, XLD((R(3)+0x580ull), 16));
    x10_ = x11_;
    x_PSHUFD(&x1_, x15_, 113);
    x_PSHUFD(&x2_, x15_, 219);
    x_PSHUFD(&x4_, x15_, 142);
    x_PSHUFD(&x0_, x15_, 170);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x15_, 85);
    x_MULPS(&x6_, x0_);
    x_MULPS(&x5_, x4_);
    x_PSHUFD(&x0_, x15_, 0);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x6_, x1_);
    x_PSHUFD(&x0_, x15_, 170);
    x_MULPS(&x10_, x0_);
    x_MULPS(&x3_, x1_);
    x_SUBPS(&x6_, x5_);
    x_PSHUFD(&x0_, x15_, 85);
    x1_ = x11_;
    x_MULPS(&x10_, x2_);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x15_, 0);
    x_SUBPS(&x10_, x3_);
    x_PSHUFD(&x5_, x15_, 142);
    x_PSHUFD(&x3_, x15_, 170);
    x_MULPS(&x1_, x2_);
    x2_ = x12_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x3_, x11_);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x4_, x15_, 0);
    x_MULPS(&x4_, x13_);
    x_SUBPS(&x2_, x1_);
    x_PSHUFD(&x9_, x15_, 85);
    x_MULPS(&x9_, x13_);
    x_PSHUFD(&x1_, x15_, 85);
    x_MULPS(&x1_, x11_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x10_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x10_, x2_);
    x_PSHUFD(&x0_, x15_, 113);
    x_MULPS(&x9_, x0_);
    x_ADDPS(&x6_, x7_);
    x_MULPS(&x4_, x0_);
    x7_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    x_MULPS(&x7_, XLD((R(3)+0x5b0ull), 16));
    x_ADDPS(&x10_, x6_);
    x_PSHUFD(&x2_, x15_, 219);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x10_, XLDS((R(5)+0x30ull), 16));
    x_PSHUFD(&x0_, x7_, 170);
    x_SUBPS(&x3_, x4_);
    x_PSHUFD(&x2_, x15_, 0);
    x_MULPS(&x2_, x12_);
    x_PSHUFD(&x6_, x15_, 170);
    x_MULPS(&x6_, x12_);
    x_MULPS(&x2_, x5_);
    XSTS((R(4)+0x70ull), x10_, 16);
    x_MULPS(&x6_, x5_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x9_, x6_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x9_, x0_);
    x_ADDPS(&x2_, x3_);
    x_ADDPS(&x9_, x7_);
    x1_ = XLD((R(3)+0x5a0ull), 16);
    x_ADDPS(&x9_, x2_);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x6_ = x12_;
    x15_ = XLDS(0x1f6fb00ull, 16);
    x8_ = x13_;
    x11_ = XLD((R(3)+0x5a0ull), 16);
    x_ANDPS(&x11_, XLDS(0x1f6ffe0ull, 16));
    x_ADDPS(&x9_, XLDS((R(5)+0x30ull), 16));
    x_CMPPS(&x11_, XLDS(0x1f6f2e0ull, 16), 1);
    x7_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x7_, XLD((R(3)+0x50ull), 16));
    x_RCPPS(&x3_, x1_);
    XSTS((R(5)+0xffffffffffffff90ull), x9_, 16);
    x9_ = XLDS(0x1f6e920ull, 16);
    x0_ = x3_;
    x_PXOR(&x9_, XLD((R(3)+0x60ull), 16));
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x4_, x9_, 142);
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x15_;
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x3_ = x13_;
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x2_, x9_, 219);
    x_ANDNPS(&x11_, x1_);
    x_PSHUFD(&x0_, x9_, 170);
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x1_, x9_, 113);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x6_, x4_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x8_, x1_);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x9_, 170);
    x_SUBPS(&x8_, x6_);
    x_MULPS(&x3_, x1_);
    x1_ = XLDS(0x1f6e8c0ull, 16);
    x5_ = x1_;
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x1_, x2_);
    x2_ = x12_;
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x5_, x3_);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x8_, x0_);
    x0_ = XLD((R(3)+0x590ull), 16);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x6_, x0_, 170);
    x_MULPS(&x6_, x12_);
    x_ADDPS(&x8_, x7_);
    x_PSHUFD(&x4_, x0_, 142);
    x_PSHUFD(&x1_, x0_, 113);
    x_PSHUFD(&x2_, x0_, 219);
    x_MULPS(&x6_, x4_);
    x_ADDPS(&x8_, x5_);
    x_PSHUFD(&x9_, x0_, 85);
    x_MULPS(&x8_, x11_);
    x_MULPS(&x8_, XLD((R(3)+0x5a0ull), 16));
    x11_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x7_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x_PSHUFD(&x3_, x0_, 0);
    x_MULPS(&x9_, x13_);
    x_PSHUFD(&x5_, x0_, 170);
    x_PSHUFD(&x0_, x0_, 85);
    x_MULPS(&x3_, x13_);
    x_MULPS(&x9_, x1_);
    x_MULPS(&x3_, x1_);
    x1_ = XLDS(0x1f6e8c0ull, 16);
    x_SUBPS(&x9_, x6_);
    x_MULPS(&x5_, x1_);
    x6_ = x12_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, XLD((R(3)+0x590ull), 16), 0);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x1_, x2_);
    x2_ = x12_;
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x5_, x3_);
    x_PSHUFD(&x0_, x8_, 170);
    x3_ = x13_;
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x4_, x11_, 142);
    x_SUBPS(&x2_, x1_);
    x_PSHUFD(&x1_, x11_, 113);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x9_, x0_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x0_, x11_, 170);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x9_, x8_);
    x_PSHUFD(&x2_, x11_, 219);
    x_PSHUFD(&x0_, x11_, 85);
    x_MULPS(&x6_, x4_);
    x_ADDPS(&x9_, x5_);
    x_ADDPS(&x9_, XLD((R(3)+0x580ull), 16));
    x_MULPS(&x7_, x9_);
    x9_ = x3_;
    x_MULPS(&x9_, x0_);
    x_PSHUFD(&x0_, x11_, 0);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x9_, x1_);
    x_PSHUFD(&x0_, x11_, 170);
    x_MULPS(&x3_, x1_);
    x1_ = XLDS(0x1f6e8c0ull, 16);
    x_SUBPS(&x9_, x6_);
    x5_ = x1_;
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x11_, 85);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x0_, x11_, 0);
    x_MULPS(&x1_, x2_);
    x2_ = x12_;
    x12_ = XLDS(0x1f6ffe0ull, 16);
    x_SUBPS(&x5_, x3_);
    x_ANDPS(&x12_, XLD((R(3)+0x5d0ull), 16));
    x_CMPPS(&x12_, XLDS(0x1f6f2e0ull, 16), 1);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLD((R(3)+0x5d0ull), 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x9_, x0_);
    x_ADDPS(&x5_, x2_);
    x_RCPPS(&x2_, x1_);
    x_ADDPS(&x9_, x7_);
    x0_ = x2_;
    x_ADDPS(&x9_, x5_);
    x_ADDPS(&x9_, XLDS((R(5)+0xffffffffffffffb0ull), 16));
    XSTS((R(5)+0xffffffffffffffa0ull), x9_, 16);
    x9_ = XLDS(0x1f6e920ull, 16);
    x_PXOR(&x9_, XLD((R(3)+0xc0ull), 16));
    x3_ = XLDS(0x1f6fb10ull, 16);
    x14_ = x13_;
    x7_ = XLD((R(3)+0xb0ull), 16);
    x_XORPS(&x7_, XLDS(0x1f70010ull, 16));
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x4_, x9_, 142);
    x_PSHUFD(&x5_, x9_, 170);
    x_PSHUFD(&x6_, x9_, 170);
    x_MULPS(&x6_, XLDS(0x1f6e9a0ull, 16));
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x8_, x9_, 85);
    x_MULPS(&x8_, x13_);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x6_, x4_);
    { XMM t_ = x12_; x_PSRAD(&t_, immx(31)); x12_ = t_; }
    x0_ = x3_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x15_, x0_);
    x_MULPS(&x3_, x15_);
    x15_ = XLDS(0x1f6e8c0ull, 16);
    x_MULPS(&x5_, x15_);
    x0_ = x3_;
    x_CMPPS(&x0_, x3_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x1_, x3_);
    x_PSHUFD(&x2_, x9_, 219);
    x_MULPS(&x5_, x2_);
    x_ORPS(&x1_, x0_);
    x_ANDNPS(&x12_, x1_);
    x_PSHUFD(&x0_, x9_, 113);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x1_, x9_, 85);
    x_MULPS(&x1_, x15_);
    x_SUBPS(&x8_, x6_);
    x_PSHUFD(&x3_, x9_, 0);
    x_MULPS(&x3_, x13_);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x9_, 0);
    x_MULPS(&x2_, XLDS(0x1f6e9a0ull, 16));
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x5_, x3_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x8_, x0_);
    x0_ = XLD((R(3)+0x5c0ull), 16);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x1_, x0_, 113);
    x_PSHUFD(&x2_, x0_, 219);
    x_ADDPS(&x8_, x7_);
    x_PSHUFD(&x4_, x0_, 142);
    x_PSHUFD(&x9_, x0_, 85);
    x_PSHUFD(&x3_, x0_, 0);
    x_PSHUFD(&x6_, x0_, 170);
    x_MULPS(&x6_, XLDS(0x1f6e9a0ull, 16));
    x_ADDPS(&x8_, x5_);
    x_MULPS(&x9_, x13_);
    x_PSHUFD(&x5_, x0_, 170);
    x_MULPS(&x3_, x13_);
    x_MULPS(&x9_, x1_);
    x_MULPS(&x5_, x15_);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, x0_, 85);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x1_, x15_);
    x_MULPS(&x8_, x12_);
    x_MULPS(&x6_, x4_);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x8_, XLD((R(3)+0x5d0ull), 16));
    x_PSHUFD(&x2_, x0_, 0);
    x_MULPS(&x2_, XLDS(0x1f6e9a0ull, 16));
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x13_ = XLDS(0x1f6e9a0ull, 16);
    x_SUBPS(&x5_, x3_);
    x7_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x_SUBPS(&x9_, x6_);
    x_PSHUFD(&x4_, x11_, 142);
    x12_ = x11_;
    x_PSHUFD(&x0_, x8_, 85);
    x_PSHUFD(&x6_, x11_, 85);
    x_MULPS(&x5_, x0_);
    x_MULPS(&x6_, x14_);
    x_PSHUFD(&x0_, x8_, 0);
    x_ADDPS(&x5_, x2_);
    x_MULPS(&x9_, x0_);
    x_PSHUFD(&x0_, x11_, 113);
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x2_, x11_, 219);
    x_ADDPS(&x9_, x8_);
    x_PSHUFD(&x3_, x11_, 0);
    x_MULPS(&x3_, x14_);
    x_PSHUFD(&x12_, x11_, 170);
    x_ADDPS(&x9_, x5_);
    x_MULPS(&x12_, x15_);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x11_, 0);
    x_ADDPS(&x9_, XLD((R(3)+0x5b0ull), 16));
    x_MULPS(&x12_, x2_);
    x_PSHUFD(&x1_, x11_, 85);
    x_MULPS(&x1_, x15_);
    x_SUBPS(&x12_, x3_);
    x_MULPS(&x7_, x9_);
    x_PSHUFD(&x5_, x11_, 170);
    x3_ = x14_;
    x11_ = XLDS((R(5)+0x10ull), 16);
    x_MULPS(&x1_, x2_);
    x2_ = x13_;
    x_MULPS(&x2_, x0_);
    x_MULPS(&x5_, x13_);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x5_, x4_);
    x_PSHUFD(&x4_, x11_, 142);
    x_SUBPS(&x2_, x1_);
    x_PSHUFD(&x10_, x11_, 85);
    x_PSHUFD(&x1_, x11_, 113);
    x_SUBPS(&x6_, x5_);
    x_MULPS(&x10_, x14_);
    x5_ = x15_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x12_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x12_, x2_);
    x_MULPS(&x10_, x1_);
    x_PSHUFD(&x2_, x11_, 219);
    x_ADDPS(&x6_, x7_);
    x_PSHUFD(&x0_, x11_, 0);
    x7_ = XLDS((R(5)+0x20ull), 16);
    x_MULPS(&x7_, XLDS((R(5)+0x50ull), 16));
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x12_, x6_);
    x_PSHUFD(&x0_, x11_, 170);
    x_MULPS(&x5_, x0_);
    x_MULPS(&x3_, x1_);
    x1_ = x15_;
    x_ADDPS(&x12_, XLDS((R(5)+0xffffffffffffffb0ull), 16));
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x0_, x11_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x11_, 0);
    x_PSHUFD(&x6_, x11_, 170);
    x_MULPS(&x6_, x13_);
    x_MULPS(&x1_, x2_);
    x2_ = x13_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x6_, x4_);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_SUBPS(&x5_, x3_);
    x_PSHUFD(&x1_, x11_, 113);
    x_SUBPS(&x10_, x6_);
    x9_ = x14_;
    x_PSHUFD(&x6_, x11_, 170);
    x4_ = x14_;
    x3_ = x15_;
    x_MULPS(&x6_, x13_);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x10_, x0_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x0_, x11_, 85);
    x_MULPS(&x9_, x0_);
    x_ADDPS(&x10_, x7_);
    x_PSHUFD(&x2_, x11_, 219);
    x7_ = XLDS((R(5)+0x20ull), 16);
    x_MULPS(&x7_, XLDS((R(5)+0x80ull), 16));
    x_MULPS(&x9_, x1_);
    x_PSHUFD(&x0_, x11_, 0);
    x_ADDPS(&x10_, x5_);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x11_, 170);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x10_, XLDS((R(5)), 16));
    x_MULPS(&x4_, x1_);
    x1_ = x15_;
    x_MULPS(&x3_, x2_);
    x_PSHUFD(&x0_, x11_, 85);
    x_MULPS(&x1_, x0_);
    x_SUBPS(&x3_, x4_);
    x_PSHUFD(&x5_, x11_, 142);
    x4_ = XLDS((R(5)), 16);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x11_, 0);
    x11_ = XLDS(0x1f704e0ull, 16);
    x_MULPS(&x2_, x13_);
    x_MULPS(&x6_, x5_);
    x_MULPS(&x2_, x5_);
    x_SUBPS(&x9_, x6_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x_MINPS(&x1_, XLDS((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x9_, x0_);
    x0_ = XLDS((R(5)+0x1ec0ull), 16);
    x_ADDPS(&x2_, x3_);
    x_MINPS(&x0_, x1_);
    x_ADDPS(&x9_, x7_);
    x3_ = x11_;
    x_ANDNPS(&x3_, x0_);
    x1_ = x11_;
    x_ANDPS(&x1_, XLDS((R(5)+0x1ec0ull), 16));
    x_ORPS(&x3_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    x_MINPS(&x1_, x12_);
    x12_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x_ADDPS(&x9_, x2_);
    x2_ = XLDS((R(5)+0x20a0ull), 16);
    x0_ = x2_;
    XSTS((R(5)+0x1ec0ull), x3_, 16);
    x_MINPS(&x0_, x1_);
    x_ANDPS(&x2_, x11_);
    x_ADDPS(&x9_, x4_);
    x1_ = x11_;
    x_ANDNPS(&x1_, x0_);
    x0_ = x4_;
    x_ORPS(&x1_, x2_);
    x2_ = x11_;
    XSTS((R(5)+0x1f20ull), x1_, 16);
    x1_ = x4_;
    x_MINPS(&x10_, x9_);
    x_ANDPS(&x1_, x11_);
    x_MINPS(&x0_, x10_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    XSTS((R(5)+0x1f80ull), x2_, 16);
    x7_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x7_, XLDS((R(5)+0xb0ull), 16));
    x_PSHUFD(&x2_, x12_, 219);
    x_PSHUFD(&x4_, x12_, 142);
    x_PSHUFD(&x0_, x12_, 113);
    x_PSHUFD(&x5_, x12_, 170);
    x_MULPS(&x5_, x15_);
    x_PSHUFD(&x1_, x12_, 85);
    x_MULPS(&x1_, x15_);
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x3_, x12_, 0);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x3_, x14_);
    x_PSHUFD(&x2_, x12_, 0);
    x_MULPS(&x2_, x13_);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x6_, x12_, 170);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x6_, x13_);
    x_SUBPS(&x5_, x3_);
    x_PSHUFD(&x10_, x12_, 85);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x10_, x14_);
    x_MULPS(&x6_, x4_);
    x_PSHUFD(&x1_, x12_, 219);
    x_MULPS(&x10_, x0_);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x10_, x6_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_PSHUFD(&x3_, x12_, 142);
    x_MULPS(&x10_, x0_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x0_, x12_, 113);
    x_PSHUFD(&x2_, x12_, 0);
    x_MULPS(&x2_, x14_);
    x_ADDPS(&x10_, x7_);
    x_PSHUFD(&x6_, x12_, 85);
    x7_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x7_, XLDS((R(5)+0xe0ull), 16));
    x_MULPS(&x2_, x0_);
    x_MULPS(&x6_, x14_);
    x_ADDPS(&x10_, x5_);
    x_PSHUFD(&x4_, x12_, 170);
    x14_ = x12_;
    x_MULPS(&x4_, x15_);
    x_ADDPS(&x10_, XLDS((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x6_, x0_);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x0_, x12_, 85);
    x_MULPS(&x15_, x0_);
    x_SUBPS(&x4_, x2_);
    x_PSHUFD(&x0_, x12_, 0);
    x_PSHUFD(&x5_, x12_, 170);
    x2_ = x11_;
    x_MULPS(&x5_, x13_);
    x_MULPS(&x13_, x0_);
    x_MULPS(&x15_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x13_, x3_);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x5_, x3_);
    x_SUBPS(&x13_, x15_);
    x_SUBPS(&x6_, x5_);
    x_MULPS(&x13_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x6_, x0_);
    x0_ = x1_;
    x_ADDPS(&x4_, x13_);
    x_ADDPS(&x6_, x7_);
    x_ADDPS(&x4_, x6_);
    x_ADDPS(&x4_, x1_);
    x_ANDPS(&x1_, x11_);
    x_MINPS(&x10_, x4_);
    x_MINPS(&x0_, x10_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x15_ = XLDS((R(5)+0x10ull), 16);
    x10_ = XLDS(0x1f70010ull, 16);
    x11_ = XLDS(0x1f6fa00ull, 16);
    x9_ = XLDS(0x1f6f6c0ull, 16);
    XSTS((R(5)+0x1fe0ull), x2_, 16);
    goto L_15af024;
L_15af024:
    x1_ = XLD((R(3)+0x604ull), 4);
    R(1) = (R(4)+0x64ull);
    x_XORPS(&x2_, x2_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(5)+0xab0ull), x2_, 16);
    x0_ = XLD((R(3)+0x600ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6d970ull, 4));
    x_PSHUFD(&x6_, x1_, 0);
    XSTS((R(4)+0x64ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x15af066ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15a9be0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6f820ull, 16);
    x_XORPS(&x1_, x1_);
    x8_ = XLDS(0x1f6ff80ull, 16);
    x_XORPS(&x2_, x2_);
    x4_ = XLDS((R(5)+0x1ec0ull), 16);
    x_UNPCKLPS(&x0_, x1_);
    x_UNPCKLPS(&x2_, x0_);
    x0_ = XLDS(0x1f70450ull, 16);
    x3_ = x0_;
    x_ANDPS(&x0_, x6_);
    x6_ = XLDS(0x1f6fb80ull, 16);
    x_ANDNPS(&x3_, x2_);
    x_ORPS(&x3_, x0_);
    x5_ = x6_;
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, x7_);
    x_MINPS(&x1_, x8_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x9_);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x1_);
    x_MULPS(&x5_, x3_);
    XSTS((R(5)+0xad0ull), x5_, 16);
    { uint64_t a_ = LD8((R(3)+0x958ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15af117; }
    goto L_15af0ec;
L_15af0ec:
    x0_ = XLDS((R(5)+0xab0ull), 16);
    x2_ = XLDS(0x1f704e0ull, 16);
    x_SUBPS(&x0_, x4_);
    x3_ = x2_;
    x_ANDPS(&x2_, XLDS((R(5)+0xab0ull), 16));
    x_ANDNPS(&x3_, x0_);
    x_ORPS(&x3_, x2_);
    XSTS((R(5)+0xab0ull), x3_, 16);
    goto L_15af11e;
L_15af117:
    x3_ = XLDS((R(5)+0xab0ull), 16);
    goto L_15af11e;
L_15af11e:
    { uint64_t a_ = LD8((R(3)+0x959ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15af153; }
    goto L_15af127;
L_15af127:
    x2_ = XLDS(0x1f70480ull, 16);
    x0_ = x3_;
    x_SUBSS(&x0_, x4_);
    x1_ = x2_;
    memcpy(&x3_, &x0_, 4);
    x0_ = x3_;
    x_ANDPS(&x2_, x3_);
    x_SUBPS(&x0_, x4_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x2_);
    XSTS((R(5)+0xab0ull), x1_, 16);
    goto L_15af153;
L_15af153:
    { uint64_t a_ = LD8((R(3)+0x957ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15af203; }
    goto L_15af160;
L_15af160:
    x3_ = XLDS((R(5)+0x1ed0ull), 16);
    x4_ = x5_;
    x_PXOR(&x3_, XLDS(0x1f6e920ull, 16));
    x1_ = x5_;
    x4_.q[1] = x5_.q[0];
    x2_ = x3_;
    x_PSHUFD(&x0_, x3_, 245);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x5_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 210);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_SUBPS(&x5_, x0_);
    x0_ = x10_;
    x_PAND(&x0_, x11_);
    x_PSHUFD(&x3_, x5_, 210);
    x_PXOR(&x3_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, x7_);
    x_MINPS(&x1_, x8_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x9_);
    x_SUBPS(&x6_, x0_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x6_, x3_);
    XSTS((R(5)+0xad0ull), x6_, 16);
    goto L_15af203;
L_15af203:
    R(0) = (uint32_t)(LD8((R(3)+0x955ull)));
    R(9) = (R(5)+0x1ec0ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(8) = (R(5)+0xad0ull);
    STS8((R(4)+0x28ull), 0x0ull);
    R(2) = (R(5)+0xab0ull);
    R(1) = (R(5)+0x1ec0ull);
    STS8((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x15af239ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ad4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(3)+0x955ull)));
    R(9) = (R(5)+0x1ec0ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(8) = (R(5)+0xad0ull);
    R(0) = (uint32_t)(LD8((R(3)+0x954ull)));
    R(2) = (R(5)+0xab0ull);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(1) = (R(5)+0x1f20ull);
    R(0) = (uint32_t)(LD8((R(3)+0x953ull)));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x15af27bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ad4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(3)+0x955ull)));
    R(9) = (R(5)+0x1ec0ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(8) = (R(5)+0xad0ull);
    R(0) = (uint32_t)(LD8((R(3)+0x954ull)));
    R(2) = (R(5)+0xab0ull);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(1) = (R(5)+0x1f80ull);
    R(0) = (uint32_t)(LD8((R(3)+0x953ull)));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x15af2bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ad4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(3)+0x955ull)));
    R(9) = (R(5)+0x1ec0ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(8) = (R(5)+0xad0ull);
    R(0) = (uint32_t)(LD8((R(3)+0x954ull)));
    R(2) = (R(5)+0xab0ull);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(1) = (R(5)+0x1fe0ull);
    R(0) = (uint32_t)(LD8((R(3)+0x953ull)));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x15af2ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ad4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS(0x1f6e920ull, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD8((R(3)+0x955ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x2_ = x15_;
    x8_ = XLDS((R(5)), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(7)+0x100ull), x0_, 4);
    x0_ = XLDS(0x1f6f970ull, 16);
    x4_ = XLDS((R(5)+0x1f90ull), 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x_PXOR(&x4_, x12_);
    XSTS((R(5)+0x20ull), x0_, 16);
    x3_ = x4_;
    x3_.q[1] = x4_.q[0];
    x1_ = x4_;
    x_PSHUFD(&x0_, x15_, 245);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x15_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x15_, 210);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x1_ = XLDS((R(5)+0x1f80ull), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    x_SUBPS(&x8_, x1_);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x4_, x0_);
    x0_ = x10_;
    x_PAND(&x0_, x11_);
    x_PSHUFD(&x15_, x4_, 210);
    x_PXOR(&x15_, x0_);
    XSTS((R(5)+0x10ull), x15_, 16);
    x9_ = XLDS(0x1f6e990ull, 16);
    x11_ = XLDS(0x1f6e9a0ull, 16);
    x10_ = XLDS(0x1f6e8c0ull, 16);
    x6_ = XLDS((R(5)+0x1f90ull), 16);
    x5_ = x10_;
    x_PXOR(&x6_, x12_);
    x1_ = x10_;
    x_PSHUFD(&x0_, x6_, 113);
    x_PSHUFD(&x2_, x6_, 219);
    x_PSHUFD(&x4_, x6_, 142);
    x_PSHUFD(&x13_, x6_, 85);
    x_MULPS(&x13_, x9_);
    x_PSHUFD(&x3_, x6_, 0);
    x_MULPS(&x3_, x9_);
    x_MULPS(&x13_, x0_);
    x_PSHUFD(&x7_, x6_, 170);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x7_, x11_);
    x_PSHUFD(&x0_, x6_, 170);
    x_MULPS(&x5_, x0_);
    x_MULPS(&x7_, x4_);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x5_, x2_);
    x_SUBPS(&x13_, x7_);
    x_PSHUFD(&x0_, x6_, 0);
    x_MULPS(&x1_, x2_);
    x2_ = x11_;
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x5_, x3_);
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x2_, x1_);
    x1_ = x14_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x13_, x0_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x0_, x14_, 245);
    x_PSHUFD(&x2_, x14_, 210);
    x_ADDPS(&x13_, x8_);
    x8_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_ADDPS(&x13_, x5_);
    x5_ = XLDS((R(5)+0x1ff0ull), 16);
    x3_ = x5_;
    XSTS((R(5)+0xffffffffffffffa0ull), x5_, 16);
    x_PXOR(&x3_, x12_);
    x_PXOR(&x5_, x12_);
    x_MULPS(&x2_, x3_);
    x4_ = x3_;
    x4_.q[1] = x3_.q[0];
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 175);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x14_, 136);
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x7_, x5_, 170);
    x_PSHUFD(&x12_, x5_, 85);
    x_MULPS(&x7_, x11_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x12_, x9_);
    x_PSHUFD(&x0_, x1_, 141);
    x1_ = XLDS((R(5)+0x1fe0ull), 16);
    XSTS((R(5)), x13_, 16);
    x_SUBPS(&x8_, x1_);
    x_SUBPS(&x2_, x0_);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_PSHUFD(&x0_, x4_, 99);
    x_PSHUFD(&x4_, x5_, 142);
    x_MULPS(&x7_, x4_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLDS(0x1f6fa00ull, 16));
    x_PSHUFD(&x14_, x2_, 210);
    x_PXOR(&x14_, x0_);
    x_PSHUFD(&x2_, x5_, 219);
    x_PSHUFD(&x0_, x5_, 113);
    x_MULPS(&x12_, x0_);
    x_SUBPS(&x12_, x7_);
    x_PSHUFD(&x6_, x5_, 170);
    x_MULPS(&x6_, x10_);
    x_PSHUFD(&x1_, x5_, 85);
    x_MULPS(&x1_, x10_);
    x_MULPS(&x6_, x2_);
    x_PSHUFD(&x3_, x5_, 0);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x5_, 0);
    x_MULPS(&x2_, x11_);
    x11_ = XLDS((R(5)+0x30ull), 16);
    x_MULPS(&x3_, x9_);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x8_, 170);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x6_, x3_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x12_, x0_);
    x_ADDPS(&x6_, x2_);
    x_ADDPS(&x12_, x8_);
    x_ADDPS(&x12_, x6_);
    XSTS((R(5)+0xffffffffffffffd0ull), x12_, 16);
    goto L_15af67f;
L_15af596:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15af65d; }
    goto L_15af59f;
L_15af59f:
    x0_ = XLD((R(15)+0x90ull), 16);
    XSTS((R(5)+0x1ec0ull), x0_, 16);
    x1_ = XLD((R(15)+0xa0ull), 16);
    XSTS((R(5)+0x1ed0ull), x1_, 16);
    x0_ = XLD((R(15)+0xb0ull), 16);
    XSTS((R(5)+0x1ee0ull), x0_, 16);
    x1_ = XLD((R(15)+0x60ull), 16);
    XSTS((R(5)+0x1f20ull), x1_, 16);
    x0_ = XLD((R(15)+0x70ull), 16);
    XSTS((R(5)+0x1f30ull), x0_, 16);
    x1_ = XLD((R(15)+0x80ull), 16);
    XSTS((R(5)+0x1f40ull), x1_, 16);
    x1_ = XLD((R(15)+0x30ull), 16);
    XSTS((R(5)+0x1f80ull), x1_, 16);
    x5_ = XLD((R(15)+0x40ull), 16);
    XSTS((R(5)+0x1f90ull), x5_, 16);
    x0_ = XLD((R(15)+0x50ull), 16);
    XSTS((R(5)+0x1fa0ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    x1_ = XLD((R(15)), 16);
    XSTS((R(5)+0x1fe0ull), x1_, 16);
    x0_ = XLD((R(15)+0x10ull), 16);
    XSTS((R(5)+0x1ff0ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(15)+0x20ull), 16);
    XSTS((R(5)+0x2000ull), x0_, 16);
    R(0) = (uint32_t)(LD8((R(15)+0xc0ull)));
    R(15) = (uint32_t)(LD8((R(15)+0xc1ull)));
    STS8((R(4)+0x51ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 16);
    goto L_15af682;
L_15af65d:
    x0_ = XLDS((R(5)+0x1fe0ull), 16);
    x5_ = XLDS((R(5)+0x1ff0ull), 16);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLDS((R(5)+0x1f80ull), 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x5_, 16);
    goto L_15af67f;
L_15af67f:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_15af682;
L_15af682:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b03f8; }
    goto L_15af68b;
L_15af68b:
    { uint64_t a_ = LD8((R(3)+0x952ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b03f8; }
    goto L_15af698;
L_15af698:
    x_SUBPS(&x11_, XLDS((R(5)+0x1ec0ull), 16));
    x6_ = XLDS((R(5)+0x40ull), 16);
    x12_ = XLDS(0x1f6e920ull, 16);
    x2_ = x6_;
    x7_ = XLDS((R(5)+0x1ed0ull), 16);
    x8_ = XLDS(0x1f6e9a0ull, 16);
    x4_ = x7_;
    x_PXOR(&x4_, x12_);
    XSTS((R(5)+0x30ull), x11_, 16);
    x3_ = x4_;
    x_PSHUFD(&x0_, x6_, 245);
    x1_ = x4_;
    x3_.q[1] = x4_.q[0];
    x_MULPS(&x3_, x0_);
    x_PXOR(&x7_, x12_);
    x_PSHUFD(&x0_, x4_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x6_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x6_, 210);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_PSHUFD(&x11_, x7_, 85);
    x_MULPS(&x11_, XLDS(0x1f6e990ull, 16));
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x5_, x7_, 170);
    x_MULPS(&x5_, XLDS(0x1f6e8c0ull, 16));
    x_PSHUFD(&x0_, x2_, 141);
    x_PSHUFD(&x2_, x7_, 219);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x1_, x7_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x1_, x2_);
    x0_ = XLDS(0x1f70010ull, 16);
    x2_ = x8_;
    x_PAND(&x0_, XLDS(0x1f6fa00ull, 16));
    x_PSHUFD(&x3_, x7_, 0);
    x_MULPS(&x3_, XLDS(0x1f6e990ull, 16));
    x_PSHUFD(&x10_, x4_, 210);
    x_PXOR(&x10_, x0_);
    x_PSHUFD(&x4_, x7_, 142);
    x_PSHUFD(&x0_, x7_, 113);
    x_MULPS(&x11_, x0_);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x5_, x3_);
    x_PSHUFD(&x6_, x7_, 170);
    x7_ = XLDS((R(5)+0x1f30ull), 16);
    x_MULPS(&x6_, x8_);
    x3_ = x7_;
    x_MULPS(&x2_, x4_);
    x_PXOR(&x3_, x12_);
    x_MULPS(&x6_, x4_);
    x4_ = XLDS((R(5)+0x30ull), 16);
    x_SUBPS(&x2_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x_PSHUFD(&x0_, x4_, 170);
    x_SUBPS(&x11_, x6_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 0);
    x_MULPS(&x11_, x0_);
    x_PSHUFD(&x0_, x1_, 245);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, x3_, 175);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x11_, x4_);
    x4_ = x3_;
    x4_.q[1] = x3_.q[0];
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 136);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x11_, x5_);
    x_PSHUFD(&x1_, x1_, 210);
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x1_, x0_);
    x_PXOR(&x7_, x12_);
    x_PSHUFD(&x0_, x2_, 141);
    x_PSHUFD(&x2_, x7_, 219);
    x_PSHUFD(&x5_, x7_, 142);
    x_PSHUFD(&x3_, x7_, 170);
    x_MULPS(&x3_, XLDS(0x1f6e8c0ull, 16));
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_PSHUFD(&x4_, x7_, 0);
    x_MULPS(&x4_, XLDS(0x1f6e990ull, 16));
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x3_, x2_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLDS(0x1f6fa00ull, 16));
    x_PSHUFD(&x6_, x7_, 170);
    x_PSHUFD(&x9_, x1_, 210);
    x_PXOR(&x9_, x0_);
    x_MULPS(&x6_, x8_);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x_SUBPS(&x0_, XLDS((R(5)+0x1f20ull), 16));
    x_PSHUFD(&x1_, x7_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_MULPS(&x6_, x5_);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x7_, 113);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x2_, x7_, 0);
    x_MULPS(&x2_, XLDS(0x1f6e9a0ull, 16));
    x_SUBPS(&x3_, x4_);
    x_PSHUFD(&x8_, x7_, 85);
    x_MULPS(&x8_, XLDS(0x1f6e990ull, 16));
    x_MULPS(&x2_, x5_);
    x5_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x_MULPS(&x8_, x0_);
    x_SUBPS(&x2_, x1_);
    x_PSHUFD(&x0_, x5_, 170);
    x_PSHUFD(&x1_, x10_, 210);
    x_SUBPS(&x8_, x6_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x5_, 85);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x5_, 0);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x2_, x3_);
    x_PSHUFD(&x0_, x10_, 245);
    x3_ = x9_;
    x_PXOR(&x9_, x12_);
    x_PXOR(&x3_, x12_);
    x_PSHUFD(&x6_, x9_, 170);
    x12_ = XLDS(0x1f6e9a0ull, 16);
    x_ADDPS(&x8_, x5_);
    x_MULPS(&x1_, x3_);
    x4_ = x3_;
    x4_.q[1] = x3_.q[0];
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x8_, x2_);
    x_PSHUFD(&x0_, x10_, 136);
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x2_, x3_, 175);
    x_MULPS(&x2_, x10_);
    x10_ = XLDS(0x1f6e990ull, 16);
    x_SUBPS(&x11_, x8_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x6_, x12_);
    x_PSHUFD(&x0_, x2_, 141);
    x_PSHUFD(&x2_, x9_, 219);
    x_PSHUFD(&x8_, x9_, 85);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_PSHUFD(&x4_, x9_, 142);
    x_MULPS(&x6_, x4_);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 210);
    x1_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x1_, XLDS(0x1f6fa00ull, 16));
    x_PXOR(&x1_, x0_);
    x_PSHUFD(&x0_, x9_, 113);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_MULPS(&x8_, x10_);
    x_PSHUFD(&x5_, x9_, 170);
    x_MULPS(&x5_, XLDS(0x1f6e8c0ull, 16));
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x1_, x9_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_MULPS(&x5_, x2_);
    x_SUBPS(&x8_, x6_);
    x_PSHUFD(&x3_, x9_, 0);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x3_, x10_);
    x_PSHUFD(&x2_, x9_, 0);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x11_, 170);
    x_MULPS(&x2_, x4_);
    x4_ = XLDS((R(4)+0x58ull), 4);
    x_SUBPS(&x5_, x3_);
    x_SHUFPS(&x4_, x4_, 0);
    XSTS((R(5)+0xffffffffffffffb0ull), x4_, 16);
    x_SUBPS(&x2_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x3_ = x1_;
    x_MULSS(&x3_, x4_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x11_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x11_, 0);
    x_MULPS(&x8_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x5_, x2_);
    x_ADDPS(&x8_, x11_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKHPS(&x0_, x1_);
    x_SHUFPS(&x3_, x0_, 204);
    x0_ = x3_;
    x_ADDPS(&x8_, x5_);
    x_MULPS(&x0_, x3_);
    x5_ = x8_;
    XSTS((R(5)+0xffffffffffffffc0ull), x8_, 16);
    x8_ = XLDS((R(5)+0x20ull), 16);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x5_, x4_);
    x4_ = x15_;
    x4_.q[1] = x15_.q[0];
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x8_, x5_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x15_;
    x_MULPS(&x2_, x3_);
    x_PSHUFD(&x3_, x15_, 175);
    x_PSHUFD(&x0_, x2_, 245);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x_MULPS(&x3_, x2_);
    x2_ = x15_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLDS(0x1f6fa00ull, 16));
    x_PSHUFD(&x9_, x2_, 210);
    x_PXOR(&x9_, x0_);
    x11_ = XLDS(0x1f6e8c0ull, 16);
    x6_ = x12_;
    x_PSHUFD(&x1_, x15_, 113);
    x7_ = x10_;
    x_PSHUFD(&x2_, x15_, 219);
    x3_ = x10_;
    x_PSHUFD(&x0_, x15_, 170);
    x5_ = x11_;
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x0_, x15_, 85);
    x_MULPS(&x7_, x0_);
    x_PSHUFD(&x0_, x15_, 0);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x15_, 170);
    x_MULPS(&x5_, x0_);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x3_, x1_);
    x1_ = x11_;
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x0_, x15_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x15_, 0);
    x_SUBPS(&x5_, x3_);
    x_PSHUFD(&x4_, x15_, 142);
    x15_ = x9_;
    x_MULPS(&x6_, x4_);
    x_MULPS(&x1_, x2_);
    x2_ = x12_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x8_, 170);
    x_SUBPS(&x7_, x6_);
    XSTS((R(5)+0x10ull), x9_, 16);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x5_, x2_);
    x_ADDPS(&x7_, x8_);
    x_ADDPS(&x5_, x7_);
    x_ADDPS(&x5_, x13_);
    XSTS((R(5)), x5_, 16);
    x5_ = XLDS(0x1f6f970ull, 16);
    x_MULPS(&x5_, XLDS((R(5)+0x20ull), 16));
    XSTS((R(5)+0x20ull), x5_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15afefd; }
    goto L_15afbb9;
L_15afbb9:
    x10_ = XLDS((R(5)+0x60ull), 16);
    x4_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x3_ = XLD((R(3)+0x60ull), 16);
    x1_ = x4_;
    x_MULPS(&x1_, XLD((R(3)+0x60ull), 16));
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(3)+0x60ull), 16));
    x9_ = XLD((R(3)+0x50ull), 16);
    x_UNPCKHPS(&x1_, XLD((R(3)+0x60ull), 16));
    x13_ = XLDS(0x1f6e990ull, 16);
    x_MULSS(&x3_, x4_);
    x_MULPS(&x9_, x4_);
    x4_ = x10_;
    x_UNPCKLPS(&x3_, x0_);
    x_SHUFPS(&x3_, x1_, 204);
    x0_ = x3_;
    x4_.q[1] = x10_.q[0];
    x_MULPS(&x9_, XLDS((R(5)+0x70ull), 16));
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x5_, x10_, 170);
    x_MULPS(&x5_, x11_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x7_, x10_, 85);
    x_MULPS(&x7_, x13_);
    x_PSHUFD(&x6_, x10_, 170);
    x_MULPS(&x6_, x12_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x10_;
    x_MULPS(&x2_, x3_);
    x_PSHUFD(&x0_, x2_, 245);
    x3_ = x2_;
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x10_, 175);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x2_ = x10_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_PSHUFD(&x1_, x10_, 85);
    x_MULPS(&x1_, x11_);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x_PSHUFD(&x3_, x10_, 0);
    x_MULPS(&x3_, x13_);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_PSHUFD(&x4_, x10_, 142);
    x_MULPS(&x6_, x4_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLDS(0x1f6fa00ull, 16));
    x_PSHUFD(&x8_, x2_, 210);
    x_PSHUFD(&x2_, x10_, 219);
    x_PXOR(&x8_, x0_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x10_, 113);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x7_, x0_);
    x_PSHUFD(&x0_, x9_, 170);
    x_PSHUFD(&x2_, x10_, 0);
    x_SUBPS(&x5_, x3_);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x10_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x_SUBPS(&x7_, x6_);
    x3_ = XLD((R(3)+0xc0ull), 16);
    x1_ = x10_;
    x_MULPS(&x1_, XLD((R(3)+0xc0ull), 16));
    x4_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x5_, x0_);
    x_UNPCKHPS(&x1_, XLD((R(3)+0xc0ull), 16));
    x_MULSS(&x3_, x10_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x7_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, XLD((R(3)+0xc0ull), 16));
    x_MULPS(&x10_, XLD((R(3)+0xb0ull), 16));
    x_ADDPS(&x7_, x9_);
    XSTS((R(5)+0x60ull), x8_, 16);
    x9_ = XLDS((R(5)+0x90ull), 16);
    x_UNPCKLPS(&x3_, x0_);
    x_MULPS(&x10_, XLDS((R(5)+0xa0ull), 16));
    x_SHUFPS(&x3_, x1_, 204);
    x_ADDPS(&x7_, x5_);
    x5_ = XLDS(0x1f6f970ull, 16);
    x0_ = x3_;
    x_MULPS(&x5_, XLDS((R(5)+0x70ull), 16));
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x7_, XLDS((R(5)+0x50ull), 16));
    x_PSHUFD(&x6_, x9_, 170);
    x_MULPS(&x6_, x12_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    XSTS((R(5)+0x50ull), x7_, 16);
    x_PSHUFD(&x7_, x9_, 85);
    x_MULPS(&x7_, x13_);
    XSTS((R(5)+0x70ull), x5_, 16);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x5_, x9_, 142);
    x_MULPS(&x6_, x5_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x2_, x9_, 175);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x4_, x3_);
    x3_ = x9_;
    x3_.q[1] = x9_.q[0];
    x_PSHUFD(&x0_, x4_, 245);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x0_, x4_, 136);
    x_MULPS(&x0_, x9_);
    x_PSHUFD(&x1_, x4_, 210);
    x_MULPS(&x1_, x9_);
    x_PSHUFD(&x0_, x0_, 30);
    x_PSHUFD(&x4_, x9_, 0);
    x_MULPS(&x4_, x13_);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_PSHUFD(&x2_, x9_, 219);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_PSHUFD(&x3_, x9_, 170);
    x_MULPS(&x3_, x11_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6fa00ull, 16);
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_MULPS(&x3_, x2_);
    x_PSHUFD(&x8_, x1_, 210);
    x_PSHUFD(&x1_, x9_, 85);
    x_PXOR(&x8_, x0_);
    x_PSHUFD(&x0_, x9_, 113);
    x_MULPS(&x1_, x11_);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x7_, x6_);
    x_PSHUFD(&x0_, x10_, 170);
    x_SUBPS(&x3_, x4_);
    x_PSHUFD(&x2_, x9_, 0);
    x4_ = XLDS(0x1f6f970ull, 16);
    x_MULPS(&x4_, XLDS((R(5)+0xa0ull), 16));
    x_MULPS(&x2_, x12_);
    XSTS((R(5)+0x90ull), x8_, 16);
    XSTS((R(5)+0xa0ull), x4_, 16);
    x_MULPS(&x2_, x5_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x10_, 85);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x2_, x3_);
    x_ADDPS(&x7_, x10_);
    x_ADDPS(&x7_, x2_);
    x_ADDPS(&x7_, XLDS((R(5)+0x80ull), 16));
    XSTS((R(5)+0x80ull), x7_, 16);
    goto L_15aff05;
L_15afefd:
    x13_ = XLDS(0x1f6e990ull, 16);
    goto L_15aff05;
L_15aff05:
    x1_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x4_ = x14_;
    x11_ = XLDS((R(4)+0x60ull), 4);
    x5_ = x1_;
    x6_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x10_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x_SHUFPS(&x11_, x11_, 0);
    x8_ = x10_;
    x_MULSS(&x5_, x11_);
    x0_ = x11_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x6_, x11_);
    x4_.q[1] = x14_.q[0];
    x_UNPCKLPS(&x5_, x0_);
    x_UNPCKHPS(&x0_, x1_);
    x_SHUFPS(&x5_, x0_, 204);
    x0_ = x5_;
    x_MULPS(&x8_, x6_);
    x_MULPS(&x0_, x5_);
    x_PSHUFD(&x7_, x14_, 85);
    x_MULPS(&x7_, x13_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x6_, x14_, 170);
    x_MULPS(&x6_, x12_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_RSQRTPS(&x3_, x2_);
    x_MULPS(&x3_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x3_, XLDS(0x1f6ff80ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x2_ = x14_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x3_, x14_, 175);
    x_MULPS(&x5_, x1_);
    x1_ = x14_;
    x_MULPS(&x3_, x5_);
    x_PSHUFD(&x0_, x5_, 245);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x5_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x1_ = XLDS(0x1f6e8c0ull, 16);
    x5_ = x1_;
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x_PSHUFD(&x3_, x14_, 0);
    x_MULPS(&x3_, x13_);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_PSHUFD(&x4_, x14_, 142);
    x_MULPS(&x6_, x4_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLDS(0x1f6fa00ull, 16));
    x_PSHUFD(&x9_, x2_, 210);
    x_PXOR(&x9_, x0_);
    x_PSHUFD(&x2_, x14_, 219);
    x_PSHUFD(&x0_, x14_, 113);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x14_, 170);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x14_, 85);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x0_, x14_, 0);
    x_MULPS(&x1_, x2_);
    x2_ = x12_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x10_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x7_, x6_);
    x_PSHUFD(&x0_, x8_, 85);
    x_SUBPS(&x5_, x3_);
    x14_ = x9_;
    XSTS((R(5)+0xfffffffffffffff0ull), x10_, 16);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x5_, x2_);
    x_ADDPS(&x7_, x8_);
    x_ADDPS(&x7_, x5_);
    x_ADDPS(&x7_, XLDS((R(5)+0xffffffffffffffd0ull), 16));
    XSTS((R(5)+0xffffffffffffffd0ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b08cc; }
    goto L_15b00a9;
L_15b00a9:
    x10_ = XLDS((R(5)+0xc0ull), 16);
    x9_ = x11_;
    x3_ = XLD((R(3)+0x60ull), 16);
    x1_ = XLD((R(3)+0x60ull), 16);
    x0_ = XLD((R(3)+0x60ull), 16);
    x4_ = XLDS(0x1f6fb80ull, 16);
    x8_ = XLDS(0x1f70010ull, 16);
    x_MULPS(&x9_, XLD((R(3)+0x50ull), 16));
    x_PAND(&x8_, XLDS(0x1f6fa00ull, 16));
    x_MULPS(&x0_, x11_);
    x_MULPS(&x9_, XLDS((R(5)+0xd0ull), 16));
    x_MULPS(&x1_, x11_);
    x_MULSS(&x3_, x11_);
    x_PSHUFD(&x5_, x10_, 170);
    x_UNPCKHPS(&x1_, XLD((R(3)+0x60ull), 16));
    x_MULPS(&x5_, XLDS(0x1f6e8c0ull, 16));
    x_UNPCKLPS(&x3_, x0_);
    x_SHUFPS(&x3_, x1_, 204);
    x0_ = x3_;
    x_PSHUFD(&x6_, x10_, 170);
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x7_, x10_, 85);
    x_MULPS(&x7_, x13_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x6_, x12_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x2_, x10_, 175);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x4_, x3_);
    x3_ = x10_;
    x3_.q[1] = x10_.q[0];
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x0_, x4_, 245);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 136);
    x_MULPS(&x0_, x10_);
    x_PSHUFD(&x1_, x4_, 210);
    x_MULPS(&x1_, x10_);
    x_PSHUFD(&x0_, x0_, 30);
    x_PSHUFD(&x4_, x10_, 142);
    x_MULPS(&x6_, x4_);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_PSHUFD(&x2_, x10_, 219);
    x_MULPS(&x5_, x2_);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_PSHUFD(&x3_, x10_, 0);
    x_MULPS(&x3_, x13_);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 210);
    x_PXOR(&x8_, x0_);
    x_PSHUFD(&x1_, x10_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_PSHUFD(&x0_, x10_, 113);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x9_, 170);
    x_SUBPS(&x7_, x6_);
    x_PSHUFD(&x2_, x10_, 0);
    x_MULPS(&x2_, x12_);
    x_SUBPS(&x5_, x3_);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x5_, x2_);
    x3_ = XLD((R(3)+0xc0ull), 16);
    x_ADDPS(&x7_, x9_);
    x2_ = XLDS(0x1f6f970ull, 16);
    x1_ = x11_;
    x_MULPS(&x1_, XLD((R(3)+0xc0ull), 16));
    x0_ = x11_;
    x_MULPS(&x0_, XLD((R(3)+0xc0ull), 16));
    x_MULPS(&x2_, XLDS((R(5)+0xd0ull), 16));
    x_ADDPS(&x5_, x7_);
    x_UNPCKHPS(&x1_, XLD((R(3)+0xc0ull), 16));
    x7_ = XLDS((R(5)+0xf0ull), 16);
    x4_ = XLDS(0x1f6fb80ull, 16);
    x_ADDPS(&x5_, XLDS((R(5)+0xb0ull), 16));
    x10_ = XLDS((R(5)+0x100ull), 16);
    x_MULSS(&x3_, x11_);
    x_MULPS(&x11_, XLD((R(3)+0xb0ull), 16));
    x_UNPCKLPS(&x3_, x0_);
    x_SHUFPS(&x3_, x1_, 204);
    x0_ = x3_;
    XSTS((R(5)+0xd0ull), x2_, 16);
    x_MULPS(&x0_, x3_);
    XSTS((R(5)+0xb0ull), x5_, 16);
    x5_ = x13_;
    XSTS((R(5)+0xc0ull), x8_, 16);
    x8_ = XLDS(0x1f6e8c0ull, 16);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x11_, x10_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x2_, x7_, 175);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x4_, x3_);
    x3_ = x7_;
    x3_.q[1] = x7_.q[0];
    x_PSHUFD(&x0_, x4_, 245);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x0_, x4_, 136);
    x_MULPS(&x0_, x7_);
    x_PSHUFD(&x1_, x4_, 210);
    x4_ = x12_;
    x_MULPS(&x1_, x7_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_PSHUFD(&x2_, x7_, 219);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_PSHUFD(&x3_, x7_, 142);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLDS(0x1f6fa00ull, 16));
    x_PSHUFD(&x6_, x1_, 210);
    x_PXOR(&x6_, x0_);
    x_PSHUFD(&x1_, x7_, 113);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x13_, x0_);
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x13_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x4_, x3_);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x8_, x2_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x10_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x5_, x4_);
    x_MULPS(&x12_, x0_);
    x_SUBPS(&x1_, x13_);
    x_PSHUFD(&x0_, x11_, 170);
    XSTS((R(5)+0x100ull), x10_, 16);
    XSTS((R(5)+0xf0ull), x6_, 16);
    x_MULPS(&x12_, x3_);
    x_SUBPS(&x12_, x8_);
    x_MULPS(&x12_, x0_);
    x_PSHUFD(&x0_, x11_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x11_, 0);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x1_, x12_);
    x_ADDPS(&x5_, x11_);
    x_ADDPS(&x5_, x1_);
    x_ADDPS(&x5_, XLDS((R(5)+0xe0ull), 16));
    XSTS((R(5)+0xe0ull), x5_, 16);
    goto L_15b0401;
L_15b03f8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b08cc; }
    goto L_15b0401;
L_15b0401:
    x2_ = XLDS((R(5)+0x60ull), 16);
    x8_ = x15_;
    x12_ = XLDS(0x1f6e990ull, 16);
    x3_ = x2_;
    x11_ = XLDS(0x1f6e8c0ull, 16);
    x1_ = x15_;
    x10_ = XLDS(0x1f6fa00ull, 16);
    x13_ = XLDS(0x1f6e9a0ull, 16);
    x9_ = XLDS(0x1f70010ull, 16);
    x7_ = XLDS((R(5)+0x20ull), 16);
    x_MULPS(&x7_, XLDS((R(5)+0x50ull), 16));
    x_PSHUFD(&x4_, x2_, 245);
    x_PSHUFD(&x0_, x15_, 175);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x2_ = x15_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x8_.q[1] = x15_.q[0];
    x_MULPS(&x4_, x8_);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x5_, x15_, 170);
    x_PSHUFD(&x0_, x3_, 141);
    x_MULPS(&x5_, x11_);
    x_PSHUFD(&x3_, x15_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x12_);
    x_PSHUFD(&x0_, x4_, 99);
    x_PSHUFD(&x4_, x15_, 142);
    x_PSHUFD(&x6_, x15_, 170);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x6_, x13_);
    x0_ = x10_;
    x_PAND(&x0_, x9_);
    x_PSHUFD(&x1_, x2_, 210);
    x_PXOR(&x1_, x0_);
    x_PSHUFD(&x2_, x15_, 219);
    XSTS((R(5)+0x60ull), x1_, 16);
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x0_, x15_, 113);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x6_, x4_);
    x_PSHUFD(&x1_, x15_, 85);
    x_MULPS(&x1_, x12_);
    x_SUBPS(&x5_, x3_);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x7_, 170);
    XSTS((R(5)+0x50ull), x1_, 16);
    x_PSHUFD(&x1_, x15_, 85);
    x_MULPS(&x1_, x11_);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x15_, 0);
    x_MULPS(&x2_, x13_);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLDS((R(5)+0x50ull), 16);
    x_SUBPS(&x1_, x6_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x20ull), 16);
    x_ADDPS(&x5_, x2_);
    x_MULPS(&x0_, XLDS((R(5)+0x70ull), 16));
    x2_ = XLDS((R(5)+0x90ull), 16);
    x_ADDPS(&x1_, x7_);
    x3_ = x2_;
    x_PSHUFD(&x4_, x2_, 245);
    x_MULPS(&x4_, x8_);
    XSTS((R(5)+0x70ull), x0_, 16);
    x_ADDPS(&x1_, x5_);
    x_PSHUFD(&x0_, x15_, 175);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_ADDPS(&x1_, XLDS((R(5)), 16));
    XSTS((R(5)+0x50ull), x1_, 16);
    x1_ = x15_;
    x_MULPS(&x1_, x0_);
    x7_ = XLDS((R(5)+0x20ull), 16);
    x_MULPS(&x7_, XLDS((R(5)+0x80ull), 16));
    x_PSHUFD(&x0_, x2_, 210);
    x2_ = x15_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_PSHUFD(&x1_, x15_, 85);
    x_MULPS(&x1_, x12_);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x5_, x15_, 170);
    x_PSHUFD(&x0_, x3_, 141);
    x_MULPS(&x5_, x11_);
    x_PSHUFD(&x3_, x15_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x12_);
    x_PSHUFD(&x0_, x4_, 99);
    x_PSHUFD(&x4_, x15_, 142);
    x_PSHUFD(&x6_, x15_, 170);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x6_, x13_);
    x0_ = x9_;
    x_PAND(&x0_, x10_);
    x_PSHUFD(&x8_, x2_, 210);
    x_PXOR(&x8_, x0_);
    x_PSHUFD(&x2_, x15_, 219);
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x0_, x15_, 113);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x6_, x4_);
    XSTS((R(5)+0x80ull), x1_, 16);
    x_SUBPS(&x5_, x3_);
    x_PSHUFD(&x1_, x15_, 85);
    x_MULPS(&x1_, x11_);
    x_PSHUFD(&x0_, x7_, 170);
    XSTS((R(5)+0x90ull), x8_, 16);
    x8_ = x14_;
    x8_.q[1] = x14_.q[0];
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x15_, 0);
    x_MULPS(&x2_, x13_);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLDS((R(5)+0x80ull), 16);
    x_SUBPS(&x1_, x6_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x20ull), 16);
    x_ADDPS(&x5_, x2_);
    x_MULPS(&x0_, XLDS((R(5)+0xa0ull), 16));
    x2_ = XLDS((R(5)+0xc0ull), 16);
    x_ADDPS(&x1_, x7_);
    x3_ = x2_;
    x_PSHUFD(&x4_, x2_, 245);
    x_MULPS(&x4_, x8_);
    XSTS((R(5)+0xa0ull), x0_, 16);
    x_ADDPS(&x1_, x5_);
    x_PSHUFD(&x0_, x14_, 175);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_ADDPS(&x1_, XLDS((R(5)), 16));
    XSTS((R(5)+0x80ull), x1_, 16);
    x1_ = x14_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x2_ = x14_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_SUBPS(&x2_, x0_);
    x0_ = x9_;
    x_PAND(&x0_, x10_);
    x_PSHUFD(&x15_, x2_, 210);
    x_PXOR(&x15_, x0_);
    XSTS((R(5)+0xc0ull), x15_, 16);
    x7_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x_PAND(&x9_, x10_);
    x_MULPS(&x7_, XLDS((R(5)+0xb0ull), 16));
    x15_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x_PSHUFD(&x0_, x14_, 113);
    x_PSHUFD(&x2_, x14_, 219);
    x_PSHUFD(&x4_, x14_, 142);
    x_PSHUFD(&x1_, x14_, 85);
    x_MULPS(&x1_, x12_);
    x_PSHUFD(&x3_, x14_, 0);
    x_MULPS(&x3_, x12_);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x5_, x14_, 170);
    x_MULPS(&x3_, x0_);
    XSTS((R(5)+0xb0ull), x1_, 16);
    x1_ = x11_;
    x_MULPS(&x5_, x11_);
    x_PSHUFD(&x0_, x14_, 85);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x0_, x14_, 0);
    x_MULPS(&x1_, x2_);
    x2_ = x13_;
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x5_, x3_);
    x_PSHUFD(&x0_, x7_, 170);
    x_PSHUFD(&x6_, x14_, 170);
    x_MULPS(&x6_, x13_);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x3_, x14_, 175);
    x_MULPS(&x6_, x4_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLDS((R(5)+0xb0ull), 16);
    x_SUBPS(&x1_, x6_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, XLDS((R(5)+0xd0ull), 16));
    x_ADDPS(&x5_, x2_);
    x2_ = XLDS((R(5)+0xf0ull), 16);
    x_MULPS(&x3_, x2_);
    x_ADDPS(&x1_, x7_);
    XSTS((R(5)+0xd0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 136);
    x_PSHUFD(&x4_, x2_, 245);
    x_MULPS(&x4_, x8_);
    x_ADDPS(&x1_, x5_);
    x8_ = x12_;
    x5_ = x15_;
    x_MULPS(&x5_, XLDS((R(5)+0xe0ull), 16));
    x_ADDPS(&x1_, XLDS((R(5)+0xffffffffffffffd0ull), 16));
    XSTS((R(5)+0xb0ull), x1_, 16);
    x1_ = x14_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x2_ = x14_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_PSHUFD(&x1_, x14_, 113);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x_PSHUFD(&x3_, x14_, 142);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x4_ = x13_;
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x14_, 170);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x14_, 85);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x7_, x2_, 210);
    x_PXOR(&x7_, x9_);
    x_PSHUFD(&x0_, x14_, 0);
    XSTS((R(5)+0xf0ull), x7_, 16);
    x_MULPS(&x8_, x1_);
    x_PSHUFD(&x2_, x14_, 219);
    x_MULPS(&x4_, x3_);
    x_MULPS(&x12_, x0_);
    x_MULPS(&x15_, XLDS((R(5)+0x100ull), 16));
    x_SUBPS(&x8_, x4_);
    x_MULPS(&x12_, x1_);
    x1_ = x11_;
    x_PSHUFD(&x0_, x14_, 170);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x14_, 85);
    x_MULPS(&x11_, x0_);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x14_, 0);
    x_MULPS(&x13_, x0_);
    x_SUBPS(&x1_, x12_);
    x_PSHUFD(&x0_, x5_, 170);
    x_MULPS(&x11_, x2_);
    x_MULPS(&x13_, x3_);
    XSTS((R(5)+0x100ull), x15_, 16);
    x_SUBPS(&x13_, x11_);
    x_MULPS(&x13_, x0_);
    x_PSHUFD(&x0_, x5_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 0);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x1_, x13_);
    x_ADDPS(&x8_, x5_);
    x_ADDPS(&x8_, x1_);
    x_ADDPS(&x8_, XLDS((R(5)+0xffffffffffffffd0ull), 16));
    XSTS((R(5)+0xe0ull), x8_, 16);
    goto L_15b08cc;
L_15b08cc:
    x10_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x12_, x12_);
    x11_ = XLDS(0x1f6f840ull, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x10_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x12_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b0b7b; }
    goto L_15b08f3;
L_15b08f3:
    x0_ = XLDS((R(4)+0x54ull), 4);
    R(9) = (R(5)+0x1f20ull);
    x_SUBSS(&x0_, XLDS((R(4)+0x5cull), 4));
    R(8) = (R(5)+0x1ec0ull);
    R(2) = (R(5)+0x1f80ull);
    R(1) = (R(5)+0x26a0ull);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x0_ = XLD((R(14)+0x8ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x15b0934ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15acd20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLDS((R(5)+0x2000ull), 16);
    x12_ = XLDS(0x1f6fb10ull, 16);
    x0_ = x10_;
    x7_ = XLDS(0x1f6fb00ull, 16);
    x15_ = x12_;
    x14_ = XLDS((R(5)+0x1ff0ull), 16);
    x1_ = x7_;
    x2_ = XLDS(0x1f6ffe0ull, 16);
    x4_ = x14_;
    x_PXOR(&x4_, XLDS(0x1f6e920ull, 16));
    x_ANDPS(&x2_, x10_);
    x_CMPPS(&x2_, XLDS(0x1f6f2e0ull, 16), 1);
    x3_ = XLD((R(0)+0x10ull), 16);
    x5_ = x4_;
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    XSTS((R(5)+0xffffffffffffff90ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x10ull), 16), 210);
    x_RCPPS(&x11_, x10_);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x0_, x11_);
    x5_.q[1] = x4_.q[0];
    x_SUBPS(&x15_, x0_);
    x0_ = x10_;
    x_MULPS(&x15_, x11_);
    x_MULPS(&x0_, x15_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x15_, x1_);
    x1_ = x4_;
    x0_ = x15_;
    x_CMPPS(&x0_, x15_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_ANDPS(&x15_, x0_);
    x_ANDNPS(&x0_, x11_);
    x_ORPS(&x15_, x0_);
    x_PSHUFD(&x0_, XLD((R(0)+0x10ull), 16), 245);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 175);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, XLD((R(0)+0x10ull), 16), 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x5_, 99);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLDS(0x1f6fa00ull, 16));
    x_PSHUFD(&x1_, x2_, 210);
    x2_ = XLDS(0x1f6ffe0ull, 16);
    x_PXOR(&x1_, x0_);
    XSTS((R(4)+0x70ull), x1_, 16);
    x0_ = x11_;
    x_MULPS(&x0_, x10_);
    x_ANDPS(&x2_, x10_);
    x_CMPPS(&x2_, XLDS(0x1f6f2e0ull, 16), 1);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x_SUBPS(&x12_, x0_);
    x_MULPS(&x12_, x11_);
    x0_ = x12_;
    x_MULPS(&x0_, x10_);
    x_SUBPS(&x7_, x0_);
    x_MULPS(&x12_, x7_);
    x0_ = x12_;
    x_CMPPS(&x0_, x12_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDPS(&x12_, x0_);
    x_ANDNPS(&x1_, x11_);
    x_ORPS(&x1_, x12_);
    x_PXOR(&x14_, XLDS(0x1f6e920ull, 16));
    x_ANDNPS(&x2_, x1_);
    x9_ = XLDS(0x1f6e9a0ull, 16);
    x12_ = XLDS(0x1f6e990ull, 16);
    x10_ = XLD((R(0)), 16);
    x_SUBPS(&x10_, XLDS((R(5)+0x1fe0ull), 16));
    x11_ = XLDS((R(4)+0x70ull), 16);
    x5_ = XLDS((R(5)+0x1f80ull), 16);
    XSTS((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_PSHUFD(&x1_, x14_, 113);
    x_PSHUFD(&x0_, x14_, 170);
    x_MULPS(&x9_, x0_);
    x_PSHUFD(&x0_, x14_, 85);
    x_MULPS(&x12_, x0_);
    x_PSHUFD(&x0_, x10_, 170);
    x_PSHUFD(&x6_, x14_, 142);
    x_PSHUFD(&x3_, x14_, 219);
    x_MULPS(&x12_, x1_);
    x_PSHUFD(&x4_, x14_, 0);
    x_MULPS(&x4_, XLDS(0x1f6e990ull, 16));
    x_PSHUFD(&x2_, x14_, 0);
    x_MULPS(&x2_, XLDS(0x1f6e9a0ull, 16));
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, x14_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_MULPS(&x2_, x6_);
    x_PSHUFD(&x8_, x14_, 170);
    x_MULPS(&x8_, XLDS(0x1f6e8c0ull, 16));
    x_MULPS(&x1_, x3_);
    x_MULPS(&x9_, x6_);
    x_MULPS(&x8_, x3_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x12_, x9_);
    x_SUBPS(&x8_, x4_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x10_, 85);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x_MULPS(&x12_, x0_);
    x_ADDPS(&x8_, x2_);
    x_ADDPS(&x12_, x10_);
    x10_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x_ANDNPS(&x10_, x15_);
    x_MULPS(&x10_, XLD((R(0)+0x20ull), 16));
    x_ADDPS(&x12_, x8_);
    XSTS((R(5)+0xffffffffffffff90ull), x10_, 16);
    x_MULPS(&x12_, XLDS((R(5)+0xffffffffffffff80ull), 16));
    XSTS((R(5)+0xffffffffffffffc0ull), x12_, 16);
    goto L_15b0cd5;
L_15b0b7b:
    x0_ = XLD((R(14)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(14)), 4)).f[0]);
    if (CC_P(&F)) { goto L_15b0b8d; }
    goto L_15b0b87;
L_15b0b87:
    if (CC_E(&F)) { goto L_15b0cd0; }
    goto L_15b0b8d;
L_15b0b8d:
    x6_ = XLDS((R(5)+0x1f90ull), 16);
    x9_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    x2_ = x6_;
    x7_ = XLDS(0x1f6e9a0ull, 16);
    x4_ = x9_;
    x_PXOR(&x4_, XLDS(0x1f6e920ull, 16));
    x5_ = x7_;
    x_PXOR(&x9_, XLDS(0x1f6e920ull, 16));
    x3_ = x4_;
    x11_ = XLDS(0x1f70010ull, 16);
    x1_ = x4_;
    x_PAND(&x11_, XLDS(0x1f6fa00ull, 16));
    x8_ = XLDS((R(4)+0x70ull), 16);
    x_SUBPS(&x8_, XLDS((R(5)+0xffffffffffffff80ull), 16));
    x3_.q[1] = x4_.q[0];
    x_PSHUFD(&x0_, x6_, 245);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x6_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x6_, 210);
    x6_ = XLDS(0x1f6e990ull, 16);
    x_MULPS(&x4_, x0_);
    x12_ = x6_;
    x_PSHUFD(&x0_, x1_, 30);
    x_PSHUFD(&x1_, x9_, 113);
    XSTS((R(5)+0xffffffffffffff90ull), x10_, 16);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_PSHUFD(&x2_, x9_, 219);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_PSHUFD(&x3_, x9_, 142);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x4_, 210);
    x4_ = XLDS(0x1f6e8c0ull, 16);
    x_PXOR(&x11_, x0_);
    x_PSHUFD(&x0_, x9_, 170);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x12_, x0_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x6_, x0_);
    x_MULPS(&x12_, x1_);
    x_PSHUFD(&x0_, x9_, 170);
    x_MULPS(&x6_, x1_);
    x1_ = x4_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x7_, x0_);
    x_SUBPS(&x1_, x6_);
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x7_, x3_);
    x_MULPS(&x5_, x3_);
    x_SUBPS(&x7_, x4_);
    x_SUBPS(&x12_, x5_);
    x_MULPS(&x7_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x12_, x0_);
    x_ADDPS(&x1_, x7_);
    x_ADDPS(&x12_, x8_);
    x_ADDPS(&x12_, x1_);
    XSTS((R(5)+0xffffffffffffffc0ull), x12_, 16);
    goto L_15b0cd0;
L_15b0cd0:
    x5_ = XLDS((R(4)+0x70ull), 16);
    goto L_15b0cd5;
L_15b0cd5:
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x2_ = x11_;
    x_DIVPS(&x2_, XLDS(0x1f6f340ull, 16));
    x6_ = XLDS(0x1f6ffe0ull, 16);
    x1_ = x11_;
    x_PSHUFD(&x0_, x11_, 255);
    x_ANDPS(&x1_, x6_);
    x_CMPPS(&x1_, XLDS(0x1f6f340ull, 16), 1);
    x_DIVPS(&x11_, x0_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    x_XORPS(&x7_, x7_);
    x_PSHUFD(&x3_, x1_, 255);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x4_ = x3_;
    x_ANDPS(&x3_, x2_);
    x_ANDNPS(&x4_, x11_);
    x_ORPS(&x4_, x3_);
    if (CC_E(&F)) { goto L_15b0d89; }
    goto L_15b0d27;
L_15b0d27:
    { uint64_t a_ = LDS8((R(5)+0x2ac0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b0d89; }
    goto L_15b0d30;
L_15b0d30:
    { uint64_t a_ = LD8((R(3)+0x954ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x0_, x0_);
    x3_ = XLDS(0x1f70480ull, 16);
    x2_ = x0_;
    memcpy(&x4_, &x2_, 4);
    x_ANDPS(&x4_, x3_);
    if (CC_E(&F)) { goto L_15b0d62; }
    goto L_15b0d4e;
L_15b0d4e:
    x0_ = XLDS(0x1f704e0ull, 16);
    x_ANDPS(&x0_, x12_);
    x12_ = x0_;
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    goto L_15b0d62;
L_15b0d62:
    { uint64_t a_ = LD8((R(3)+0x955ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b0d79; }
    goto L_15b0d6b;
L_15b0d6b:
    memcpy(&x12_, &x2_, 4);
    x_ANDPS(&x12_, x3_);
    XSTS((R(5)+0xffffffffffffffc0ull), x12_, 16);
    goto L_15b0d79;
L_15b0d79:
    { uint64_t a_ = LD8((R(3)+0x953ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b0d89; }
    goto L_15b0d82;
L_15b0d82:
    x_ANDPS(&x4_, XLDS(0x1f704e0ull, 16));
    goto L_15b0d89;
L_15b0d89:
    x0_ = XLDS(0x1f6db88ull, 4);
    x3_ = XLDS(0x1f70450ull, 16);
    x13_ = XLDS(0x1f6fb80ull, 16);
    x_ANDNPS(&x3_, x4_);
    R(0) = (uint32_t)(LDS8((R(4)+0x51ull)));
    x15_ = x13_;
    XST((R(6)+0x60ull), x5_, 16);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x0_, XLDS(0x1f70450ull, 16));
    x_ORPS(&x3_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x15_, x0_);
    x0_ = XLDS((R(5)+0x1f90ull), 16);
    XST((R(6)+0x70ull), x0_, 16);
    x_MULPS(&x15_, x1_);
    x1_ = XLDS((R(5)+0x1fa0ull), 16);
    XST((R(6)+0x80ull), x1_, 16);
    x0_ = XLDS((R(5)+0x1ec0ull), 16);
    XST((R(6)+0xc0ull), x0_, 16);
    x1_ = XLDS((R(5)+0x1ed0ull), 16);
    XST((R(6)+0xd0ull), x1_, 16);
    x0_ = XLDS((R(5)+0x1ee0ull), 16);
    XST((R(6)+0xe0ull), x0_, 16);
    x1_ = XLDS((R(5)+0x1f20ull), 16);
    XST((R(6)+0x90ull), x1_, 16);
    x0_ = XLDS((R(5)+0x1f30ull), 16);
    XST((R(6)+0xa0ull), x0_, 16);
    x1_ = XLDS((R(5)+0x1f40ull), 16);
    XST((R(6)+0xb0ull), x1_, 16);
    x_MULPS(&x15_, x3_);
    ST8((R(6)+0xf0ull), (uint64_t)(uint8_t)R(0));
    ST8((R(6)+0xf1ull), (uint64_t)(uint8_t)R(15));
    XSTS((R(4)+0x70ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b0ee2; }
    goto L_15b0e88;
L_15b0e88:
    { uint64_t a_ = LD8((R(14)+0x14ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b0ee2; }
    goto L_15b0e8f;
L_15b0e8f:
    R(0) = (uint32_t)(CVTT32((double)(XLDS((R(4)+0x54ull), 4)).f[0]));
    R(9) = (R(5)+0x1f20ull);
    R(8) = (R(5)+0x1ec0ull);
    R(2) = (R(5)+0x1f80ull);
    R(1) = (R(5)+0x2730ull);
    XSTS((R(4)+0x28ull), x7_, 4);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x15b0ec0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15acd20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 16);
    XSTS((R(5)+0x1f80ull), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XSTS((R(5)+0x1f90ull), x1_, 16);
    x2_ = XLD((R(0)+0x20ull), 16);
    XSTS((R(5)+0x1fa0ull), x2_, 16);
    goto L_15b0ef0;
L_15b0ee2:
    x1_ = XLDS((R(5)+0x1f90ull), 16);
    x0_ = XLDS((R(5)+0x1f80ull), 16);
    goto L_15b0ef0;
L_15b0ef0:
    x10_ = XLDS((R(5)), 16);
    x11_ = XLDS((R(5)+0x10ull), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b12ca; }
    goto L_15b0f03;
L_15b0f03:
    { uint64_t a_ = LDS8((R(4)+0x52ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b12ca; }
    goto L_15b0f0e;
L_15b0f0e:
    x5_ = XLDS(0x1f6e840ull, 16);
    x6_ = XLDS(0x1f6f9f0ull, 16);
    x2_ = x5_;
    x_MULPS(&x2_, XLDS((R(5)+0x80ull), 16));
    x8_ = XLDS(0x1f6e4f0ull, 16);
    x3_ = XLDS((R(5)+0xa0ull), 16);
    x7_ = XLDS((R(5)+0x90ull), 16);
    x9_ = XLDS(0x1f6fa00ull, 16);
    x4_ = XLDS((R(5)+0x60ull), 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x7_, x6_);
    XSTS((R(5)+0x1f80ull), x0_, 16);
    x0_ = x6_;
    x_MULPS(&x0_, XLDS((R(5)+0x1ed0ull), 16));
    XSTS((R(5)+0x1f90ull), x1_, 16);
    x1_ = XLDS((R(5)+0x1ec0ull), 16);
    x_MULPS(&x1_, x5_);
    XSTS((R(5)+0x1ed0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x1f30ull), 16);
    x_MULPS(&x0_, x6_);
    XSTS((R(5)+0x1ec0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x1f20ull), 16);
    x_MULPS(&x1_, x5_);
    XSTS((R(5)+0x1f30ull), x0_, 16);
    x0_ = x5_;
    x_MULPS(&x0_, XLDS((R(5)+0x50ull), 16));
    XSTS((R(5)+0x1f20ull), x1_, 16);
    x1_ = XLDS((R(5)+0x70ull), 16);
    XSTS((R(5)+0xa0ull), x1_, 16);
    XSTS((R(5)+0x80ull), x0_, 16);
    XSTS((R(5)+0x50ull), x2_, 16);
    XSTS((R(5)+0x70ull), x3_, 16);
    x3_ = x7_;
    x_PSHUFD(&x0_, x8_, 245);
    x3_.q[1] = x7_.q[0];
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x2_, x7_, 175);
    x_MULPS(&x2_, x8_);
    x_PSHUFD(&x0_, x8_, 136);
    x_MULPS(&x0_, x7_);
    x_PSHUFD(&x1_, x8_, 210);
    x_MULPS(&x1_, x7_);
    x7_ = XLDS(0x1f70010ull, 16);
    x_PSHUFD(&x0_, x0_, 30);
    x_MULPS(&x4_, x6_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x10_, x5_);
    x_PSHUFD(&x0_, x2_, 141);
    x_MULPS(&x11_, x6_);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x3_ = x4_;
    x3_.q[1] = x4_.q[0];
    x_SUBPS(&x1_, x0_);
    x0_ = x7_;
    x_PAND(&x0_, x9_);
    x_PSHUFD(&x14_, x1_, 210);
    x_PXOR(&x14_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x_RSQRTPS(&x2_, x1_);
    x_MULPS(&x2_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x13_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x8_, 245);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x4_, 175);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x14_, x1_);
    XSTS((R(5)+0x60ull), x14_, 16);
    x_PSHUFD(&x0_, x8_, 136);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x8_, 210);
    x_MULPS(&x1_, x4_);
    x4_ = XLDS((R(5)+0xc0ull), 16);
    x_PSHUFD(&x0_, x0_, 30);
    x_MULPS(&x15_, x6_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x4_, x6_);
    x_MULPS(&x6_, XLDS((R(5)+0xf0ull), 16));
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x12_, x5_);
    x_PSHUFD(&x0_, x3_, 99);
    XSTS((R(4)+0x70ull), x15_, 16);
    x_SUBPS(&x1_, x0_);
    XSTS((R(5)+0xffffffffffffffc0ull), x12_, 16);
    x0_ = x7_;
    x_PAND(&x0_, x9_);
    x_PSHUFD(&x13_, x1_, 210);
    x_PXOR(&x13_, x0_);
    x1_ = x13_;
    x_MULPS(&x1_, x13_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_RSQRTPS(&x3_, x2_);
    x_MULPS(&x3_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x3_, XLDS(0x1f6ff80ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x2_ = x5_;
    x_MULPS(&x2_, XLDS((R(5)+0xe0ull), 16));
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x1_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLDS((R(5)+0xb0ull), 16));
    x5_ = XLDS(0x1f6fb80ull, 16);
    XSTS((R(5)+0xb0ull), x2_, 16);
    x_MULPS(&x1_, x3_);
    x3_ = XLDS((R(5)+0x100ull), 16);
    XSTS((R(5)+0xe0ull), x0_, 16);
    x_PSHUFD(&x0_, x8_, 245);
    x_MULPS(&x13_, x1_);
    x1_ = XLDS((R(5)+0xd0ull), 16);
    XSTS((R(5)+0x100ull), x1_, 16);
    XSTS((R(5)+0xd0ull), x3_, 16);
    x3_ = x6_;
    x3_.q[1] = x6_.q[0];
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x8_, 136);
    x_MULPS(&x0_, x6_);
    x_PSHUFD(&x1_, x8_, 210);
    x_MULPS(&x1_, x6_);
    x_PSHUFD(&x0_, x0_, 30);
    x_PSHUFD(&x2_, x6_, 175);
    x_MULPS(&x2_, x8_);
    x_SUBPS(&x1_, x0_);
    XSTS((R(5)+0x90ull), x13_, 16);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x3_ = x7_;
    x_PAND(&x3_, x9_);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 210);
    x_PXOR(&x3_, x0_);
    x2_ = x3_;
    x_MULPS(&x2_, x3_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x2_, x1_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x0_ = x5_;
    x6_ = XLDS(0x1f6ffe0ull, 16);
    x_SUBPS(&x0_, x2_);
    x2_ = x8_;
    x_PAND(&x9_, x7_);
    x_MULPS(&x0_, x1_);
    x1_ = x4_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x8_, 245);
    XSTS((R(5)+0xc0ull), x3_, 16);
    x3_ = x4_;
    x3_.q[1] = x4_.q[0];
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x8_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x8_, 210);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x2_, x4_, 210);
    x_PXOR(&x2_, x9_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_RSQRTPS(&x1_, x0_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x1_);
    x_MULPS(&x2_, x5_);
    XSTS((R(5)+0xf0ull), x2_, 16);
    goto L_15b12d7;
L_15b12ca:
    x14_ = XLDS((R(5)+0x60ull), 16);
    x13_ = XLDS((R(5)+0x90ull), 16);
    goto L_15b12d7;
L_15b12d7:
    x3_ = XLD((R(14)+0x8ull), 4);
    x_XORPS(&x2_, x2_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_15b12ec; }
    goto L_15b12e5;
L_15b12e5:
    if (CC_NE(&F)) { goto L_15b12ec; }
    goto L_15b12e7;
L_15b12e7:
    x_XORPS(&x1_, x1_);
    goto L_15b1316;
L_15b12ec:
    x1_ = XLD((R(3)+0x5fcull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0x5f8ull), 4));
    x0_ = XLD((R(14)), 4);
    x_SUBSS(&x0_, XLD((R(14)+0x4ull), 4));
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    x_MULSS(&x1_, x0_);
    x_DIVSS(&x1_, x3_);
    goto L_15b1316;
L_15b1316:
    x0_ = XLDS((R(5)+0x20ull), 16);
    x5_ = XLDS((R(5)+0x50ull), 16);
    XST((R(7)), x1_, 4);
    XST((R(7)+0x10ull), x12_, 16);
    XST((R(7)+0x20ull), x15_, 16);
    XST((R(6)+0x30ull), x10_, 16);
    XST((R(6)+0x40ull), x11_, 16);
    XST((R(6)+0x50ull), x0_, 16);
    x0_ = XLDS((R(5)+0x70ull), 16);
    XST((R(7)+0x40ull), x5_, 16);
    XST((R(7)+0x50ull), x14_, 16);
    XST((R(7)+0x60ull), x0_, 16);
    x0_ = XLDS((R(5)+0x80ull), 16);
    XST((R(7)+0x70ull), x0_, 16);
    x0_ = XLDS((R(5)+0xa0ull), 16);
    XST((R(7)+0x80ull), x13_, 16);
    XST((R(7)+0x90ull), x0_, 16);
    { uint64_t a_ = LD8((R(14)+0x15ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b15be; }
    goto L_15b1377;
L_15b1377:
    x9_ = XLDS((R(5)+0x1ee0ull), 16);
    x3_ = x6_;
    x10_ = XLDS(0x1f6fb10ull, 16);
    x_ANDPS(&x3_, x9_);
    x7_ = XLDS(0x1f6fb00ull, 16);
    x2_ = x10_;
    x_CMPPS(&x3_, XLDS(0x1f6f2e0ull, 16), 1);
    x14_ = XLDS(0x1f6e920ull, 16);
    x1_ = x7_;
    x12_ = XLDS(0x1f6ffe0ull, 16);
    x4_ = x14_;
    x_PXOR(&x4_, XLDS((R(5)+0x1ed0ull), 16));
    x_ANDPS(&x12_, x9_);
    x_PXOR(&x14_, XLDS((R(5)+0x1ed0ull), 16));
    x5_ = x4_;
    x_CMPPS(&x12_, XLDS(0x1f6f2e0ull, 16), 1);
    x_RCPPS(&x11_, x9_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x0_ = x11_;
    XSTS((R(5)+0xffffffffffffffb0ull), x3_, 16);
    x_MULPS(&x0_, x9_);
    x5_.q[1] = x4_.q[0];
    x_PSHUFD(&x3_, x4_, 175);
    x_PSHUFD(&x8_, x14_, 170);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x8_, XLDS(0x1f6e9a0ull, 16));
    { XMM t_ = x12_; x_PSRAD(&t_, immx(31)); x12_ = t_; }
    x_PSHUFD(&x6_, x14_, 142);
    x_MULPS(&x2_, x11_);
    x_MULPS(&x8_, x6_);
    x0_ = x2_;
    x_MULPS(&x0_, x9_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_ANDPS(&x2_, x0_);
    x1_ = x0_;
    x_ANDNPS(&x1_, x11_);
    x_ORPS(&x1_, x2_);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 16);
    x1_ = XLDS((R(5)+0x1f90ull), 16);
    x_PSHUFD(&x0_, x1_, 245);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x1_, 136);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x2_, x1_, 210);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x0_, x0_, 30);
    x_MULPS(&x3_, x1_);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x5_, 99);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLDS(0x1f6fa00ull, 16));
    x_PSHUFD(&x15_, x2_, 210);
    x_PXOR(&x15_, x0_);
    x_PSHUFD(&x2_, x14_, 219);
    x0_ = x11_;
    x_MULPS(&x0_, x9_);
    x_SUBPS(&x10_, x0_);
    x_MULPS(&x10_, x11_);
    x0_ = x10_;
    x_MULPS(&x0_, x9_);
    x9_ = XLDS((R(5)+0x1f80ull), 16);
    x_SUBPS(&x9_, XLDS((R(5)+0x1ec0ull), 16));
    x_SUBPS(&x7_, x0_);
    x_MULPS(&x10_, x7_);
    x0_ = x10_;
    x_CMPPS(&x0_, x10_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x11_);
    x_ANDPS(&x1_, x10_);
    x_PSHUFD(&x10_, x14_, 85);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x14_, 113);
    x_ANDNPS(&x12_, x1_);
    x_MULPS(&x10_, XLDS(0x1f6e990ull, 16));
    x5_ = XLDS((R(5)+0x50ull), 16);
    x_PSHUFD(&x3_, x14_, 170);
    x_MULPS(&x3_, XLDS(0x1f6e8c0ull, 16));
    x_MULPS(&x10_, x0_);
    x_PSHUFD(&x1_, x14_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_MULPS(&x3_, x2_);
    x_SUBPS(&x10_, x8_);
    x_PSHUFD(&x4_, x14_, 0);
    x_MULPS(&x4_, XLDS(0x1f6e990ull, 16));
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x14_, 0);
    x_MULPS(&x2_, XLDS(0x1f6e9a0ull, 16));
    x14_ = XLDS((R(5)+0x60ull), 16);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x2_, x6_);
    x_PSHUFD(&x0_, x9_, 170);
    x_SUBPS(&x3_, x4_);
    XSTS((R(5)+0x1f90ull), x15_, 16);
    x15_ = XLDS((R(4)+0x70ull), 16);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x10_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x_ADDPS(&x2_, x3_);
    x_ANDNPS(&x0_, XLDS((R(5)+0xffffffffffffff80ull), 16));
    x_MULPS(&x0_, XLDS((R(5)+0x1fa0ull), 16));
    x_ADDPS(&x10_, x9_);
    XSTS((R(5)+0x1fa0ull), x0_, 16);
    x_ADDPS(&x10_, x2_);
    x_XORPS(&x2_, x2_);
    x_MULPS(&x10_, x12_);
    x12_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    XSTS((R(5)+0x1f80ull), x10_, 16);
    goto L_15b15c6;
L_15b15be:
    x10_ = XLDS((R(5)+0x1f80ull), 16);
    goto L_15b15c6;
L_15b15c6:
    XST((R(6)), x10_, 16);
    x0_ = XLDS((R(5)+0x1f90ull), 16);
    XST((R(6)+0x10ull), x0_, 16);
    x1_ = XLDS((R(5)+0x1fa0ull), 16);
    XST((R(6)+0x20ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b1e7d; }
    goto L_15b15e9;
L_15b15e9:
    x0_ = XLD((R(7)), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_15b15f8; }
    goto L_15b15f2;
L_15b15f2:
    if (CC_E(&F)) { goto L_15b1e7d; }
    goto L_15b15f8;
L_15b15f8:
    x7_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x4_ = x15_;
    x11_ = XLDS(0x1f6ffe0ull, 16);
    x3_ = x14_;
    x_MULPS(&x7_, x5_);
    x1_ = x15_;
    x_PSHUFD(&x0_, x14_, 245);
    x2_ = x15_;
    x_PSHUFD(&x5_, x15_, 142);
    x4_.q[1] = x15_.q[0];
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x15_, 175);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x14_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x14_, 210);
    x14_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_PSHUFD(&x1_, x15_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x6_, x15_, 170);
    x_MULPS(&x6_, XLDS(0x1f6e9a0ull, 16));
    x_PSHUFD(&x0_, x3_, 141);
    x_PSHUFD(&x3_, x15_, 170);
    x_MULPS(&x3_, XLDS(0x1f6e8c0ull, 16));
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_MULPS(&x6_, x5_);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x4_, x15_, 0);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLDS(0x1f6fa00ull, 16));
    x_MULPS(&x4_, XLDS(0x1f6e990ull, 16));
    x_PSHUFD(&x8_, x2_, 210);
    x_PXOR(&x8_, x0_);
    x_PSHUFD(&x2_, x15_, 219);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x3_, x2_);
    x_PSHUFD(&x0_, x15_, 113);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x2_, x15_, 0);
    x_MULPS(&x2_, XLDS(0x1f6e9a0ull, 16));
    x_PSHUFD(&x13_, x15_, 85);
    x_SUBPS(&x3_, x4_);
    x_MULPS(&x13_, XLDS(0x1f6e990ull, 16));
    x_MULPS(&x2_, x5_);
    x_MULPS(&x13_, x0_);
    x_SUBPS(&x2_, x1_);
    x_PSHUFD(&x0_, x7_, 170);
    x1_ = XLDS((R(5)+0xd0ull), 16);
    x_RCPPS(&x5_, x1_);
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x13_, x6_);
    x_PSHUFD(&x0_, x7_, 85);
    x_ANDPS(&x11_, x1_);
    x_CMPPS(&x11_, XLDS(0x1f6f2e0ull, 16), 1);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x13_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x2_, x3_);
    x_ADDPS(&x13_, x7_);
    x_ADDPS(&x13_, x2_);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_SUBPS(&x2_, x0_);
    x_ADDPS(&x13_, x12_);
    x12_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x_MULPS(&x12_, XLDS((R(5)+0x70ull), 16));
    x_MULPS(&x2_, x5_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x14_;
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x10_ = x0_;
    x15_ = XLDS(0x1f6e920ull, 16);
    x_ANDNPS(&x0_, x5_);
    x3_ = XLDS((R(5)+0xc0ull), 16);
    x_ANDPS(&x10_, x2_);
    x_SUBPS(&x13_, XLDS((R(5)+0xb0ull), 16));
    x_ORPS(&x10_, x0_);
    x_PSHUFD(&x1_, x8_, 210);
    x_PXOR(&x3_, x15_);
    x_PSHUFD(&x0_, x8_, 245);
    x_MULPS(&x1_, x3_);
    x4_ = x3_;
    x4_.q[1] = x3_.q[0];
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x8_, 136);
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x2_, x3_, 175);
    x_MULPS(&x2_, x8_);
    x8_ = XLDS(0x1f6ffe0ull, 16);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x1_, x0_);
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x_PSHUFD(&x0_, x2_, 141);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6fa00ull, 16);
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_PSHUFD(&x9_, x1_, 210);
    x1_ = XLDS((R(5)+0xd0ull), 16);
    x_PXOR(&x9_, x0_);
    x_ANDPS(&x8_, x1_);
    x0_ = x5_;
    x_CMPPS(&x8_, XLDS(0x1f6f2e0ull, 16), 1);
    x_MULPS(&x0_, x1_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x5_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x14_;
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x5_);
    x5_ = XLDS((R(5)+0xc0ull), 16);
    x_ANDPS(&x1_, x2_);
    x_PXOR(&x5_, x15_);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 113);
    x_ANDNPS(&x8_, x1_);
    XSTS((R(5)+0xc0ull), x5_, 16);
    x_PSHUFD(&x1_, XLDS((R(5)+0xc0ull), 16), 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_PSHUFD(&x4_, x5_, 142);
    x_PSHUFD(&x2_, x5_, 219);
    x_PSHUFD(&x6_, x5_, 170);
    x_MULPS(&x6_, XLDS(0x1f6e9a0ull, 16));
    x_PSHUFD(&x7_, x5_, 85);
    x_MULPS(&x7_, XLDS(0x1f6e990ull, 16));
    x_PSHUFD(&x3_, x5_, 0);
    x_MULPS(&x3_, XLDS(0x1f6e990ull, 16));
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x5_, x5_, 170);
    x_MULPS(&x5_, XLDS(0x1f6e8c0ull, 16));
    x_MULPS(&x3_, x0_);
    x_MULPS(&x7_, x0_);
    x_PSHUFD(&x0_, XLDS((R(5)+0xc0ull), 16), 0);
    x_MULPS(&x5_, x2_);
    x2_ = XLDS(0x1f6e9a0ull, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x13_, 170);
    x_SUBPS(&x5_, x3_);
    x_MULPS(&x6_, x4_);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x13_, 85);
    x_MULPS(&x5_, x0_);
    x_SUBPS(&x7_, x6_);
    x_ANDNPS(&x11_, x10_);
    x_PSHUFD(&x0_, x13_, 0);
    x10_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x11_, x12_);
    x4_ = x10_;
    x12_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x_ADDPS(&x5_, x2_);
    x2_ = XLDS((R(5)+0x90ull), 16);
    x1_ = x10_;
    x_MULPS(&x7_, x0_);
    x3_ = x2_;
    x_PSHUFD(&x0_, x2_, 245);
    x4_.q[1] = x10_.q[0];
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x7_, x13_);
    x_PSHUFD(&x0_, x10_, 175);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x_ADDPS(&x7_, x5_);
    x2_ = x10_;
    x_PSHUFD(&x6_, x10_, 170);
    x_MULPS(&x6_, XLDS(0x1f6e9a0ull, 16));
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_MULPS(&x8_, x7_);
    x7_ = x12_;
    x_MULPS(&x7_, XLDS((R(5)+0x80ull), 16));
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x12_, XLDS((R(5)+0xa0ull), 16));
    x_PSHUFD(&x0_, x3_, 141);
    x3_ = XLDS(0x1f6e990ull, 16);
    x_SUBPS(&x2_, x0_);
    XST((R(7)+0xa0ull), x8_, 16);
    x_PSHUFD(&x0_, x4_, 99);
    x_PSHUFD(&x1_, x10_, 113);
    XST((R(7)+0xb0ull), x9_, 16);
    x_SUBPS(&x2_, x0_);
    XST((R(7)+0xc0ull), x11_, 16);
    x0_ = XLDS(0x1f70010ull, 16);
    x11_ = x3_;
    x_PAND(&x0_, XLDS(0x1f6fa00ull, 16));
    x_PSHUFD(&x4_, x10_, 142);
    x_MULPS(&x6_, x4_);
    x_PSHUFD(&x8_, x2_, 210);
    x_PXOR(&x8_, x0_);
    x_PSHUFD(&x2_, x10_, 219);
    x_PSHUFD(&x0_, x10_, 85);
    x_MULPS(&x11_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x11_, x1_);
    x_PSHUFD(&x0_, x10_, 170);
    x_MULPS(&x3_, x1_);
    x1_ = XLDS(0x1f6e8c0ull, 16);
    x_SUBPS(&x11_, x6_);
    x5_ = x1_;
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x10_, 85);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x0_, x10_, 0);
    x_MULPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e9a0ull, 16);
    x_SUBPS(&x5_, x3_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x11_, x0_);
    x_ADDPS(&x5_, x2_);
    x_ADDPS(&x11_, x7_);
    x_ADDPS(&x11_, x5_);
    x_ADDPS(&x11_, XLDS((R(5)+0xffffffffffffffc0ull), 16));
    x1_ = XLDS((R(5)+0x100ull), 16);
    x13_ = XLDS(0x1f6fb10ull, 16);
    x10_ = XLDS(0x1f6ffe0ull, 16);
    x2_ = x13_;
    x4_ = XLDS((R(5)+0xf0ull), 16);
    x_ANDPS(&x10_, x1_);
    x6_ = XLDS(0x1f6ffe0ull, 16);
    x_PXOR(&x4_, x15_);
    x_CMPPS(&x10_, XLDS(0x1f6f2e0ull, 16), 1);
    x_SUBPS(&x11_, XLDS((R(5)+0xe0ull), 16));
    x_RCPPS(&x5_, x1_);
    x3_ = x4_;
    XSTS((R(5)+0xffffffffffffff90ull), x12_, 16);
    x3_.q[1] = x4_.q[0];
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x5_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x14_;
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x4_;
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x9_ = x0_;
    x_ANDPS(&x0_, x2_);
    x_ANDNPS(&x9_, x5_);
    x2_ = x8_;
    x_ORPS(&x9_, x0_);
    x_PSHUFD(&x0_, x8_, 245);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x8_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x8_, 210);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x1_ = XLDS((R(5)+0x100ull), 16);
    x_ANDPS(&x6_, x1_);
    x_CMPPS(&x6_, XLDS(0x1f6f2e0ull, 16), 1);
    x_SUBPS(&x4_, x0_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x4_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLDS(0x1f6fa00ull, 16));
    x_PSHUFD(&x7_, x4_, 210);
    x_PXOR(&x7_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x13_, x0_);
    x_MULPS(&x13_, x5_);
    x0_ = x13_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x14_, x0_);
    x_MULPS(&x13_, x14_);
    x14_ = XLDS((R(5)+0xf0ull), 16);
    x_PXOR(&x14_, x15_);
    x_PSHUFD(&x3_, x14_, 142);
    x0_ = x13_;
    x_PSHUFD(&x2_, x14_, 219);
    x_CMPPS(&x0_, x13_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x5_);
    x_ANDPS(&x1_, x13_);
    x13_ = XLDS(0x1f6e9a0ull, 16);
    x_ORPS(&x1_, x0_);
    x4_ = x13_;
    x_PSHUFD(&x0_, x14_, 170);
    x_ANDNPS(&x6_, x1_);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x1_, x14_, 113);
    x_MULPS(&x4_, x3_);
    x12_ = XLDS(0x1f6e990ull, 16);
    R(2) = (R(5)+0x1b30ull);
    x8_ = XLDS(0x1f6e8c0ull, 16);
    R(1) = (R(5)+0x1b40ull);
    x5_ = x12_;
    x_PSHUFD(&x0_, x14_, 85);
    x_MULPS(&x5_, x0_);
    x_ANDNPS(&x10_, x9_);
    x_MULPS(&x10_, XLDS((R(5)+0xffffffffffffff90ull), 16));
    x9_ = XLDS(0x1f70450ull, 16);
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x0_, x14_, 0);
    x_MULPS(&x12_, x0_);
    x_PSHUFD(&x0_, x14_, 170);
    x_SUBPS(&x5_, x4_);
    x_MULPS(&x12_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x14_, 85);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x14_, 0);
    x_MULPS(&x13_, x0_);
    x_SUBPS(&x1_, x12_);
    x_MULPS(&x8_, x2_);
    x_PSHUFD(&x0_, x11_, 170);
    x2_ = x9_;
    x_MULPS(&x13_, x3_);
    x_SUBPS(&x13_, x8_);
    x8_ = XLDS(0x1f6ffe0ull, 16);
    x_MULPS(&x13_, x0_);
    x_PSHUFD(&x0_, x11_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x11_, 0);
    x_MULPS(&x5_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDPS(&x1_, x13_);
    x_ADDPS(&x5_, x11_);
    x_ADDPS(&x1_, x5_);
    x_MULPS(&x6_, x1_);
    x_PSHUFD(&x1_, x0_, 0);
    XST((R(7)+0xd0ull), x6_, 16);
    XST((R(7)+0xe0ull), x7_, 16);
    x7_ = x0_;
    XST((R(7)+0xf0ull), x10_, 16);
    x0_ = XLD((R(7)+0xa0ull), 16);
    x10_ = XLDS(0x1f6f340ull, 16);
    x_MULPS(&x0_, x0_);
    x_ANDNPS(&x2_, x0_);
    x0_ = x9_;
    x_ANDPS(&x0_, x1_);
    x_ORPS(&x2_, x0_);
    x_PSHUFD(&x1_, x2_, 57);
    x_ADDPS(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x8_;
    x_SQRTPS(&x2_, x0_);
    x0_ = XLD((R(7)), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x2_, x0_);
    XST((R(7)+0x104ull), x2_, 4);
    x_ANDPS(&x1_, XLD((R(7)+0xb0ull), 16));
    x3_ = XLD((R(7)+0xb0ull), 16);
    x6_ = XLD((R(7)), 4);
    x_CMPPS(&x1_, x10_, 1);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    x_PSHUFD(&x2_, x1_, 255);
    x1_ = x3_;
    x_PSHUFD(&x0_, x3_, 255);
    x_DIVPS(&x3_, x0_);
    x_DIVPS(&x1_, x10_);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x0_ = x2_;
    x_ANDNPS(&x2_, x3_);
    x_ANDPS(&x0_, x1_);
    x_ORPS(&x0_, x2_);
    XSTS((R(5)+0x1b30ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15b1d5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15a9b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PSHUFD(&x1_, x7_, 0);
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, x0_);
    R(2) = (R(5)+0x1bd0ull);
    R(1) = (R(5)+0x1be0ull);
    x_ANDPS(&x1_, x9_);
    x2_ = x9_;
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x2_, 57);
    x_ADDPS(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x7_, 0);
    x_SQRTPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x2_, x0_);
    XST((R(7)+0x108ull), x2_, 4);
    x2_ = x9_;
    x0_ = XLD((R(7)+0xd0ull), 16);
    x_MULPS(&x0_, x0_);
    x_ANDNPS(&x2_, x0_);
    x0_ = x9_;
    x_ANDPS(&x0_, x1_);
    x_ORPS(&x2_, x0_);
    x_PSHUFD(&x1_, x2_, 57);
    x_ADDPS(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x2_, x0_);
    x0_ = XLD((R(7)), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x2_, x0_);
    XST((R(7)+0x10cull), x2_, 4);
    x3_ = XLD((R(7)+0xe0ull), 16);
    x_ANDPS(&x8_, XLD((R(7)+0xe0ull), 16));
    x1_ = x3_;
    x6_ = XLD((R(7)), 4);
    x_PSHUFD(&x0_, x3_, 255);
    x_DIVPS(&x3_, x0_);
    x_DIVPS(&x1_, x10_);
    x_CMPPS(&x8_, x10_, 1);
    { XMM t_ = x8_; x_PSRLD(&t_, immx(31)); x8_ = t_; }
    x_PSHUFD(&x2_, x8_, 255);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x0_ = x2_;
    x_ANDNPS(&x2_, x3_);
    x_ANDPS(&x0_, x1_);
    x_ORPS(&x0_, x2_);
    XSTS((R(5)+0x1bd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15b1e3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15a9b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PSHUFD(&x1_, x7_, 0);
    x2_ = x9_;
    x_ANDPS(&x1_, x9_);
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, x0_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x_SQRTPS(&x1_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x0_);
    XST((R(7)+0x110ull), x1_, 4);
    goto L_15b1e7d;
L_15b1e7d:
    x8_ = XLDS((R(4)+0x2b10ull), 16);
    x9_ = XLDS((R(4)+0x2b00ull), 16);
    x7_ = XLDS((R(4)+0x2b20ull), 16);
    x11_ = XLDS((R(4)+0x2ae0ull), 16);
    x10_ = XLDS((R(4)+0x2af0ull), 16);
    x12_ = XLDS((R(4)+0x2ad0ull), 16);
    x13_ = XLDS((R(4)+0x2ac0ull), 16);
    x14_ = XLDS((R(4)+0x2ab0ull), 16);
    x6_ = XLDS((R(4)+0x2b30ull), 16);
    x15_ = XLDS((R(4)+0x2aa0ull), 16);
    goto L_15b1ed5;
L_15b1ed5:
    R(3) = LDS64((R(4)+0x2b80ull));
    { uint64_t a_ = R(4), b_ = 0x2b40ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
