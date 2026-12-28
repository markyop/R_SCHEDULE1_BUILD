#define LIFTED 1
#include "rt.h"
void F_1535de0(CPU* __restrict);
void F_1691240(CPU* __restrict);
void F_16923d0(CPU* __restrict);
void F_1693700(CPU* __restrict);
void F_1694790(CPU* __restrict);
void F_1695990(CPU* __restrict);
void F_1696850(CPU* __restrict);
void F_1697940(CPU* __restrict);
void F_7e6280(CPU* __restrict);

void F_1691240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1691240:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffae8ull);
    { uint64_t a_ = R(4), b_ = 0x5e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x558ull));
    R(10) = R(1);
    R(9) = LD64((R(5)+0x570ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    x6_ = XLDS(0x1f70450ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x1_ = x6_;
    x7_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = x7_;
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = x7_;
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = x7_;
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x10_ = XLD((R(8)+0x140ull), 4);
    R(0) = LD64((R(5)+0x548ull));
    STS64((R(4)+0x78ull), R(0));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(12) = R(1);
    ST64((R(5)+0xffffffffffffff90ull), R(1));
    R(7) = (uint32_t)(LD32((R(0)+0x4cull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)LD64((R(5)+0x570ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(12) = r_;
    }
    R(0) = LD64((R(5)+0x578ull));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    ST64((R(5)+0xffffffffffffffa8ull), R(9));
    R(0) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x570ull), R(12));
    ST64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x148ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST64((R(5)+0xffffffffffffff98ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffa0ull), 0x0ull);
    STS32((R(4)+0x2cull), 0xffffffffull);
    ST64((R(5)+0xffffffffffffff80ull), 0x0ull);
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_CVTDQ2PS(&x0_, x0_);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(1));
    x_DIVSS(&x12_, x0_);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_DIVSS(&x11_, x0_);
    x_XORPS(&x0_, x0_);
    x9_ = x0_;
    x_SUBSS(&x14_, x11_);
    XST((R(5)+0xfffffffffffffff8ull), x0_, 16);
    x2_ = XLD((R(3)+0x20ull), 16);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x0_, x6_);
    x_MULPS(&x2_, x2_);
    x_ANDNPS(&x1_, x2_);
    x2_ = x6_;
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x9_, 0);
    x_ANDPS(&x1_, x6_);
    x_PSHUFD(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x2c0ull), x4_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x9_, 0);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(3)), 16);
    XST((R(5)+0x2d0ull), x3_, 16);
    x_MULPS(&x0_, x0_);
    x_ANDPS(&x1_, x6_);
    x2_ = x6_;
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6f270ull, 16);
    XST((R(5)+0x20ull), x2_, 16);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xd0ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0xe0ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x1_, XLDS(0x1f6f5b0ull, 16));
    x0_ = x1_;
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1691477; }
    goto L_1691450;
L_1691450:
    x_XORPS(&x13_, x13_);
    x_XORPS(&x3_, x3_);
    XST((R(5)+0xf0ull), x13_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(5)+0x100ull), x13_, 16);
    XST((R(5)+0x110ull), x13_, 16);
    goto L_1691659;
L_1691477:
    x3_ = XLD((R(3)+0x20ull), 16);
    x_RSQRTPS(&x8_, x1_);
    x_MULPS(&x8_, XLD(0x21a3c60ull, 16));
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x4_, x8_, 85);
    x_MULPS(&x4_, XLD((R(3)+0x10ull), 16));
    x_PSHUFD(&x0_, x3_, 146);
    x1_ = x3_;
    x_PSHUFD(&x5_, x8_, 0);
    x_MULPS(&x5_, XLD((R(3)), 16));
    x2_ = x4_;
    XST((R(5)+0xc0ull), x3_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 146);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0xa0ull), x5_, 16);
    x_PSHUFD(&x0_, x3_, 146);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0xb0ull), x4_, 16);
    XST((R(5)+0x120ull), x8_, 16);
    x_PSHUFD(&x6_, x1_, 146);
    x_PSHUFD(&x1_, x5_, 146);
    x_MULPS(&x1_, x3_);
    x_SUBPS(&x0_, x1_);
    x_PSHUFD(&x1_, x4_, 146);
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x3_, x0_, 146);
    x_PSHUFD(&x0_, x5_, 146);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x5_, x6_);
    x_SUBPS(&x0_, x1_);
    x1_ = XLDS(0x1f70450ull, 16);
    x_ANDNPS(&x1_, x5_);
    x5_ = x6_;
    x_UNPCKLPS(&x6_, x3_);
    x_UNPCKHPS(&x5_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    x_PSHUFD(&x2_, x0_, 146);
    x_PSHUFD(&x0_, x9_, 0);
    x_ANDPS(&x0_, XLDS(0x1f70450ull, 16));
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x130ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x170ull), x3_, 16);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_UNPCKHPS(&x0_, x2_);
    x_UNPCKLPS(&x2_, x2_);
    x5_.q[1] = x0_.q[0];
    x4_ = x2_;
    x4_.q[0] = x6_.q[1];
    x6_.q[1] = x2_.q[0];
    x0_ = x1_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x_XORPS(&x2_, x2_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x_DIVSS(&x7_, x1_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    XST((R(5)+0x2e0ull), x6_, 16);
    x1_ = x7_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_SHUFPS(&x1_, x1_, 0);
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x2_, x0_);
    XST((R(5)+0x2f0ull), x4_, 16);
    XST((R(5)+0x150ull), x2_, 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x7_ = x2_;
    XST((R(5)+0x300ull), x5_, 16);
    x_ANDPS(&x7_, x1_);
    XST((R(5)+0x140ull), x1_, 16);
    x_ANDNPS(&x2_, x3_);
    XST((R(5)+0x160ull), x1_, 16);
    x_ORPS(&x7_, x2_);
    x13_ = x7_;
    x_MULPS(&x13_, x6_);
    x3_ = x7_;
    x_MULPS(&x7_, x5_);
    x_MULPS(&x3_, x4_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1691623; }
    goto L_16915f1;
L_16915f1:
    R(2) = (R(5)+0xa0ull);
    R(1) = (R(5)+0x400ull);
    R(4) -= 8; STS64(R(4), 0x1691604ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1535de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LD64((R(5)+0x520ull));
    x13_ = XLD((R(0)), 16);
    x3_ = XLD((R(0)+0x10ull), 16);
    x7_ = XLD((R(0)+0x20ull), 16);
    XST((R(5)+0x70ull), x13_, 16);
    XST((R(5)+0x80ull), x3_, 16);
    goto L_1691623;
L_1691623:
    x6_ = XLDS(0x1f70450ull, 16);
    x_PSHUFD(&x2_, x8_, 170);
    x_PSHUFD(&x1_, x8_, 85);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x13_, x0_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0x70ull), x13_, 16);
    XST((R(5)+0x80ull), x3_, 16);
    XST((R(5)+0x90ull), x7_, 16);
    goto L_1691659;
L_1691659:
    x1_ = XLDS(0x1f70010ull, 16);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x5d8ull), R(13));
    x_XORPS(&x1_, XLD((R(3)+0x30ull), 16));
    R(3) = LD64((R(10)+0x18ull));
    x_PSHUFD(&x0_, x1_, 170);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_PSHUFD(&x2_, x1_, 85);
    x_MULPS(&x0_, x7_);
    R(2) = LD64((R(3)+0x98ull));
    XST((R(5)+0x340ull), x13_, 16);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0x360ull), x7_, 16);
    XST((R(5)+0x350ull), x3_, 16);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 0);
    x1_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_UNPCKHPS(&x0_, x7_);
    x_UNPCKLPS(&x7_, x7_);
    XST((R(5)+0x180ull), x2_, 16);
    XST((R(5)+0x190ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x370ull), x1_, 16);
    x1_ = x13_;
    x_UNPCKHPS(&x1_, x3_);
    x1_.q[1] = x0_.q[0];
    x0_ = x7_;
    x_UNPCKLPS(&x13_, x3_);
    x0_.q[0] = x13_.q[1];
    x13_.q[1] = x7_.q[0];
    XST((R(5)+0x1c0ull), x13_, 16);
    XST((R(5)+0x310ull), x13_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0x1a0ull), x1_, 16);
    XST((R(5)+0x10ull), x0_, 16);
    XST((R(5)+0x1b0ull), x0_, 16);
    XST((R(5)+0x320ull), x0_, 16);
    XST((R(5)+0x330ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1691756; }
    goto L_1691726;
L_1691726:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST32((R(5)+0x560ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1691756; }
    goto L_1691734;
L_1691734:
    R(1) = (uint32_t)(LD8((R(3))));
    R(13) = (uint32_t)(LD8((R(3)+0x1ull)));
    R(0) = (R(1)+R(1)*2);
    R(6) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(13), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    ST64((R(5)+0xffffffffffffff88ull), R(6));
    goto L_1691761;
L_1691756:
    R(13) = R(14);
    ST64((R(5)+0xffffffffffffff88ull), 0x1ull);
    goto L_1691761;
L_1691761:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(4)+0x48ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1691774ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = (R(5)+0xffffffffffffffd8ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1691786ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x3ull);
    R(2) = (R(4)+0x60ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1691799ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x380ull);
    R(1) = (uint32_t)(0x8ull);
    goto L_16917b0;
L_16917b0:
    ST64((R(0)), R(14));
    ST64((R(0)+0x8ull), 0x1ull);
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16917c3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16917b0; }
    goto L_16917c5;
L_16917c5:
    { uint64_t a_ = LDS64((R(4)+0x48ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16917da; }
    goto L_16917cc;
L_16917cc:
    R(0) = (R(5)+0xffffffffffffff98ull);
    STS64((R(4)+0x50ull), R(14));
    STS64((R(4)+0x48ull), R(0));
    goto L_16917da;
L_16917da:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffd8ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16917ec; }
    goto L_16917e0;
L_16917e0:
    R(0) = (R(5)+0xfffffffffffffff8ull);
    ST64((R(5)+0xffffffffffffffe0ull), R(14));
    ST64((R(5)+0xffffffffffffffd8ull), R(0));
    goto L_16917ec;
L_16917ec:
    { uint64_t a_ = LDS64((R(4)+0x60ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1691802; }
    goto L_16917f3;
L_16917f3:
    R(0) = (R(4)+0x2cull);
    STS64((R(4)+0x68ull), R(14));
    STS64((R(4)+0x60ull), R(0));
    goto L_1691802;
L_1691802:
    R(0) = (uint32_t)(LD8((R(3)+0x2ull)));
    R(6) = (R(5)+0xffffffffffffff80ull);
    ST8((R(5)+0x528ull), (uint64_t)(uint8_t)R(0));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(0) = (uint32_t)(LD8((R(3)+0x6ull)));
    ST8((R(5)+0x548ull), (uint64_t)(uint8_t)R(0));
    STS64((R(4)+0x40ull), R(7));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16918ef; }
    goto L_169182b;
L_169182b:
    R(10) = (R(4)+0x30ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = (R(5)+0x380ull);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (R(3)+0x10ull);
    R(12) = R(7);
    goto L_1691850;
L_1691850:
    R(7) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169188e; }
    goto L_169185c;
L_169185c:
    STS32((R(4)+0x30ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(8)+R(10))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169188e; }
    goto L_169186d;
L_169186d:
    R(1) = (uint32_t)(LD8((R(8))));
    R(0) = (R(1)+R(1)*2);
    R(11) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1691896;
L_169188e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(0x1ull);
    goto L_1691896;
L_1691896:
    ST64((R(2)), R(0));
    ST64((R(2)+0x8ull), R(11));
    { uint64_t a_ = LD8((R(8)+0x2ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = LD64((R(2)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(4)+R(9)+0x70ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16918c0; }
    goto L_16918b2;
L_16918b2:
    ST64((R(2)), R(6));
    ST64((R(2)+0x8ull), R(14));
    ST8((R(4)+R(9)+0x70ull), (uint64_t)(uint8_t)R(15));
    goto L_16918cb;
L_16918c0:
    R(14) = LD64((R(2)+0x8ull));
    R(6) = R(1);
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_16918cb;
L_16918cb:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16918ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1691850; }
    goto L_16918e3;
L_16918e3:
    R(12) = LD64((R(5)+0x570ull));
    R(7) = LDS64((R(4)+0x40ull));
    goto L_16918ef;
L_16918ef:
    R(15) = LDS64((R(4)+0x78ull));
    R(1) = LD64((R(5)+0x580ull));
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(10) = LD64((R(1)));
    if (CC_E(&F)) { goto L_1691ab6; }
    goto L_169190c;
L_169190c:
    R(6) = LD64((R(5)+0x578ull));
    { uint64_t a_ = LD64((R(6)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169192b; }
    goto L_169191d;
L_169191d:
    { uint64_t a_ = LD64((R(6)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1691a7f; }
    goto L_169192b;
L_169192b:
    R(9) = LD64((R(5)+0x568ull));
    x_XORPS(&x3_, x3_);
    R(11) = LD64((R(5)+0xffffffffffffff90ull));
    R(0) = LD64((R(9)+0x100ull));
    R(2) = LD64((R(9)+0x60ull));
    R(1) = LD64((R(9)+0x80ull));
    R(8) = LD64((R(9)+0xa0ull));
    x2_ = XLD((R(0)+R(11)*4), 4);
    R(0) = LD64((R(9)+0xe0ull));
    x0_ = XLD((R(2)+R(11)*4), 4);
    x_ADDSS(&x2_, XLD((R(8)+R(11)*4), 4));
    x1_ = XLD((R(0)+R(11)*4), 4);
    R(0) = LD64((R(9)+0xc0ull));
    x_ADDSS(&x1_, XLD((R(1)+R(11)*4), 4));
    XST((R(5)+0xfffffffffffffff0ull), x2_, 4);
    x_ADDSS(&x0_, XLD((R(0)+R(11)*4), 4));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffe8ull), x0_, 8);
    memcpy(&x3_, &x0_, 8);
    { uint64_t a_ = LD8((R(9)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_.q[1] = x2_.q[0];
    if (CC_E(&F)) { goto L_16919c8; }
    goto L_16919a2;
L_16919a2:
    R(0) = LD64((R(9)+0x4c0ull));
    x1_ = x6_;
    x0_ = XLD((R(0)+R(11)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    x_ANDPS(&x3_, x6_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x3_;
    x3_ = x1_;
    x_ORPS(&x3_, x0_);
    goto L_16919c8;
L_16919c8:
    R(0) = LD64((R(5)+0x530ull));
    x_PSHUFD(&x1_, x3_, 170);
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x1_, XLD((R(0)+0xa0ull), 16));
    x_MULPS(&x2_, XLD((R(0)+0x90ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(0)+0x80ull), 16));
    R(0) = LD64((R(6)+0x98ull));
    XST((R(5)+0x1d0ull), x2_, 16);
    XST((R(5)+0x1e0ull), x1_, 16);
    x_ADDPS(&x2_, x1_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1691a32; }
    goto L_1691a13;
L_1691a13:
    XST((R(0)+R(12)), x2_, 4);
    x1_ = x2_;
    x_PSHUFD(&x0_, x2_, 85);
    x1_.q[0] = x2_.q[1];
    XST((R(0)+R(12)+0x4ull), x0_, 4);
    XST((R(0)+R(12)+0x8ull), x1_, 4);
    goto L_1691a32;
L_1691a32:
    { uint64_t a_ = LD64((R(6)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = LD64((R(5)+0x580ull));
    if (CC_E(&F)) { goto L_1691a7f; }
    goto L_1691a43;
L_1691a43:
    R(0) = LD64((R(6)+0xa0ull));
    x1_ = x6_;
    x_MULPS(&x2_, x2_);
    x_PSHUFD(&x0_, x9_, 0);
    x_ANDPS(&x0_, x6_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    XST((R(0)+R(12)), x1_, 4);
    XST((R(5)+0x1f0ull), x1_, 16);
    goto L_1691a7f;
L_1691a7f:
    R(0) = LD64((R(6)+0x50ull));
    R(6) = LD64((R(5)+0x558ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1691abd; }
    goto L_1691a8f;
L_1691a8f:
    x0_ = XLD((R(6)+0x30ull), 16);
    XST((R(0)+R(12)), x0_, 4);
    x_PSHUFD(&x2_, XLD((R(6)+0x30ull), 16), 85);
    XST((R(0)+R(12)+0x4ull), x2_, 4);
    x0_ = XLD((R(6)+0x30ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(0)+R(12)+0x8ull), x0_, 4);
    goto L_1691abd;
L_1691ab6:
    R(6) = LD64((R(5)+0x558ull));
    goto L_1691abd;
L_1691abd:
    R(0) = LD64((R(5)+0x520ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(0)+0x18ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1692366; }
    goto L_1691ad7;
L_1691ad7:
    x0_ = XLDS(0x1f6f820ull, 16);
    R(11) = (R(13)+0x4ull);
    R(14) = (uint32_t)(LD8((R(5)+0x541ull)));
    x_XORPS(&x5_, x5_);
    R(1) = (uint32_t)(LD32((R(5)+0x540ull)));
    R(13) = LD64((R(5)+0x550ull));
    x7_ = XLDS(0x1f6e150ull, 4);
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6ff80ull, 16);
    XST((R(5)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6fb80ull, 16);
    x_PSHUFD(&x8_, x9_, 0);
    x9_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_ANDPS(&x8_, x6_);
    XST((R(5)+0x50ull), x0_, 16);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    XST((R(5)+0x60ull), x0_, 16);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    ST8((R(5)+0x570ull), (uint64_t)(uint8_t)R(14));
    goto L_1691b41;
L_1691b41:
    { uint64_t a_ = LD8((R(5)+0x528ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1691b5e; }
    goto L_1691b4a;
L_1691b4a:
    x3_ = XLD((R(11)+0xfffffffffffffffcull), 8);
    x0_ = XLD((R(11)+0x4ull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_1691ca1;
L_1691b5e:
    R(2) = (uint32_t)(LD16((R(11))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1691b8e; }
    goto L_1691b87;
L_1691b87:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1691bb2;
L_1691b8e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1691bb2; }
    goto L_1691b93;
L_1691b93:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1691bb2;
L_1691bb2:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD16((R(11)+0xfffffffffffffffeull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1691bf2; }
    goto L_1691beb;
L_1691beb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1691c16;
L_1691bf2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1691c16; }
    goto L_1691bf7;
L_1691bf7:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1691c16;
L_1691c16:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD16((R(11)+0xfffffffffffffffcull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1691c56; }
    goto L_1691c4f;
L_1691c4f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1691c7a;
L_1691c56:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1691c7a; }
    goto L_1691c5b;
L_1691c5b:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1691c7a;
L_1691c7a:
    x0_ = XLDS((R(4)+0x28ull), 4);
    x2_ = XLDS((R(4)+0x24ull), 4);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    x3_ = XLDS((R(4)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_1691ca1;
L_1691ca1:
    { uint64_t a_ = R(11), b_ = LD64((R(5)+0xffffffffffffff88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = LD8((R(5)+0x548ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_PSHUFD(&x1_, x3_, 170);
    x_MULPS(&x1_, XLD((R(6)+0x20ull), 16));
    ST64((R(5)+0xffffffffffffffb0ull), R(11));
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x2_, XLD((R(6)+0x10ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(6)), 16));
    XST((R(5)+0x200ull), x2_, 16);
    XST((R(5)+0x210ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = XLD((R(6)+0x30ull), 16);
    x_ADDPS(&x2_, x1_);
    XST((R(10)), x2_, 4);
    x_PSHUFD(&x0_, x2_, 85);
    x2_.q[0] = x2_.q[1];
    XST((R(10)+0x4ull), x0_, 4);
    XST((R(10)+0x8ull), x2_, 4);
    if (CC_E(&F)) { goto L_1691d16; }
    goto L_1691d00;
L_1691d00:
    R(0) = LDS64((R(4)+0x48ull));
    x0_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)), 8);
    x3_.q[1] = x0_.q[0];
    goto L_1691e5e;
L_1691d16:
    R(9) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(LD16((R(9)+0x4ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1691d4c; }
    goto L_1691d45;
L_1691d45:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1691d70;
L_1691d4c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1691d70; }
    goto L_1691d51;
L_1691d51:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1691d70;
L_1691d70:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(9)+0x2ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1691db0; }
    goto L_1691da9;
L_1691da9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1691dd4;
L_1691db0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1691dd4; }
    goto L_1691db5;
L_1691db5:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1691dd4;
L_1691dd4:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(9))));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1691e13; }
    goto L_1691e0c;
L_1691e0c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1691e37;
L_1691e13:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1691e37; }
    goto L_1691e18;
L_1691e18:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1691e37;
L_1691e37:
    x0_ = XLDS((R(4)+0x24ull), 4);
    x2_ = XLDS((R(4)+0x28ull), 4);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    x3_ = XLDS((R(4)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_1691e5e;
L_1691e5e:
    x0_ = XLD((R(5)+0x10ull), 16);
    x4_ = x13_;
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    x_PSHUFD(&x2_, x3_, 170);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x220ull), x5_, 16);
    XST((R(5)+0x290ull), x5_, 16);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x3_ = XLD((R(5)+0x20ull), 16);
    x_MULPS(&x4_, x0_);
    XST((R(5)+0x230ull), x2_, 16);
    XST((R(5)+0x240ull), x4_, 16);
    x_ADDPS(&x4_, x2_);
    x0_ = x4_;
    XST((R(5)+0x250ull), x4_, 16);
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x8_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_CMPPS(&x3_, x1_, 1);
    x_RSQRTPS(&x2_, x1_);
    XST((R(5)+0x270ull), x3_, 16);
    x_MULPS(&x2_, XLD((R(5)+0x30ull), 16));
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MINPS(&x2_, XLD((R(5)+0x40ull), 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x50ull), 16);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x60ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x4_, x1_);
    XST((R(5)+0x260ull), x1_, 16);
    x_ANDPS(&x3_, x4_);
    XST((R(5)+0x280ull), x4_, 16);
    XST((R(10)+0xcull), x3_, 4);
    x_PSHUFD(&x0_, x3_, 85);
    XST((R(10)+0x10ull), x0_, 4);
    x3_.q[0] = x3_.q[1];
    XST((R(10)+0x14ull), x3_, 4);
    R(8) = LDS64((R(4)+0x60ull));
    R(0) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = LDS64((R(4)+0x48ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x48ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(8)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(8)+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(2));
    R(0) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(10), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0x60ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x60ull), r_);
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1692289; }
    goto L_1691fc5;
L_1691fc5:
    R(11) = LD64((R(5)+0x578ull));
    R(7) = (uint32_t)((R(6)+0x1ull));
    R(1) = LD64((R(5)+0xffffffffffffff90ull));
    R(3) = (R(5)+0x380ull);
    { uint64_t a_ = R(11), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_1691fe0;
L_1691fe0:
    { uint64_t a_ = LD8((R(4)+R(14)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = LD64((R(3)));
    if (CC_NE(&F)) { goto L_1691ffb; }
    goto L_1691feb;
L_1691feb:
    x4_ = XLD((R(9)), 4);
    x5_ = XLD((R(9)+0x4ull), 4);
    goto L_16920d3;
L_1691ffb:
    R(0) = (uint32_t)(LD16((R(9))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169202b; }
    goto L_1692024;
L_1692024:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169204f;
L_169202b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169204f; }
    goto L_1692030;
L_1692030:
    R(0) = (uint32_t)((R(15)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_169204f;
L_169204f:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(9)+0x2ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169208f; }
    goto L_1692088;
L_1692088:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16920b3;
L_169208f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16920b3; }
    goto L_1692094;
L_1692094:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_16920b3;
L_16920b3:
    x4_ = XLDS((R(4)+0x28ull), 4);
    R(15) = LDS64((R(4)+0x78ull));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(2));
    x5_ = XLDS((R(4)+0x24ull), 4);
    goto L_16920d3;
L_16920d3:
    R(0) = LD64((R(5)+0x530ull));
    R(0) = (uint32_t)(LD32((R(0)+0x148ull)));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1692207; }
    goto L_16920ed;
L_16920ed:
    R(0) = LD64((R(5)+0x538ull));
    x6_ = x10_;
    R(0) = LD64((R(0)+0x8ull));
    x_MULSS(&x6_, XLD((R(0)+R(1)*4), 4));
    R(9) = CVTT64((double)(x6_).f[0]);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1692111; }
    goto L_169210d;
L_169210d:
    R(8) = (uint32_t)((R(9)+0x1ull));
    goto L_1692111;
L_1692111:
    { uint64_t a_ = LD32((R(13)+0x880ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1692163; }
    goto L_169211b;
L_169211b:
    R(0) = (uint32_t)(CVTT32((double)(x10_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = LD64((R(13)+0x920ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x2_ = XLD((R(2)+R(0)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(2)+R(0)), 4));
    x3_ = XLD((R(2)+R(0)+0xcull), 4);
    x_SUBSS(&x3_, XLD((R(2)+R(0)+0x4ull), 4));
    x_MULSS(&x2_, x4_);
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x2_, XLD((R(2)+R(0)), 4));
    x_ADDSS(&x3_, XLD((R(2)+R(0)+0x4ull), 4));
    goto L_16921a8;
L_1692163:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_MULSS(&x4_, x12_);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    x_XORPS(&x2_, x2_);
    x_MULSS(&x5_, x11_);
    rt_div_ip = 0x1692174ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_idiv32(c, LDS32((R(4)+0x34ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    x_XORPS(&x0_, x0_);
    x3_ = x14_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LDS32((R(4)+0x34ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x11_);
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(8));
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x3_, x5_);
    goto L_16921a8;
L_16921a8:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16921d7; }
    goto L_16921b2;
L_16921b2:
    { uint64_t a_ = LD64((R(11))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1692251; }
    goto L_16921bc;
L_16921bc:
    R(0) = LD64((R(11)));
    x1_ = x2_;
    x_UNPCKLPS(&x1_, x3_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x2a0ull), x1_, 16);
    XST((R(0)+R(12)), x1_, 8);
    goto L_1692251;
L_16921d7:
    XST((R(10)), x2_, 4);
    XST((R(10)+0x4ull), x3_, 4);
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1692251; }
    goto L_16921eb;
L_16921eb:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x0_ = t_; }
    x1_ = x6_;
    x_CVTDQ2PS(&x0_, x0_);
    x_SUBSS(&x1_, x0_);
    XST((R(10)), x1_, 4);
    XST((R(10)+0x4ull), x6_, 4);
    goto L_169224d;
L_1692207:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1692232; }
    goto L_1692211;
L_1692211:
    { uint64_t a_ = LD64((R(11))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1692251; }
    goto L_1692217;
L_1692217:
    R(0) = LD64((R(11)));
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x5_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x2b0ull), x1_, 16);
    XST((R(0)+R(12)), x1_, 8);
    goto L_1692251;
L_1692232:
    XST((R(10)), x4_, 4);
    XST((R(10)+0x4ull), x5_, 4);
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1692251; }
    goto L_1692246;
L_1692246:
    ST64((R(10)), 0x0ull);
    goto L_169224d;
L_169224d:
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_1692251;
L_1692251:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(3))), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0x40ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169226cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1691fe0; }
    goto L_1692272;
L_1692272:
    x6_ = XLDS(0x1f70450ull, 16);
    x_XORPS(&x5_, x5_);
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = (uint32_t)(LDS32((R(4)+0x38ull)));
    goto L_1692289;
L_1692289:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1692327; }
    goto L_1692297;
L_1692297:
    R(6) = LD64((R(5)+0x578ull));
    { uint64_t a_ = LD64((R(6)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16922b6; }
    goto L_16922a5;
L_16922a5:
    R(0) = LD64((R(6)+0x58ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(12)+R(0)), x0_, 4);
    goto L_16922b6;
L_16922b6:
    R(11) = LD64((R(5)+0xffffffffffffffa8ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1692308; }
    goto L_16922c7;
L_16922c7:
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)*4));
    goto L_16922e0;
L_16922e0:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(10)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(10)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1692306ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16922e0; }
    goto L_1692308;
L_1692308:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1692327; }
    goto L_169230d;
L_169230d:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_1692316;
L_1692316:
    R(0) = (uint32_t)(LD32((R(2)+R(10))));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1692325ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1692316; }
    goto L_1692327;
L_1692327:
    R(0) = LD64((R(5)+0x520ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(11) = LD64((R(5)+0xffffffffffffffb0ull));
    R(6) = LD64((R(5)+0x558ull));
    R(14) = (uint32_t)(LD8((R(5)+0x570ull)));
    R(0) = LD64((R(0)+0x18ull));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1692354ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1691b41; }
    goto L_169235a;
L_169235a:
    R(0) = LD64((R(5)+0x580ull));
    ST64((R(0)), R(10));
    goto L_1692369;
L_1692366:
    ST64((R(1)), R(10));
    goto L_1692369;
L_1692369:
    R(13) = LDS64((R(4)+0x5d8ull));
    R(11) = (R(4)+0x5e0ull);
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

void F_16923d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_16923d0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffad8ull);
    { uint64_t a_ = R(4), b_ = 0x5f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x568ull));
    R(10) = R(1);
    R(9) = LD64((R(5)+0x580ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = x7_;
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = x7_;
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = x7_;
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f70450ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x1_ = x14_;
    x9_ = XLD((R(8)+0x140ull), 4);
    R(0) = LD64((R(5)+0x558ull));
    STS64((R(4)+0x28ull), R(0));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(12) = R(1);
    STS64((R(4)+0x70ull), R(1));
    R(7) = (uint32_t)(LD32((R(0)+0x4cull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)LD64((R(5)+0x580ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(12) = r_;
    }
    R(0) = LD64((R(5)+0x588ull));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    ST64((R(5)+0xffffffffffffffd0ull), R(9));
    R(0) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffffc8ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x148ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST64((R(5)+0xffffffffffffff88ull), 0x0ull);
    ST32((R(5)+0xffffffffffffff90ull), 0x0ull);
    STS32((R(4)+0x30ull), 0xffffffffull);
    STS64((R(4)+0x78ull), 0x0ull);
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_CVTDQ2PS(&x0_, x0_);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    x_DIVSS(&x11_, x0_);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_DIVSS(&x10_, x0_);
    x_XORPS(&x0_, x0_);
    x8_ = x0_;
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(5)+0x70ull), x0_, 16);
    x2_ = XLD((R(3)+0x20ull), 16);
    x_SUBSS(&x13_, x10_);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x0_, x14_);
    x_MULPS(&x2_, x2_);
    x_ANDNPS(&x1_, x2_);
    x2_ = x14_;
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x8_, 0);
    x_ANDPS(&x1_, x14_);
    x_PSHUFD(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x2d0ull), x4_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x8_, 0);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(3)), 16);
    XST((R(5)+0x2e0ull), x3_, 16);
    x_MULPS(&x0_, x0_);
    x_ANDPS(&x1_, x14_);
    x2_ = x14_;
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6f270ull, 16);
    XST((R(5)), x2_, 16);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xe0ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0xf0ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x1_, XLDS(0x1f6f5b0ull, 16));
    x0_ = x1_;
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169260d; }
    goto L_16925e6;
L_16925e6:
    x_XORPS(&x12_, x12_);
    x_XORPS(&x6_, x6_);
    XST((R(5)+0x100ull), x12_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(5)+0x110ull), x12_, 16);
    XST((R(5)+0x120ull), x12_, 16);
    goto L_16927f0;
L_169260d:
    x3_ = XLD((R(3)+0x20ull), 16);
    x_RSQRTPS(&x8_, x1_);
    x_MULPS(&x8_, XLD(0x21a3c60ull, 16));
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x4_, x8_, 85);
    x_MULPS(&x4_, XLD((R(3)+0x10ull), 16));
    x_PSHUFD(&x0_, x3_, 146);
    x1_ = x3_;
    x_PSHUFD(&x5_, x8_, 0);
    x_MULPS(&x5_, XLD((R(3)), 16));
    x2_ = x4_;
    XST((R(5)+0xc0ull), x4_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 146);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 146);
    XST((R(5)+0xb0ull), x5_, 16);
    XST((R(5)+0xd0ull), x3_, 16);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0x130ull), x8_, 16);
    x_PSHUFD(&x6_, x1_, 146);
    x1_ = x3_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 146);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x0_, x1_);
    x_PSHUFD(&x1_, x4_, 146);
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x3_, x0_, 146);
    x_PSHUFD(&x0_, x5_, 146);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16), 0);
    x_ANDPS(&x0_, x14_);
    x_MULPS(&x5_, x6_);
    x_SUBPS(&x4_, x1_);
    x1_ = x14_;
    x_ANDNPS(&x1_, x5_);
    x5_ = x6_;
    x_ORPS(&x1_, x0_);
    x_UNPCKLPS(&x6_, x3_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x2_, x4_, 146);
    x_UNPCKHPS(&x5_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    XST((R(5)+0x140ull), x3_, 16);
    XST((R(5)+0x180ull), x3_, 16);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_UNPCKHPS(&x0_, x2_);
    x_UNPCKLPS(&x2_, x2_);
    x5_.q[1] = x0_.q[0];
    x4_ = x2_;
    x4_.q[0] = x6_.q[1];
    x_DIVSS(&x7_, x1_);
    x6_.q[1] = x2_.q[0];
    x0_ = x1_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x1_ = x7_;
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x_XORPS(&x2_, x2_);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x2f0ull), x6_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    XST((R(5)+0x300ull), x4_, 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    XST((R(5)+0x310ull), x5_, 16);
    XST((R(5)+0x150ull), x1_, 16);
    XST((R(5)+0x170ull), x1_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x2_, x0_);
    XST((R(5)+0x160ull), x2_, 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x7_ = x2_;
    x_ANDNPS(&x2_, x3_);
    x_ANDPS(&x7_, x1_);
    x_ORPS(&x7_, x2_);
    x12_ = x7_;
    x_MULPS(&x12_, x6_);
    x6_ = x7_;
    x_MULPS(&x6_, x4_);
    x_MULPS(&x7_, x5_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16927b9; }
    goto L_1692784;
L_1692784:
    R(2) = (R(5)+0xb0ull);
    R(1) = (R(5)+0x410ull);
    R(4) -= 8; STS64(R(4), 0x1692797ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1535de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LD64((R(5)+0x530ull));
    x12_ = XLD((R(0)), 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    x7_ = XLD((R(0)+0x20ull), 16);
    XST((R(5)+0x80ull), x12_, 16);
    XST((R(5)+0x90ull), x6_, 16);
    goto L_16927b9;
L_16927b9:
    x_PSHUFD(&x2_, x8_, 170);
    x_PSHUFD(&x1_, x8_, 85);
    x_PSHUFD(&x0_, x8_, 0);
    x8_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_MULPS(&x12_, x0_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0x80ull), x12_, 16);
    XST((R(5)+0x90ull), x6_, 16);
    XST((R(5)+0xa0ull), x7_, 16);
    goto L_16927f0;
L_16927f0:
    x4_ = XLDS(0x1f70010ull, 16);
    x3_ = x6_;
    STS64((R(4)+0x5e8ull), R(13));
    x1_ = x7_;
    x_XORPS(&x4_, XLD((R(3)+0x30ull), 16));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(10)+0x18ull));
    x_PSHUFD(&x2_, x4_, 170);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_MULPS(&x1_, x2_);
    x2_ = x12_;
    x_UNPCKHPS(&x2_, x6_);
    R(2) = LD64((R(3)+0x98ull));
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 0);
    XST((R(5)+0x350ull), x12_, 16);
    XST((R(5)+0x370ull), x7_, 16);
    XST((R(5)+0x360ull), x6_, 16);
    x_ADDPS(&x3_, x1_);
    x1_ = x12_;
    x_UNPCKLPS(&x12_, x6_);
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_UNPCKHPS(&x0_, x7_);
    x2_.q[1] = x0_.q[0];
    x_UNPCKLPS(&x7_, x7_);
    x6_ = x2_;
    XST((R(5)+0x1a0ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x190ull), x3_, 16);
    x0_ = x7_;
    x0_.q[0] = x12_.q[1];
    x12_.q[1] = x7_.q[0];
    XST((R(5)+0x40ull), x2_, 16);
    XST((R(5)+0x380ull), x1_, 16);
    XST((R(5)+0x1b0ull), x2_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(5)+0x1c0ull), x0_, 16);
    XST((R(5)+0x1d0ull), x12_, 16);
    XST((R(5)+0x320ull), x12_, 16);
    XST((R(5)+0x330ull), x0_, 16);
    XST((R(5)+0x340ull), x2_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16928f6; }
    goto L_16928c6;
L_16928c6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST32((R(5)+0x570ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16928f6; }
    goto L_16928d4;
L_16928d4:
    R(1) = (uint32_t)(LD8((R(3))));
    R(13) = (uint32_t)(LD8((R(3)+0x1ull)));
    R(0) = (R(1)+R(1)*2);
    R(6) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(13), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    ST64((R(5)+0xffffffffffffff80ull), R(6));
    goto L_1692901;
L_16928f6:
    R(13) = R(14);
    ST64((R(5)+0xffffffffffffff80ull), 0x1ull);
    goto L_1692901;
L_1692901:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(4)+0x40ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1692914ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = (R(4)+0x50ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1692927ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x3ull);
    R(2) = (R(5)+0xffffffffffffffd8ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1692939ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x390ull);
    R(1) = (uint32_t)(0x8ull);
    goto L_1692950;
L_1692950:
    ST64((R(0)), R(14));
    ST64((R(0)+0x8ull), 0x1ull);
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1692963ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1692950; }
    goto L_1692965;
L_1692965:
    { uint64_t a_ = LDS64((R(4)+0x40ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169297a; }
    goto L_169296c;
L_169296c:
    R(0) = (R(5)+0xffffffffffffff88ull);
    STS64((R(4)+0x48ull), R(14));
    STS64((R(4)+0x40ull), R(0));
    goto L_169297a;
L_169297a:
    { uint64_t a_ = LDS64((R(4)+0x50ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169298f; }
    goto L_1692981;
L_1692981:
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x58ull), R(14));
    STS64((R(4)+0x50ull), R(0));
    goto L_169298f;
L_169298f:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffd8ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16929a2; }
    goto L_1692995;
L_1692995:
    R(0) = (R(4)+0x30ull);
    ST64((R(5)+0xffffffffffffffe0ull), R(14));
    ST64((R(5)+0xffffffffffffffd8ull), R(0));
    goto L_16929a2;
L_16929a2:
    R(0) = (uint32_t)(LD8((R(3)+0x2ull)));
    R(6) = (R(4)+0x78ull);
    ST8((R(5)+0x538ull), (uint64_t)(uint8_t)R(0));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(0) = (uint32_t)(LD8((R(3)+0x6ull)));
    ST8((R(5)+0x558ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0xaull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST8((R(5)+0x580ull), (uint64_t)(uint8_t)R(0));
    STS64((R(4)+0x60ull), R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1692a8a; }
    goto L_16929d8;
L_16929d8:
    R(10) = (R(4)+0x34ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = (R(5)+0x390ull);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (R(3)+0x10ull);
    goto L_16929f2;
L_16929f2:
    R(7) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1692a30; }
    goto L_16929fe;
L_16929fe:
    STS32((R(4)+0x34ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(10)+R(8))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1692a30; }
    goto L_1692a0f;
L_1692a0f:
    R(1) = (uint32_t)(LD8((R(8))));
    R(0) = (R(1)+R(1)*2);
    R(11) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1692a38;
L_1692a30:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(0x1ull);
    goto L_1692a38;
L_1692a38:
    ST64((R(2)), R(0));
    ST64((R(2)+0x8ull), R(11));
    { uint64_t a_ = LD8((R(8)+0x2ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = LD64((R(2)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(4)+R(9)+0x68ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1692a62; }
    goto L_1692a54;
L_1692a54:
    ST64((R(2)), R(6));
    ST64((R(2)+0x8ull), R(14));
    ST8((R(4)+R(9)+0x68ull), (uint64_t)(uint8_t)R(15));
    goto L_1692a6d;
L_1692a62:
    R(14) = LD64((R(2)+0x8ull));
    R(6) = R(1);
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1692a6d;
L_1692a6d:
    R(11) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1692a84ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16929f2; }
    goto L_1692a8a;
L_1692a8a:
    R(15) = LDS64((R(4)+0x28ull));
    R(1) = LD64((R(5)+0x590ull));
    R(7) = LD64((R(5)+0x588ull));
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(9) = LD64((R(1)));
    if (CC_E(&F)) { goto L_1692c50; }
    goto L_1692aae;
L_1692aae:
    { uint64_t a_ = LD64((R(7)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1692ac6; }
    goto L_1692ab8;
L_1692ab8:
    { uint64_t a_ = LD64((R(7)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1692c19; }
    goto L_1692ac6;
L_1692ac6:
    R(10) = LD64((R(5)+0x578ull));
    x_XORPS(&x3_, x3_);
    R(3) = LDS64((R(4)+0x70ull));
    R(0) = LD64((R(10)+0x100ull));
    R(2) = LD64((R(10)+0x60ull));
    R(1) = LD64((R(10)+0x80ull));
    R(8) = LD64((R(10)+0xa0ull));
    x2_ = XLD((R(0)+R(3)*4), 4);
    R(0) = LD64((R(10)+0xe0ull));
    x0_ = XLD((R(2)+R(3)*4), 4);
    x_ADDSS(&x2_, XLD((R(8)+R(3)*4), 4));
    x1_ = XLD((R(0)+R(3)*4), 4);
    R(0) = LD64((R(10)+0xc0ull));
    x_ADDSS(&x1_, XLD((R(1)+R(3)*4), 4));
    XST((R(5)+0x68ull), x2_, 4);
    x_ADDSS(&x0_, XLD((R(0)+R(3)*4), 4));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(5)+0x60ull), x0_, 8);
    memcpy(&x3_, &x0_, 8);
    { uint64_t a_ = LD8((R(10)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_.q[1] = x2_.q[0];
    if (CC_E(&F)) { goto L_1692b60; }
    goto L_1692b39;
L_1692b39:
    R(0) = LD64((R(10)+0x4c0ull));
    x1_ = x14_;
    x0_ = XLD((R(0)+R(3)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    x_ANDPS(&x3_, x14_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x3_;
    x3_ = x1_;
    x_ORPS(&x3_, x0_);
    goto L_1692b60;
L_1692b60:
    R(0) = LD64((R(5)+0x540ull));
    x_PSHUFD(&x1_, x3_, 170);
    x_PSHUFD(&x2_, x3_, 85);
    x_PSHUFD(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(0)+0x80ull), 16));
    x_MULPS(&x1_, XLD((R(0)+0xa0ull), 16));
    x_MULPS(&x2_, XLD((R(0)+0x90ull), 16));
    R(0) = LD64((R(7)+0x98ull));
    XST((R(5)+0x1f0ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x1e0ull), x2_, 16);
    x_ADDPS(&x3_, x2_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1692bca; }
    goto L_1692bab;
L_1692bab:
    XST((R(0)+R(12)), x3_, 4);
    x1_ = x3_;
    x_PSHUFD(&x0_, x3_, 85);
    x1_.q[0] = x3_.q[1];
    XST((R(0)+R(12)+0x4ull), x0_, 4);
    XST((R(0)+R(12)+0x8ull), x1_, 4);
    goto L_1692bca;
L_1692bca:
    { uint64_t a_ = LD64((R(7)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = LD64((R(5)+0x590ull));
    if (CC_E(&F)) { goto L_1692c19; }
    goto L_1692bdb;
L_1692bdb:
    R(0) = LD64((R(7)+0xa0ull));
    x1_ = x14_;
    x_MULPS(&x3_, x3_);
    x_PSHUFD(&x0_, x8_, 0);
    x_ANDPS(&x0_, x14_);
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    XST((R(0)+R(12)), x1_, 4);
    XST((R(5)+0x200ull), x1_, 16);
    goto L_1692c19;
L_1692c19:
    R(0) = LD64((R(7)+0x50ull));
    R(6) = LD64((R(5)+0x568ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1692c57; }
    goto L_1692c29;
L_1692c29:
    x0_ = XLD((R(6)+0x30ull), 16);
    XST((R(0)+R(12)), x0_, 4);
    x_PSHUFD(&x2_, XLD((R(6)+0x30ull), 16), 85);
    XST((R(0)+R(12)+0x4ull), x2_, 4);
    x0_ = XLD((R(6)+0x30ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(0)+R(12)+0x8ull), x0_, 4);
    goto L_1692c57;
L_1692c50:
    R(6) = LD64((R(5)+0x568ull));
    goto L_1692c57;
L_1692c57:
    R(0) = LD64((R(5)+0x530ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(0)+0x18ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_16936a2; }
    goto L_1692c71;
L_1692c71:
    x0_ = XLDS(0x1f6ff80ull, 16);
    R(10) = (R(13)+0x4ull);
    x5_ = XLDS(0x1f6f820ull, 16);
    x_XORPS(&x8_, x8_);
    R(13) = LD64((R(5)+0x560ull));
    x7_ = XLDS(0x1f6e150ull, 4);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = XLDS(0x1f6fb80ull, 16);
    XST((R(5)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    XST((R(5)+0x30ull), x0_, 16);
    XST((R(5)+0x50ull), x5_, 16);
    goto L_1692cb4;
L_1692cb4:
    { uint64_t a_ = LD8((R(5)+0x538ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1692cd1; }
    goto L_1692cbd;
L_1692cbd:
    x3_ = XLD((R(10)+0xfffffffffffffffcull), 8);
    x0_ = XLD((R(10)+0x4ull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_1692e08;
L_1692cd1:
    R(1) = (uint32_t)(LD16((R(10))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1692cfe; }
    goto L_1692cf7;
L_1692cf7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1692d21;
L_1692cfe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1692d21; }
    goto L_1692d02;
L_1692d02:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1692d21;
L_1692d21:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD16((R(10)+0xfffffffffffffffeull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1692d5e; }
    goto L_1692d57;
L_1692d57:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1692d81;
L_1692d5e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1692d81; }
    goto L_1692d62;
L_1692d62:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1692d81;
L_1692d81:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD16((R(10)+0xfffffffffffffffcull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1692dbe; }
    goto L_1692db7;
L_1692db7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1692de1;
L_1692dbe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1692de1; }
    goto L_1692dc2;
L_1692dc2:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1692de1;
L_1692de1:
    x0_ = XLDS((R(4)+0x28ull), 4);
    x2_ = XLDS((R(4)+0x24ull), 4);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    x3_ = XLDS((R(4)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_1692e08;
L_1692e08:
    { uint64_t a_ = R(10), b_ = LD64((R(5)+0xffffffffffffff80ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = LD8((R(5)+0x558ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_PSHUFD(&x1_, x3_, 170);
    x_MULPS(&x1_, XLD((R(6)+0x20ull), 16));
    ST64((R(5)+0xffffffffffffffb0ull), R(10));
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x2_, XLD((R(6)+0x10ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(6)), 16));
    XST((R(5)+0x210ull), x2_, 16);
    XST((R(5)+0x220ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = XLD((R(6)+0x30ull), 16);
    x_ADDPS(&x2_, x1_);
    XST((R(9)), x2_, 4);
    x_PSHUFD(&x0_, x2_, 85);
    x2_.q[0] = x2_.q[1];
    XST((R(9)+0x4ull), x0_, 4);
    XST((R(9)+0x8ull), x2_, 4);
    if (CC_E(&F)) { goto L_1692e7d; }
    goto L_1692e67;
L_1692e67:
    R(0) = LDS64((R(4)+0x40ull));
    x0_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)), 8);
    x3_.q[1] = x0_.q[0];
    goto L_1692fb9;
L_1692e7d:
    R(8) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)(LD16((R(8)+0x4ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1692eb0; }
    goto L_1692ea9;
L_1692ea9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1692ed3;
L_1692eb0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1692ed3; }
    goto L_1692eb4;
L_1692eb4:
    R(0) = (uint32_t)((R(10)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1692ed3;
L_1692ed3:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(8)+0x2ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1692f10; }
    goto L_1692f09;
L_1692f09:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1692f33;
L_1692f10:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1692f33; }
    goto L_1692f14;
L_1692f14:
    R(0) = (uint32_t)((R(10)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1692f33;
L_1692f33:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(8))));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1692f6f; }
    goto L_1692f68;
L_1692f68:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1692f92;
L_1692f6f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1692f92; }
    goto L_1692f73;
L_1692f73:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1692f92;
L_1692f92:
    x0_ = XLDS((R(4)+0x24ull), 4);
    x2_ = XLDS((R(4)+0x28ull), 4);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    x3_ = XLDS((R(4)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_1692fb9;
L_1692fb9:
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x4_ = x12_;
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16), 0);
    x_PSHUFD(&x2_, x3_, 170);
    x_ANDPS(&x1_, x14_);
    x_MULPS(&x2_, x6_);
    XST((R(5)+0x230ull), x8_, 16);
    XST((R(5)+0x260ull), x8_, 16);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x3_ = XLD((R(5)), 16);
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x4_, x2_);
    x2_ = x14_;
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x_CMPPS(&x3_, x2_, 1);
    x_RSQRTPS(&x1_, x2_);
    XST((R(5)+0x250ull), x3_, 16);
    x_MULPS(&x1_, x5_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MINPS(&x1_, XLD((R(5)+0x10ull), 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = XLD((R(5)+0x20ull), 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x30ull), 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x240ull), x2_, 16);
    x_MULPS(&x2_, x4_);
    x_ANDPS(&x3_, x2_);
    XST((R(9)+0xcull), x3_, 4);
    x_PSHUFD(&x0_, x3_, 85);
    XST((R(9)+0x10ull), x0_, 4);
    x3_.q[0] = x3_.q[1];
    XST((R(9)+0x14ull), x3_, 4);
    R(0) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = LDS64((R(4)+0x40ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x40ull), r_);
    }
    { uint64_t a_ = LD8((R(5)+0x580ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16930a7; }
    goto L_169308c;
L_169308c:
    R(0) = LDS64((R(4)+0x50ull));
    x0_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)), 8);
    x5_ = XLD((R(0)+0xcull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_1693249;
L_16930a7:
    R(8) = LDS64((R(4)+0x50ull));
    R(0) = (uint32_t)(LD16((R(8)+0x4ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16930da; }
    goto L_16930d3;
L_16930d3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16930fd;
L_16930da:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16930fd; }
    goto L_16930de;
L_16930de:
    R(0) = (uint32_t)((R(10)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_16930fd;
L_16930fd:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(8)+0x2ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169313a; }
    goto L_1693133;
L_1693133:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169315d;
L_169313a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169315d; }
    goto L_169313e;
L_169313e:
    R(0) = (uint32_t)((R(10)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_169315d;
L_169315d:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(8))));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1693199; }
    goto L_1693192;
L_1693192:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16931bc;
L_1693199:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16931bc; }
    goto L_169319d;
L_169319d:
    R(0) = (uint32_t)((R(10)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_16931bc;
L_16931bc:
    x0_ = XLDS((R(4)+0x24ull), 4);
    x2_ = XLDS((R(4)+0x28ull), 4);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(8)+0x6ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x3_ = XLDS((R(4)+0x20ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x3_, x0_);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x3_.q[1] = x2_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1693211; }
    goto L_169320a;
L_169320a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1693234;
L_1693211:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1693234; }
    goto L_1693215;
L_1693215:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1693234;
L_1693234:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    x5_ = XLDS((R(4)+0x28ull), 4);
    goto L_1693249;
L_1693249:
    x_PSHUFD(&x0_, x3_, 170);
    x2_ = x14_;
    x_MULPS(&x0_, x6_);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x1_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_PSHUFD(&x4_, x3_, 0);
    x3_ = XLD((R(5)), 16);
    x_MULPS(&x4_, x12_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x270ull), x8_, 16);
    XST((R(5)+0x2a0ull), x8_, 16);
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16), 0);
    x_ANDPS(&x1_, x14_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_CMPPS(&x3_, x1_, 1);
    x_RSQRTPS(&x2_, x1_);
    XST((R(5)+0x290ull), x3_, 16);
    x_MULPS(&x2_, XLD((R(5)+0x50ull), 16));
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MINPS(&x2_, XLD((R(5)+0x10ull), 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x20ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD((R(5)+0x30ull), 16));
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x4_, x1_);
    XST((R(5)+0x280ull), x1_, 16);
    x_ANDPS(&x3_, x4_);
    XST((R(9)+0x18ull), x3_, 4);
    x_PSHUFD(&x0_, x3_, 85);
    XST((R(9)+0x1cull), x0_, 4);
    x3_.q[0] = x3_.q[1];
    XST((R(9)+0x20ull), x3_, 4);
    XST((R(9)+0x24ull), x5_, 4);
    { uint64_t a_ = R(9), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = LDS64((R(4)+0x50ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x50ull), r_);
    }
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16935c5; }
    goto L_1693323;
L_1693323:
    R(3) = (uint32_t)((R(6)+0x1ull));
    R(11) = (R(5)+0x390ull);
    R(10) = (R(7)+0x20ull);
    goto L_1693331;
L_1693331:
    { uint64_t a_ = LD8((R(4)+R(14)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = LD64((R(11)));
    if (CC_NE(&F)) { goto L_169334c; }
    goto L_169333c;
L_169333c:
    x4_ = XLD((R(8)), 4);
    x5_ = XLD((R(8)+0x4ull), 4);
    goto L_1693415;
L_169334c:
    R(0) = (uint32_t)(LD16((R(8))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1693378; }
    goto L_1693371;
L_1693371:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169339a;
L_1693378:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169339a; }
    goto L_169337c;
L_169337c:
    R(0) = (uint32_t)((R(7)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_169339a;
L_169339a:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(8)+0x2ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16933d7; }
    goto L_16933d0;
L_16933d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16933fa;
L_16933d7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16933fa; }
    goto L_16933db;
L_16933db:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_16933fa;
L_16933fa:
    x4_ = XLDS((R(4)+0x28ull), 4);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    x5_ = XLDS((R(4)+0x24ull), 4);
    goto L_1693415;
L_1693415:
    R(0) = LD64((R(5)+0x540ull));
    R(0) = (uint32_t)(LD32((R(0)+0x148ull)));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169354d; }
    goto L_169342f;
L_169342f:
    R(0) = LD64((R(5)+0x548ull));
    x6_ = x9_;
    R(1) = LDS64((R(4)+0x70ull));
    R(0) = LD64((R(0)+0x8ull));
    x_MULSS(&x6_, XLD((R(0)+R(1)*4), 4));
    R(7) = CVTT64((double)(x6_).f[0]);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1693458; }
    goto L_1693454;
L_1693454:
    R(8) = (uint32_t)((R(7)+0x1ull));
    goto L_1693458;
L_1693458:
    { uint64_t a_ = LD32((R(13)+0x880ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16934aa; }
    goto L_1693462;
L_1693462:
    R(0) = (uint32_t)(CVTT32((double)(x9_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = LD64((R(13)+0x920ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x2_ = XLD((R(1)+R(0)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(1)+R(0)), 4));
    x3_ = XLD((R(1)+R(0)+0xcull), 4);
    x_SUBSS(&x3_, XLD((R(1)+R(0)+0x4ull), 4));
    x_MULSS(&x2_, x4_);
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x2_, XLD((R(1)+R(0)), 4));
    x_ADDSS(&x3_, XLD((R(1)+R(0)+0x4ull), 4));
    goto L_16934ef;
L_16934aa:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_MULSS(&x4_, x11_);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    x_XORPS(&x2_, x2_);
    x_MULSS(&x5_, x10_);
    rt_div_ip = 0x16934bbull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_idiv32(c, LDS32((R(4)+0x38ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    x_XORPS(&x0_, x0_);
    x3_ = x13_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(4)+0x38ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x10_);
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(8));
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x3_, x5_);
    goto L_16934ef;
L_16934ef:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169351e; }
    goto L_16934f9;
L_16934f9:
    { uint64_t a_ = LD64((R(10))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1693597; }
    goto L_1693503;
L_1693503:
    R(0) = LD64((R(10)));
    x1_ = x2_;
    x_UNPCKLPS(&x1_, x3_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x2b0ull), x1_, 16);
    XST((R(0)+R(12)), x1_, 8);
    goto L_1693597;
L_169351e:
    XST((R(9)), x2_, 4);
    XST((R(9)+0x4ull), x3_, 4);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1693597; }
    goto L_1693532;
L_1693532:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x0_ = t_; }
    x1_ = x6_;
    x_CVTDQ2PS(&x0_, x0_);
    x_SUBSS(&x1_, x0_);
    XST((R(9)), x1_, 4);
    XST((R(9)+0x4ull), x6_, 4);
    goto L_1693593;
L_169354d:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1693578; }
    goto L_1693557;
L_1693557:
    { uint64_t a_ = LD64((R(10))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1693597; }
    goto L_169355d;
L_169355d:
    R(0) = LD64((R(10)));
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x5_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x2c0ull), x1_, 16);
    XST((R(0)+R(12)), x1_, 8);
    goto L_1693597;
L_1693578:
    XST((R(9)), x4_, 4);
    XST((R(9)+0x4ull), x5_, 4);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1693597; }
    goto L_169358c;
L_169358c:
    ST64((R(9)), 0x0ull);
    goto L_1693593;
L_1693593:
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_1693597;
L_1693597:
    R(0) = LD64((R(11)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(11))), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(11)), r_);
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16935b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1693331; }
    goto L_16935b8;
L_16935b8:
    x6_ = XLD((R(5)+0x40ull), 16);
    R(11) = LDS64((R(4)+0x60ull));
    R(3) = (uint32_t)(LDS32((R(4)+0x3cull)));
    goto L_16935c5;
L_16935c5:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(7) = LD64((R(5)+0x588ull));
    if (CC_E(&F)) { goto L_1693667; }
    goto L_16935da;
L_16935da:
    { uint64_t a_ = LD64((R(7)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16935f2; }
    goto L_16935e1;
L_16935e1:
    R(0) = LD64((R(7)+0x58ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(12)+R(0)), x0_, 4);
    goto L_16935f2;
L_16935f2:
    R(10) = LD64((R(5)+0xffffffffffffffd0ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1693648; }
    goto L_1693603;
L_1693603:
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(0)*4));
    goto L_1693620;
L_1693620:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(9)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1693646ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1693620; }
    goto L_1693648;
L_1693648:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1693667; }
    goto L_169364d;
L_169364d:
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1693656;
L_1693656:
    R(0) = (uint32_t)(LD32((R(9)+R(1))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1693665ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1693656; }
    goto L_1693667;
L_1693667:
    R(0) = LD64((R(5)+0x530ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x5_ = XLD((R(5)+0x50ull), 16);
    R(10) = LD64((R(5)+0xffffffffffffffb0ull));
    R(6) = LD64((R(5)+0x568ull));
    R(0) = LD64((R(0)+0x18ull));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1693690ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1692cb4; }
    goto L_1693696;
L_1693696:
    R(0) = LD64((R(5)+0x590ull));
    ST64((R(0)), R(9));
    goto L_16936a5;
L_16936a2:
    ST64((R(1)), R(9));
    goto L_16936a5;
L_16936a5:
    R(13) = LDS64((R(4)+0x5e8ull));
    R(11) = (R(4)+0x5f0ull);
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

void F_1693700(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1693700:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb38ull);
    { uint64_t a_ = R(4), b_ = 0x590ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x508ull));
    R(10) = R(1);
    R(9) = LD64((R(5)+0x520ull));
    x_XORPS(&x5_, x5_);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = x7_;
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = x7_;
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = x7_;
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x10_ = XLD((R(8)+0x140ull), 4);
    R(0) = LD64((R(5)+0x4f8ull));
    x15_ = XLDS(0x1f70450ull, 16);
    STS64((R(4)+0x30ull), R(0));
    x1_ = x15_;
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(7) = (uint32_t)(LD32((R(0)+0x4cull)));
    R(12) = R(1);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)LD64((R(5)+0x520ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(12) = r_;
    }
    R(0) = LD64((R(5)+0x528ull));
    STS64((R(4)+0x70ull), R(1));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffffa0ull), R(9));
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x148ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x78ull), 0x0ull);
    ST32((R(5)+0xffffffffffffff80ull), 0x0ull);
    ST32((R(5)+0x510ull), 0xffffffffull);
    STS64((R(4)+0x58ull), 0x0ull);
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_CVTDQ2PS(&x0_, x0_);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    x_DIVSS(&x12_, x0_);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_DIVSS(&x11_, x0_);
    x_XORPS(&x0_, x0_);
    x9_ = x0_;
    x_SUBSS(&x14_, x11_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x2_ = XLD((R(3)+0x20ull), 16);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x0_, x15_);
    x_MULPS(&x2_, x2_);
    x_ANDNPS(&x1_, x2_);
    x2_ = x15_;
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x9_, 0);
    x_ANDPS(&x1_, x15_);
    x_PSHUFD(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x270ull), x4_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x9_, 0);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(3)), 16);
    XST((R(5)+0x280ull), x3_, 16);
    x_MULPS(&x0_, x0_);
    x_ANDPS(&x1_, x15_);
    x2_ = x15_;
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6f270ull, 16);
    XST((R(5)+0x10ull), x2_, 16);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xc0ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0xd0ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x1_, XLDS(0x1f6f5b0ull, 16));
    x0_ = x1_;
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169393f; }
    goto L_1693918;
L_1693918:
    x_XORPS(&x13_, x13_);
    x_XORPS(&x3_, x3_);
    XST((R(5)+0xe0ull), x13_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(5)+0xf0ull), x13_, 16);
    XST((R(5)+0x100ull), x13_, 16);
    goto L_1693b11;
L_169393f:
    x3_ = XLD((R(3)+0x20ull), 16);
    x_RSQRTPS(&x8_, x1_);
    x_MULPS(&x8_, XLD(0x21a3c60ull, 16));
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x4_, x8_, 85);
    x_MULPS(&x4_, XLD((R(3)+0x10ull), 16));
    x_PSHUFD(&x0_, x3_, 146);
    x1_ = x3_;
    x_PSHUFD(&x5_, x8_, 0);
    x_MULPS(&x5_, XLD((R(3)), 16));
    x2_ = x4_;
    XST((R(5)+0xb0ull), x3_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 146);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x90ull), x5_, 16);
    x_PSHUFD(&x0_, x3_, 146);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0xa0ull), x4_, 16);
    XST((R(5)+0x110ull), x8_, 16);
    x_PSHUFD(&x6_, x1_, 146);
    x_PSHUFD(&x1_, x5_, 146);
    x_MULPS(&x1_, x3_);
    x_SUBPS(&x0_, x1_);
    x_PSHUFD(&x1_, x4_, 146);
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x3_, x0_, 146);
    x_PSHUFD(&x0_, x5_, 146);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x5_, x6_);
    x_SUBPS(&x0_, x1_);
    x1_ = x15_;
    x_ANDNPS(&x1_, x5_);
    x5_ = x6_;
    x_UNPCKLPS(&x6_, x3_);
    x_UNPCKHPS(&x5_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    x_PSHUFD(&x2_, x0_, 146);
    x_PSHUFD(&x0_, x9_, 0);
    x_ANDPS(&x0_, x15_);
    XST((R(5)+0x120ull), x3_, 16);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x160ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_UNPCKHPS(&x0_, x2_);
    x_UNPCKLPS(&x2_, x2_);
    x5_.q[1] = x0_.q[0];
    x4_ = x2_;
    x4_.q[0] = x6_.q[1];
    x6_.q[1] = x2_.q[0];
    x0_ = x1_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x_XORPS(&x2_, x2_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x_DIVSS(&x7_, x1_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    XST((R(5)+0x290ull), x6_, 16);
    x1_ = x7_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_SHUFPS(&x1_, x1_, 0);
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x2_, x0_);
    XST((R(5)+0x2a0ull), x4_, 16);
    XST((R(5)+0x140ull), x2_, 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x7_ = x2_;
    XST((R(5)+0x2b0ull), x5_, 16);
    x_ANDPS(&x7_, x1_);
    XST((R(5)+0x130ull), x1_, 16);
    x_ANDNPS(&x2_, x3_);
    XST((R(5)+0x150ull), x1_, 16);
    x_ORPS(&x7_, x2_);
    x13_ = x7_;
    x_MULPS(&x13_, x6_);
    x3_ = x7_;
    x_MULPS(&x7_, x5_);
    x_MULPS(&x3_, x4_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1693ae2; }
    goto L_1693ab3;
L_1693ab3:
    R(2) = (R(5)+0x90ull);
    R(1) = (R(5)+0x3b0ull);
    R(4) -= 8; STS64(R(4), 0x1693ac6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1535de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LD64((R(5)+0x4d0ull));
    x13_ = XLD((R(0)), 16);
    x3_ = XLD((R(0)+0x10ull), 16);
    x7_ = XLD((R(0)+0x20ull), 16);
    XST((R(5)+0x60ull), x13_, 16);
    XST((R(5)+0x70ull), x3_, 16);
    goto L_1693ae2;
L_1693ae2:
    x_PSHUFD(&x2_, x8_, 170);
    x_XORPS(&x5_, x5_);
    x_PSHUFD(&x1_, x8_, 85);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x13_, x0_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0x60ull), x13_, 16);
    XST((R(5)+0x70ull), x3_, 16);
    XST((R(5)+0x80ull), x7_, 16);
    goto L_1693b11;
L_1693b11:
    x1_ = XLDS(0x1f70010ull, 16);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x588ull), R(13));
    x_XORPS(&x1_, XLD((R(3)+0x30ull), 16));
    R(3) = LD64((R(10)+0x18ull));
    x_PSHUFD(&x0_, x1_, 170);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_PSHUFD(&x2_, x1_, 85);
    x_MULPS(&x0_, x7_);
    R(2) = LD64((R(3)+0x98ull));
    XST((R(5)+0x2f0ull), x13_, 16);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0x310ull), x7_, 16);
    XST((R(5)+0x300ull), x3_, 16);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 0);
    x1_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_UNPCKHPS(&x0_, x7_);
    x_UNPCKLPS(&x7_, x7_);
    XST((R(5)+0x170ull), x2_, 16);
    XST((R(5)+0x180ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x320ull), x1_, 16);
    x1_ = x13_;
    x_UNPCKHPS(&x1_, x3_);
    x1_.q[1] = x0_.q[0];
    x0_ = x7_;
    x_UNPCKLPS(&x13_, x3_);
    x0_.q[0] = x13_.q[1];
    x13_.q[1] = x7_.q[0];
    XST((R(5)+0x1b0ull), x13_, 16);
    XST((R(5)+0x2c0ull), x13_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0x190ull), x1_, 16);
    XST((R(5)), x0_, 16);
    XST((R(5)+0x1a0ull), x0_, 16);
    XST((R(5)+0x2d0ull), x0_, 16);
    XST((R(5)+0x2e0ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1693c0f; }
    goto L_1693bde;
L_1693bde:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST32((R(5)+0x520ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1693c0f; }
    goto L_1693bec;
L_1693bec:
    R(1) = (uint32_t)(LD8((R(3))));
    R(13) = (uint32_t)(LD8((R(3)+0x1ull)));
    R(0) = (R(1)+R(1)*2);
    R(6) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(13), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS64((R(4)+0x60ull), R(6));
    goto L_1693c1b;
L_1693c0f:
    R(13) = R(14);
    STS64((R(4)+0x60ull), 0x1ull);
    goto L_1693c1b;
L_1693c1b:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(4)+0x40ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1693c2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1693c40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x3ull);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1693c52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x330ull);
    R(1) = (uint32_t)(0x8ull);
    goto L_1693c60;
L_1693c60:
    ST64((R(0)), R(14));
    ST64((R(0)+0x8ull), 0x1ull);
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1693c73ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1693c60; }
    goto L_1693c75;
L_1693c75:
    { uint64_t a_ = LDS64((R(4)+0x40ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1693c8b; }
    goto L_1693c7c;
L_1693c7c:
    R(0) = (R(4)+0x78ull);
    STS64((R(4)+0x48ull), R(14));
    STS64((R(4)+0x40ull), R(0));
    goto L_1693c8b;
L_1693c8b:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffc0ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1693c9d; }
    goto L_1693c91;
L_1693c91:
    R(0) = (R(5)+0xfffffffffffffff0ull);
    ST64((R(5)+0xffffffffffffffc8ull), R(14));
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    goto L_1693c9d;
L_1693c9d:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffd0ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1693cb2; }
    goto L_1693ca3;
L_1693ca3:
    R(0) = (R(5)+0x510ull);
    ST64((R(5)+0xffffffffffffffd8ull), R(14));
    ST64((R(5)+0xffffffffffffffd0ull), R(0));
    goto L_1693cb2;
L_1693cb2:
    R(0) = (uint32_t)(LD8((R(3)+0x2ull)));
    R(6) = (R(4)+0x58ull);
    ST8((R(5)+0x4d8ull), (uint64_t)(uint8_t)R(0));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(0) = (uint32_t)(LD8((R(3)+0x6ull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST8((R(5)+0x4f8ull), (uint64_t)(uint8_t)R(0));
    STS64((R(4)+0x50ull), R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1693d98; }
    goto L_1693cde;
L_1693cde:
    R(10) = (R(4)+0x28ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = (R(5)+0x330ull);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (R(3)+0x10ull);
    goto L_1693d00;
L_1693d00:
    R(7) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1693d3e; }
    goto L_1693d0c;
L_1693d0c:
    STS32((R(4)+0x28ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(10)+R(8))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1693d3e; }
    goto L_1693d1d;
L_1693d1d:
    R(1) = (uint32_t)(LD8((R(8))));
    R(0) = (R(1)+R(1)*2);
    R(11) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1693d46;
L_1693d3e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(0x1ull);
    goto L_1693d46;
L_1693d46:
    ST64((R(2)), R(0));
    ST64((R(2)+0x8ull), R(11));
    { uint64_t a_ = LD8((R(8)+0x2ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = LD64((R(2)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(4)+R(9)+0x68ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1693d70; }
    goto L_1693d62;
L_1693d62:
    ST64((R(2)), R(6));
    ST64((R(2)+0x8ull), R(14));
    ST8((R(4)+R(9)+0x68ull), (uint64_t)(uint8_t)R(15));
    goto L_1693d7b;
L_1693d70:
    R(14) = LD64((R(2)+0x8ull));
    R(6) = R(1);
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1693d7b;
L_1693d7b:
    R(11) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1693d92ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1693d00; }
    goto L_1693d98;
L_1693d98:
    R(15) = LDS64((R(4)+0x30ull));
    R(1) = LD64((R(5)+0x530ull));
    R(7) = LD64((R(5)+0x528ull));
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(9) = LD64((R(1)));
    if (CC_E(&F)) { goto L_1693f5e; }
    goto L_1693dbc;
L_1693dbc:
    { uint64_t a_ = LD64((R(7)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1693dd4; }
    goto L_1693dc6;
L_1693dc6:
    { uint64_t a_ = LD64((R(7)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1693f27; }
    goto L_1693dd4;
L_1693dd4:
    R(10) = LD64((R(5)+0x518ull));
    x_XORPS(&x3_, x3_);
    R(3) = LDS64((R(4)+0x70ull));
    R(0) = LD64((R(10)+0x100ull));
    R(2) = LD64((R(10)+0x60ull));
    R(1) = LD64((R(10)+0x80ull));
    R(8) = LD64((R(10)+0xa0ull));
    x2_ = XLD((R(0)+R(3)*4), 4);
    R(0) = LD64((R(10)+0xe0ull));
    x0_ = XLD((R(2)+R(3)*4), 4);
    x_ADDSS(&x2_, XLD((R(8)+R(3)*4), 4));
    x1_ = XLD((R(0)+R(3)*4), 4);
    R(0) = LD64((R(10)+0xc0ull));
    x_ADDSS(&x1_, XLD((R(1)+R(3)*4), 4));
    XST((R(5)+0xffffffffffffffe8ull), x2_, 4);
    x_ADDSS(&x0_, XLD((R(0)+R(3)*4), 4));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 8);
    memcpy(&x3_, &x0_, 8);
    { uint64_t a_ = LD8((R(10)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_.q[1] = x2_.q[0];
    if (CC_E(&F)) { goto L_1693e6e; }
    goto L_1693e47;
L_1693e47:
    R(0) = LD64((R(10)+0x4c0ull));
    x1_ = x15_;
    x0_ = XLD((R(0)+R(3)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    x_ANDPS(&x3_, x15_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x3_;
    x3_ = x1_;
    x_ORPS(&x3_, x0_);
    goto L_1693e6e;
L_1693e6e:
    R(0) = LD64((R(5)+0x4e0ull));
    x_PSHUFD(&x1_, x3_, 170);
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x1_, XLD((R(0)+0xa0ull), 16));
    x_MULPS(&x2_, XLD((R(0)+0x90ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(0)+0x80ull), 16));
    R(0) = LD64((R(7)+0x98ull));
    XST((R(5)+0x1c0ull), x2_, 16);
    XST((R(5)+0x1d0ull), x1_, 16);
    x_ADDPS(&x2_, x1_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1693ed8; }
    goto L_1693eb9;
L_1693eb9:
    XST((R(0)+R(12)), x2_, 4);
    x1_ = x2_;
    x_PSHUFD(&x0_, x2_, 85);
    x1_.q[0] = x2_.q[1];
    XST((R(0)+R(12)+0x4ull), x0_, 4);
    XST((R(0)+R(12)+0x8ull), x1_, 4);
    goto L_1693ed8;
L_1693ed8:
    { uint64_t a_ = LD64((R(7)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = LD64((R(5)+0x530ull));
    if (CC_E(&F)) { goto L_1693f27; }
    goto L_1693ee9;
L_1693ee9:
    R(0) = LD64((R(7)+0xa0ull));
    x1_ = x15_;
    x_MULPS(&x2_, x2_);
    x_PSHUFD(&x0_, x9_, 0);
    x_ANDPS(&x0_, x15_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    XST((R(0)+R(12)), x1_, 4);
    XST((R(5)+0x1e0ull), x1_, 16);
    goto L_1693f27;
L_1693f27:
    R(0) = LD64((R(7)+0x50ull));
    R(6) = LD64((R(5)+0x508ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1693f65; }
    goto L_1693f37;
L_1693f37:
    x0_ = XLD((R(6)+0x30ull), 16);
    XST((R(0)+R(12)), x0_, 4);
    x_PSHUFD(&x2_, XLD((R(6)+0x30ull), 16), 85);
    XST((R(0)+R(12)+0x4ull), x2_, 4);
    x0_ = XLD((R(6)+0x30ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(0)+R(12)+0x8ull), x0_, 4);
    goto L_1693f65;
L_1693f5e:
    R(6) = LD64((R(5)+0x508ull));
    goto L_1693f65;
L_1693f65:
    R(0) = LD64((R(5)+0x4d0ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(0)+0x18ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1694731; }
    goto L_1693f7f;
L_1693f7f:
    x0_ = XLDS(0x1f6f820ull, 16);
    R(10) = (R(13)+0x4ull);
    R(13) = LD64((R(5)+0x500ull));
    x_XORPS(&x6_, x6_);
    x7_ = XLDS(0x1f6e150ull, 4);
    XST((R(5)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6ff80ull, 16);
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6fb80ull, 16);
    x_PSHUFD(&x8_, x9_, 0);
    x9_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_ANDPS(&x8_, x15_);
    XST((R(5)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    XST((R(5)+0x50ull), x0_, 16);
    goto L_1693fd0;
L_1693fd0:
    { uint64_t a_ = LD8((R(5)+0x4d8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1693fed; }
    goto L_1693fd9;
L_1693fd9:
    x3_ = XLD((R(10)+0xfffffffffffffffcull), 8);
    x0_ = XLD((R(10)+0x4ull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_1694127;
L_1693fed:
    R(1) = (uint32_t)(LD16((R(10))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169401a; }
    goto L_1694013;
L_1694013:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169403d;
L_169401a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169403d; }
    goto L_169401e;
L_169401e:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_169403d;
L_169403d:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD16((R(10)+0xfffffffffffffffeull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169407a; }
    goto L_1694073;
L_1694073:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169409d;
L_169407a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169409d; }
    goto L_169407e;
L_169407e:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_169409d;
L_169409d:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD16((R(10)+0xfffffffffffffffcull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16940da; }
    goto L_16940d3;
L_16940d3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16940fd;
L_16940da:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16940fd; }
    goto L_16940de;
L_16940de:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_16940fd;
L_16940fd:
    x2_ = XLDS((R(4)+0x24ull), 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x2_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    x3_ = XLDS((R(4)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_1694127;
L_1694127:
    { uint64_t a_ = R(10), b_ = LDS64((R(4)+0x60ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = LD8((R(5)+0x4f8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_PSHUFD(&x1_, x3_, 170);
    x_MULPS(&x1_, XLD((R(6)+0x20ull), 16));
    ST64((R(5)+0xffffffffffffffb0ull), R(10));
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x2_, XLD((R(6)+0x10ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(6)), 16));
    XST((R(5)+0x1f0ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x200ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    x_ADDPS(&x1_, x2_);
    XST((R(9)), x1_, 4);
    x_PSHUFD(&x0_, x1_, 85);
    x1_.q[0] = x1_.q[1];
    XST((R(9)+0x4ull), x0_, 4);
    XST((R(9)+0x8ull), x1_, 4);
    if (CC_E(&F)) { goto L_169419d; }
    goto L_1694187;
L_1694187:
    R(0) = LDS64((R(4)+0x40ull));
    x0_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)), 8);
    x3_.q[1] = x0_.q[0];
    goto L_16942dc;
L_169419d:
    R(8) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)(LD16((R(8)+0x4ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16941d0; }
    goto L_16941c9;
L_16941c9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16941f3;
L_16941d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16941f3; }
    goto L_16941d4;
L_16941d4:
    R(0) = (uint32_t)((R(10)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_16941f3;
L_16941f3:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(8)+0x2ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1694230; }
    goto L_1694229;
L_1694229:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1694253;
L_1694230:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1694253; }
    goto L_1694234;
L_1694234:
    R(0) = (uint32_t)((R(10)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1694253;
L_1694253:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(8))));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169428f; }
    goto L_1694288;
L_1694288:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16942b2;
L_169428f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16942b2; }
    goto L_1694293;
L_1694293:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_16942b2;
L_16942b2:
    x2_ = XLDS((R(4)+0x30ull), 4);
    x0_ = XLDS((R(4)+0x24ull), 4);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x2_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    x3_ = XLDS((R(4)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_16942dc;
L_16942dc:
    x0_ = XLD((R(5)), 16);
    x4_ = x13_;
    x_PSHUFD(&x1_, x3_, 85);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULPS(&x0_, x1_);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_PSHUFD(&x2_, x3_, 170);
    x1_ = x15_;
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x210ull), x6_, 16);
    XST((R(5)+0x240ull), x6_, 16);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x3_ = XLD((R(5)+0x10ull), 16);
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x4_, x2_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x8_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_CMPPS(&x3_, x1_, 1);
    x_RSQRTPS(&x2_, x1_);
    XST((R(5)+0x230ull), x3_, 16);
    x_MULPS(&x2_, XLD((R(5)+0x20ull), 16));
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MINPS(&x2_, XLD((R(5)+0x30ull), 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x40ull), 16);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x50ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x4_, x1_);
    XST((R(5)+0x220ull), x1_, 16);
    x_ANDPS(&x3_, x4_);
    XST((R(9)+0xcull), x3_, 4);
    x_PSHUFD(&x0_, x3_, 85);
    XST((R(9)+0x10ull), x0_, 4);
    x3_.q[0] = x3_.q[1];
    XST((R(9)+0x14ull), x3_, 4);
    { uint64_t a_ = R(9), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = LDS64((R(4)+0x40ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x40ull), r_);
    }
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1694653; }
    goto L_16943af;
L_16943af:
    R(3) = (uint32_t)((R(6)+0x1ull));
    R(11) = (R(5)+0x330ull);
    R(10) = (R(7)+0x20ull);
    goto L_16943c0;
L_16943c0:
    { uint64_t a_ = LD8((R(4)+R(14)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = LD64((R(11)));
    if (CC_NE(&F)) { goto L_16943db; }
    goto L_16943cb;
L_16943cb:
    x4_ = XLD((R(8)), 4);
    x5_ = XLD((R(8)+0x4ull), 4);
    goto L_16944a4;
L_16943db:
    R(0) = (uint32_t)(LD16((R(8))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1694407; }
    goto L_1694400;
L_1694400:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1694429;
L_1694407:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1694429; }
    goto L_169440b;
L_169440b:
    R(0) = (uint32_t)((R(7)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1694429;
L_1694429:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(8)+0x2ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1694466; }
    goto L_169445f;
L_169445f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1694489;
L_1694466:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1694489; }
    goto L_169446a;
L_169446a:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1694489;
L_1694489:
    x4_ = XLDS((R(4)+0x30ull), 4);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    x5_ = XLDS((R(4)+0x24ull), 4);
    goto L_16944a4;
L_16944a4:
    R(0) = LD64((R(5)+0x4e0ull));
    R(0) = (uint32_t)(LD32((R(0)+0x148ull)));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16945dc; }
    goto L_16944be;
L_16944be:
    R(0) = LD64((R(5)+0x4e8ull));
    x6_ = x10_;
    R(1) = LDS64((R(4)+0x70ull));
    R(0) = LD64((R(0)+0x8ull));
    x_MULSS(&x6_, XLD((R(0)+R(1)*4), 4));
    R(7) = CVTT64((double)(x6_).f[0]);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16944e7; }
    goto L_16944e3;
L_16944e3:
    R(8) = (uint32_t)((R(7)+0x1ull));
    goto L_16944e7;
L_16944e7:
    { uint64_t a_ = LD32((R(13)+0x880ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1694539; }
    goto L_16944f1;
L_16944f1:
    R(0) = (uint32_t)(CVTT32((double)(x10_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = LD64((R(13)+0x920ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x2_ = XLD((R(1)+R(0)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(1)+R(0)), 4));
    x3_ = XLD((R(1)+R(0)+0xcull), 4);
    x_SUBSS(&x3_, XLD((R(1)+R(0)+0x4ull), 4));
    x_MULSS(&x2_, x4_);
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x2_, XLD((R(1)+R(0)), 4));
    x_ADDSS(&x3_, XLD((R(1)+R(0)+0x4ull), 4));
    goto L_169457e;
L_1694539:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_MULSS(&x4_, x12_);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    x_XORPS(&x2_, x2_);
    x_MULSS(&x5_, x11_);
    rt_div_ip = 0x169454aull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_idiv32(c, LDS32((R(4)+0x38ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    x_XORPS(&x0_, x0_);
    x3_ = x14_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(4)+0x38ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x11_);
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(8));
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x3_, x5_);
    goto L_169457e;
L_169457e:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16945ad; }
    goto L_1694588;
L_1694588:
    { uint64_t a_ = LD64((R(10))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1694626; }
    goto L_1694592;
L_1694592:
    R(0) = LD64((R(10)));
    x1_ = x2_;
    x_UNPCKLPS(&x1_, x3_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x250ull), x1_, 16);
    XST((R(0)+R(12)), x1_, 8);
    goto L_1694626;
L_16945ad:
    XST((R(9)), x2_, 4);
    XST((R(9)+0x4ull), x3_, 4);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1694626; }
    goto L_16945c1;
L_16945c1:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x0_ = t_; }
    x1_ = x6_;
    x_CVTDQ2PS(&x0_, x0_);
    x_SUBSS(&x1_, x0_);
    XST((R(9)), x1_, 4);
    XST((R(9)+0x4ull), x6_, 4);
    goto L_1694622;
L_16945dc:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1694607; }
    goto L_16945e6;
L_16945e6:
    { uint64_t a_ = LD64((R(10))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1694626; }
    goto L_16945ec;
L_16945ec:
    R(0) = LD64((R(10)));
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x5_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x260ull), x1_, 16);
    XST((R(0)+R(12)), x1_, 8);
    goto L_1694626;
L_1694607:
    XST((R(9)), x4_, 4);
    XST((R(9)+0x4ull), x5_, 4);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1694626; }
    goto L_169461b;
L_169461b:
    ST64((R(9)), 0x0ull);
    goto L_1694622;
L_1694622:
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_1694626;
L_1694626:
    R(0) = LD64((R(11)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(11))), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(11)), r_);
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0x50ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1694641ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16943c0; }
    goto L_1694647;
L_1694647:
    R(11) = LDS64((R(4)+0x50ull));
    x_XORPS(&x6_, x6_);
    R(3) = (uint32_t)(LDS32((R(4)+0x3cull)));
    goto L_1694653;
L_1694653:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(7) = LD64((R(5)+0x528ull));
    if (CC_E(&F)) { goto L_16946f7; }
    goto L_1694668;
L_1694668:
    { uint64_t a_ = LD64((R(7)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1694680; }
    goto L_169466f;
L_169466f:
    R(0) = LD64((R(7)+0x58ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(12)+R(0)), x0_, 4);
    goto L_1694680;
L_1694680:
    R(10) = LD64((R(5)+0xffffffffffffffa0ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(5)+0xffffffffffffff98ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_16946d8; }
    goto L_1694691;
L_1694691:
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(0)*4));
    goto L_16946b0;
L_16946b0:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(9)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16946d6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16946b0; }
    goto L_16946d8;
L_16946d8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_16946f7; }
    goto L_16946dd;
L_16946dd:
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_16946e6;
L_16946e6:
    R(0) = (uint32_t)(LD32((R(1)+R(9))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16946f5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16946e6; }
    goto L_16946f7;
L_16946f7:
    R(0) = LD64((R(5)+0x4d0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(10) = LD64((R(5)+0xffffffffffffffb0ull));
    x_XORPS(&x5_, x5_);
    R(6) = LD64((R(5)+0x508ull));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(0)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169471full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1693fd0; }
    goto L_1694725;
L_1694725:
    R(0) = LD64((R(5)+0x530ull));
    ST64((R(0)), R(9));
    goto L_1694734;
L_1694731:
    ST64((R(1)), R(9));
    goto L_1694734;
L_1694734:
    R(13) = LDS64((R(4)+0x588ull));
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

void F_1694790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1694790:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffae8ull);
    { uint64_t a_ = R(4), b_ = 0x5e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x558ull));
    R(10) = R(1);
    R(9) = LD64((R(5)+0x570ull));
    x_XORPS(&x5_, x5_);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = x7_;
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = x7_;
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = x7_;
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x10_ = XLD((R(8)+0x140ull), 4);
    R(0) = LD64((R(5)+0x548ull));
    x15_ = XLDS(0x1f70450ull, 16);
    STS64((R(4)+0x78ull), R(0));
    x1_ = x15_;
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(7) = (uint32_t)(LD32((R(0)+0x4cull)));
    R(12) = R(1);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)LD64((R(5)+0x570ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(12) = r_;
    }
    R(0) = LD64((R(5)+0x578ull));
    ST64((R(5)+0xffffffffffffff90ull), R(1));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffffa8ull), R(9));
    ST64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x148ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST64((R(5)+0xffffffffffffff98ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffa0ull), 0x0ull);
    STS32((R(4)+0x2cull), 0xffffffffull);
    ST64((R(5)+0xffffffffffffff80ull), 0x0ull);
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_CVTDQ2PS(&x0_, x0_);
    ST64((R(5)+0x570ull), R(12));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(1));
    x_DIVSS(&x12_, x0_);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_DIVSS(&x11_, x0_);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xfffffffffffffff8ull), x0_, 16);
    x2_ = XLD((R(3)+0x20ull), 16);
    x_SUBSS(&x14_, x11_);
    x9_ = x0_;
    x_MULPS(&x2_, x2_);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x0_, x15_);
    x_ANDNPS(&x1_, x2_);
    x2_ = x15_;
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x9_, 0);
    x_ANDPS(&x1_, x15_);
    x_PSHUFD(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x2c0ull), x4_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(3)), 16);
    XST((R(5)+0x2d0ull), x3_, 16);
    x_MULPS(&x0_, x0_);
    x2_ = x15_;
    x_PSHUFD(&x1_, x9_, 0);
    x_ANDPS(&x1_, x15_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6f270ull, 16);
    XST((R(5)+0x20ull), x2_, 16);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xd0ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0xe0ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x1_, XLDS(0x1f6f5b0ull, 16));
    x0_ = x1_;
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16949d1; }
    goto L_16949aa;
L_16949aa:
    x_XORPS(&x13_, x13_);
    x_XORPS(&x6_, x6_);
    XST((R(5)+0xf0ull), x13_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(5)+0x100ull), x13_, 16);
    XST((R(5)+0x110ull), x13_, 16);
    goto L_1694ba9;
L_16949d1:
    x3_ = XLD((R(3)+0x20ull), 16);
    x_RSQRTPS(&x8_, x1_);
    x_MULPS(&x8_, XLD(0x21a3c60ull, 16));
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x4_, x8_, 85);
    x_MULPS(&x4_, XLD((R(3)+0x10ull), 16));
    x_PSHUFD(&x0_, x3_, 146);
    x1_ = x3_;
    x_PSHUFD(&x5_, x8_, 0);
    x_MULPS(&x5_, XLD((R(3)), 16));
    x2_ = x4_;
    XST((R(5)+0xc0ull), x3_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 146);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0xa0ull), x5_, 16);
    x_PSHUFD(&x0_, x3_, 146);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0xb0ull), x4_, 16);
    XST((R(5)+0x120ull), x8_, 16);
    x_PSHUFD(&x6_, x1_, 146);
    x_PSHUFD(&x1_, x5_, 146);
    x_MULPS(&x1_, x3_);
    x_SUBPS(&x0_, x1_);
    x_PSHUFD(&x1_, x4_, 146);
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x3_, x0_, 146);
    x_PSHUFD(&x0_, x5_, 146);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x5_, x6_);
    x_SUBPS(&x0_, x1_);
    x1_ = x15_;
    x_ANDNPS(&x1_, x5_);
    x5_ = x6_;
    x_UNPCKLPS(&x6_, x3_);
    x_UNPCKHPS(&x5_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    x_PSHUFD(&x2_, x0_, 146);
    x_PSHUFD(&x0_, x9_, 0);
    x_ANDPS(&x0_, x15_);
    XST((R(5)+0x130ull), x3_, 16);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x170ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_UNPCKHPS(&x0_, x2_);
    x_UNPCKLPS(&x2_, x2_);
    x5_.q[1] = x0_.q[0];
    x4_ = x2_;
    x4_.q[0] = x6_.q[1];
    x6_.q[1] = x2_.q[0];
    x0_ = x1_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x_XORPS(&x2_, x2_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x_DIVSS(&x7_, x1_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    XST((R(5)+0x2e0ull), x6_, 16);
    x1_ = x7_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_SHUFPS(&x1_, x1_, 0);
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x2_, x0_);
    XST((R(5)+0x2f0ull), x4_, 16);
    XST((R(5)+0x150ull), x2_, 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x7_ = x2_;
    XST((R(5)+0x300ull), x5_, 16);
    x_ANDPS(&x7_, x1_);
    XST((R(5)+0x140ull), x1_, 16);
    x_ANDNPS(&x2_, x3_);
    XST((R(5)+0x160ull), x1_, 16);
    x_ORPS(&x7_, x2_);
    x13_ = x7_;
    x_MULPS(&x13_, x6_);
    x6_ = x7_;
    x_MULPS(&x7_, x5_);
    x_MULPS(&x6_, x4_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1694b77; }
    goto L_1694b45;
L_1694b45:
    R(2) = (R(5)+0xa0ull);
    R(1) = (R(5)+0x400ull);
    R(4) -= 8; STS64(R(4), 0x1694b58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1535de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LD64((R(5)+0x520ull));
    x13_ = XLD((R(0)), 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    x7_ = XLD((R(0)+0x20ull), 16);
    XST((R(5)+0x70ull), x13_, 16);
    XST((R(5)+0x80ull), x6_, 16);
    goto L_1694b77;
L_1694b77:
    x_PSHUFD(&x2_, x8_, 170);
    x_XORPS(&x5_, x5_);
    x_PSHUFD(&x1_, x8_, 85);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x13_, x0_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0x70ull), x13_, 16);
    XST((R(5)+0x80ull), x6_, 16);
    XST((R(5)+0x90ull), x7_, 16);
    goto L_1694ba9;
L_1694ba9:
    x3_ = XLDS(0x1f70010ull, 16);
    x2_ = x7_;
    STS64((R(4)+0x5d8ull), R(13));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x3_, XLD((R(3)+0x30ull), 16));
    R(3) = LD64((R(10)+0x18ull));
    x_PSHUFD(&x0_, x3_, 170);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    R(2) = LD64((R(3)+0x98ull));
    XST((R(5)+0x340ull), x13_, 16);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x1_, x6_);
    XST((R(5)+0x360ull), x7_, 16);
    XST((R(5)+0x350ull), x6_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_UNPCKHPS(&x0_, x7_);
    x_UNPCKLPS(&x7_, x7_);
    XST((R(5)+0x180ull), x2_, 16);
    XST((R(5)+0x190ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x370ull), x1_, 16);
    x1_ = x13_;
    x_UNPCKHPS(&x1_, x6_);
    x1_.q[1] = x0_.q[0];
    x0_ = x7_;
    x_UNPCKLPS(&x13_, x6_);
    x0_.q[0] = x13_.q[1];
    x13_.q[1] = x7_.q[0];
    XST((R(5)+0x1c0ull), x13_, 16);
    XST((R(5)+0x310ull), x13_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0x1a0ull), x1_, 16);
    XST((R(5)+0x10ull), x0_, 16);
    XST((R(5)+0x1b0ull), x0_, 16);
    XST((R(5)+0x320ull), x0_, 16);
    XST((R(5)+0x330ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1694ca9; }
    goto L_1694c79;
L_1694c79:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST32((R(5)+0x560ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1694ca9; }
    goto L_1694c87;
L_1694c87:
    R(1) = (uint32_t)(LD8((R(3))));
    R(13) = (uint32_t)(LD8((R(3)+0x1ull)));
    R(0) = (R(1)+R(1)*2);
    R(6) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(13), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    ST64((R(5)+0xffffffffffffff88ull), R(6));
    goto L_1694cb4;
L_1694ca9:
    R(13) = R(14);
    ST64((R(5)+0xffffffffffffff88ull), 0x1ull);
    goto L_1694cb4;
L_1694cb4:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(5)+0xffffffffffffffd8ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1694cc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = (R(4)+0x48ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1694cd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x3ull);
    R(2) = (R(4)+0x60ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1694cecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x380ull);
    R(1) = (uint32_t)(0x8ull);
    goto L_1694d00;
L_1694d00:
    ST64((R(0)), R(14));
    ST64((R(0)+0x8ull), 0x1ull);
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1694d13ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1694d00; }
    goto L_1694d15;
L_1694d15:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffd8ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1694d27; }
    goto L_1694d1b;
L_1694d1b:
    R(0) = (R(5)+0xffffffffffffff98ull);
    ST64((R(5)+0xffffffffffffffe0ull), R(14));
    ST64((R(5)+0xffffffffffffffd8ull), R(0));
    goto L_1694d27;
L_1694d27:
    { uint64_t a_ = LDS64((R(4)+0x48ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1694d3c; }
    goto L_1694d2e;
L_1694d2e:
    R(0) = (R(5)+0xfffffffffffffff8ull);
    STS64((R(4)+0x50ull), R(14));
    STS64((R(4)+0x48ull), R(0));
    goto L_1694d3c;
L_1694d3c:
    { uint64_t a_ = LDS64((R(4)+0x60ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1694d52; }
    goto L_1694d43;
L_1694d43:
    R(0) = (R(4)+0x2cull);
    STS64((R(4)+0x68ull), R(14));
    STS64((R(4)+0x60ull), R(0));
    goto L_1694d52;
L_1694d52:
    R(0) = (uint32_t)(LD8((R(3)+0x2ull)));
    R(6) = (R(5)+0xffffffffffffff80ull);
    ST8((R(5)+0x528ull), (uint64_t)(uint8_t)R(0));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(0) = (uint32_t)(LD8((R(3)+0xaull)));
    ST8((R(5)+0x548ull), (uint64_t)(uint8_t)R(0));
    STS64((R(4)+0x40ull), R(7));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1694e3f; }
    goto L_1694d7b;
L_1694d7b:
    R(10) = (R(4)+0x30ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = (R(5)+0x380ull);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (R(3)+0x10ull);
    R(12) = R(7);
    goto L_1694da0;
L_1694da0:
    R(7) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1694dde; }
    goto L_1694dac;
L_1694dac:
    STS32((R(4)+0x30ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(8)+R(10))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1694dde; }
    goto L_1694dbd;
L_1694dbd:
    R(1) = (uint32_t)(LD8((R(8))));
    R(0) = (R(1)+R(1)*2);
    R(11) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1694de6;
L_1694dde:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(0x1ull);
    goto L_1694de6;
L_1694de6:
    ST64((R(2)), R(0));
    ST64((R(2)+0x8ull), R(11));
    { uint64_t a_ = LD8((R(8)+0x2ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = LD64((R(2)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(4)+R(9)+0x70ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1694e10; }
    goto L_1694e02;
L_1694e02:
    ST64((R(2)), R(6));
    ST64((R(2)+0x8ull), R(14));
    ST8((R(4)+R(9)+0x70ull), (uint64_t)(uint8_t)R(15));
    goto L_1694e1b;
L_1694e10:
    R(14) = LD64((R(2)+0x8ull));
    R(6) = R(1);
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1694e1b;
L_1694e1b:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1694e2dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1694da0; }
    goto L_1694e33;
L_1694e33:
    R(12) = LD64((R(5)+0x570ull));
    R(7) = LDS64((R(4)+0x40ull));
    goto L_1694e3f;
L_1694e3f:
    R(15) = LDS64((R(4)+0x78ull));
    R(1) = LD64((R(5)+0x580ull));
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(10) = LD64((R(1)));
    if (CC_E(&F)) { goto L_169500a; }
    goto L_1694e5c;
L_1694e5c:
    R(6) = LD64((R(5)+0x578ull));
    { uint64_t a_ = LD64((R(6)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1694e7b; }
    goto L_1694e6d;
L_1694e6d:
    { uint64_t a_ = LD64((R(6)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1694fd3; }
    goto L_1694e7b;
L_1694e7b:
    R(9) = LD64((R(5)+0x568ull));
    x_XORPS(&x3_, x3_);
    R(11) = LD64((R(5)+0xffffffffffffff90ull));
    R(0) = LD64((R(9)+0x100ull));
    R(2) = LD64((R(9)+0x60ull));
    R(1) = LD64((R(9)+0x80ull));
    R(8) = LD64((R(9)+0xa0ull));
    x2_ = XLD((R(0)+R(11)*4), 4);
    R(0) = LD64((R(9)+0xe0ull));
    x0_ = XLD((R(2)+R(11)*4), 4);
    x_ADDSS(&x2_, XLD((R(8)+R(11)*4), 4));
    x1_ = XLD((R(0)+R(11)*4), 4);
    R(0) = LD64((R(9)+0xc0ull));
    x_ADDSS(&x1_, XLD((R(1)+R(11)*4), 4));
    XST((R(5)+0xfffffffffffffff0ull), x2_, 4);
    x_ADDSS(&x0_, XLD((R(0)+R(11)*4), 4));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffe8ull), x0_, 8);
    memcpy(&x3_, &x0_, 8);
    { uint64_t a_ = LD8((R(9)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_.q[1] = x2_.q[0];
    if (CC_E(&F)) { goto L_1694f1a; }
    goto L_1694ef2;
L_1694ef2:
    R(0) = LD64((R(9)+0x4c0ull));
    x1_ = x15_;
    x0_ = XLD((R(0)+R(11)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    x_ANDPS(&x3_, x15_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x3_;
    x3_ = x1_;
    x_ORPS(&x3_, x0_);
    goto L_1694f1a;
L_1694f1a:
    R(0) = LD64((R(5)+0x530ull));
    x_PSHUFD(&x1_, x3_, 170);
    x_PSHUFD(&x2_, x3_, 85);
    x_PSHUFD(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(0)+0x80ull), 16));
    x_MULPS(&x1_, XLD((R(0)+0xa0ull), 16));
    x_MULPS(&x2_, XLD((R(0)+0x90ull), 16));
    R(0) = LD64((R(6)+0x98ull));
    XST((R(5)+0x1e0ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x1d0ull), x2_, 16);
    x_ADDPS(&x3_, x2_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1694f84; }
    goto L_1694f65;
L_1694f65:
    XST((R(0)+R(12)), x3_, 4);
    x1_ = x3_;
    x_PSHUFD(&x0_, x3_, 85);
    x1_.q[0] = x3_.q[1];
    XST((R(0)+R(12)+0x4ull), x0_, 4);
    XST((R(0)+R(12)+0x8ull), x1_, 4);
    goto L_1694f84;
L_1694f84:
    { uint64_t a_ = LD64((R(6)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = LD64((R(5)+0x580ull));
    if (CC_E(&F)) { goto L_1694fd3; }
    goto L_1694f95;
L_1694f95:
    R(0) = LD64((R(6)+0xa0ull));
    x1_ = x15_;
    x_MULPS(&x3_, x3_);
    x_PSHUFD(&x0_, x9_, 0);
    x_ANDPS(&x0_, x15_);
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    XST((R(0)+R(12)), x1_, 4);
    XST((R(5)+0x1f0ull), x1_, 16);
    goto L_1694fd3;
L_1694fd3:
    R(0) = LD64((R(6)+0x50ull));
    R(6) = LD64((R(5)+0x558ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1695011; }
    goto L_1694fe3;
L_1694fe3:
    x0_ = XLD((R(6)+0x30ull), 16);
    XST((R(0)+R(12)), x0_, 4);
    x_PSHUFD(&x2_, XLD((R(6)+0x30ull), 16), 85);
    XST((R(0)+R(12)+0x4ull), x2_, 4);
    x0_ = XLD((R(6)+0x30ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(0)+R(12)+0x8ull), x0_, 4);
    goto L_1695011;
L_169500a:
    R(6) = LD64((R(5)+0x558ull));
    goto L_1695011;
L_1695011:
    R(0) = LD64((R(5)+0x520ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(0)+0x18ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1695929; }
    goto L_169502b;
L_169502b:
    x0_ = XLDS(0x1f6f820ull, 16);
    R(11) = (R(13)+0x4ull);
    R(14) = (uint32_t)(LD8((R(5)+0x541ull)));
    x_XORPS(&x6_, x6_);
    R(1) = (uint32_t)(LD32((R(5)+0x540ull)));
    R(13) = LD64((R(5)+0x550ull));
    x7_ = XLDS(0x1f6e150ull, 4);
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6ff80ull, 16);
    XST((R(5)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6fb80ull, 16);
    x_PSHUFD(&x8_, x9_, 0);
    x9_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_ANDPS(&x8_, x15_);
    XST((R(5)+0x50ull), x0_, 16);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    XST((R(5)+0x60ull), x0_, 16);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    ST8((R(5)+0x570ull), (uint64_t)(uint8_t)R(14));
    goto L_1695095;
L_1695095:
    { uint64_t a_ = LD8((R(5)+0x528ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16950b2; }
    goto L_169509e;
L_169509e:
    x3_ = XLD((R(11)+0xfffffffffffffffcull), 8);
    x0_ = XLD((R(11)+0x4ull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_16951f8;
L_16950b2:
    R(2) = (uint32_t)(LD16((R(11))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16950e2; }
    goto L_16950db;
L_16950db:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1695106;
L_16950e2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1695106; }
    goto L_16950e7;
L_16950e7:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1695106;
L_1695106:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD16((R(11)+0xfffffffffffffffeull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1695146; }
    goto L_169513f;
L_169513f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169516a;
L_1695146:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169516a; }
    goto L_169514b;
L_169514b:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_169516a;
L_169516a:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD16((R(11)+0xfffffffffffffffcull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16951aa; }
    goto L_16951a3;
L_16951a3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16951ce;
L_16951aa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16951ce; }
    goto L_16951af;
L_16951af:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_16951ce;
L_16951ce:
    x2_ = XLDS((R(4)+0x28ull), 4);
    x0_ = XLDS((R(4)+0x24ull), 4);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x2_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    x3_ = XLDS((R(4)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_16951f8;
L_16951f8:
    { uint64_t a_ = R(11), b_ = LD64((R(5)+0xffffffffffffff88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = LD8((R(5)+0x548ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_PSHUFD(&x1_, x3_, 170);
    x_MULPS(&x1_, XLD((R(6)+0x20ull), 16));
    ST64((R(5)+0xffffffffffffffb0ull), R(11));
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x2_, XLD((R(6)+0x10ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(6)), 16));
    XST((R(5)+0x200ull), x2_, 16);
    XST((R(5)+0x210ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = XLD((R(6)+0x30ull), 16);
    x_ADDPS(&x2_, x1_);
    XST((R(10)), x2_, 4);
    x_PSHUFD(&x0_, x2_, 85);
    x2_.q[0] = x2_.q[1];
    XST((R(10)+0x4ull), x0_, 4);
    XST((R(10)+0x8ull), x2_, 4);
    if (CC_E(&F)) { goto L_1695272; }
    goto L_1695257;
L_1695257:
    R(0) = LDS64((R(4)+0x48ull));
    x0_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)), 8);
    x5_ = XLD((R(0)+0xcull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_1695427;
L_1695272:
    R(9) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(LD16((R(9)+0x4ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16952a8; }
    goto L_16952a1;
L_16952a1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16952cc;
L_16952a8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16952cc; }
    goto L_16952ad;
L_16952ad:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_16952cc;
L_16952cc:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(9)+0x2ull)));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169530c; }
    goto L_1695305;
L_1695305:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1695330;
L_169530c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1695330; }
    goto L_1695311;
L_1695311:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1695330;
L_1695330:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(9))));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169536f; }
    goto L_1695368;
L_1695368:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1695393;
L_169536f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1695393; }
    goto L_1695374;
L_1695374:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1695393;
L_1695393:
    x2_ = XLDS((R(4)+0x24ull), 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x2_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(9)+0x6ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x3_ = XLDS((R(4)+0x20ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x3_, x0_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x3_.q[1] = x2_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16953ee; }
    goto L_16953e7;
L_16953e7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1695412;
L_16953ee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1695412; }
    goto L_16953f3;
L_16953f3:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1695412;
L_1695412:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(2));
    x5_ = XLDS((R(4)+0x24ull), 4);
    goto L_1695427;
L_1695427:
    x_PSHUFD(&x0_, x3_, 170);
    x_MULPS(&x0_, x9_);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x1_, XLD((R(5)+0x10ull), 16));
    x_PSHUFD(&x4_, x3_, 0);
    x3_ = XLD((R(5)+0x20ull), 16);
    x_MULPS(&x4_, x13_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x220ull), x6_, 16);
    XST((R(5)+0x290ull), x6_, 16);
    XST((R(5)+0x240ull), x4_, 16);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x230ull), x1_, 16);
    x1_ = x15_;
    x0_ = x4_;
    XST((R(5)+0x250ull), x4_, 16);
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x8_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_CMPPS(&x3_, x1_, 1);
    x_RSQRTPS(&x2_, x1_);
    XST((R(5)+0x270ull), x3_, 16);
    x_MULPS(&x2_, XLD((R(5)+0x30ull), 16));
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MINPS(&x2_, XLD((R(5)+0x40ull), 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x50ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD((R(5)+0x60ull), 16));
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x4_, x1_);
    XST((R(5)+0x260ull), x1_, 16);
    x_ANDPS(&x3_, x4_);
    XST((R(5)+0x280ull), x4_, 16);
    XST((R(10)+0xcull), x3_, 4);
    x_PSHUFD(&x0_, x3_, 85);
    XST((R(10)+0x10ull), x0_, 4);
    x3_.q[0] = x3_.q[1];
    XST((R(10)+0x14ull), x3_, 4);
    XST((R(10)+0x18ull), x5_, 4);
    R(8) = LDS64((R(4)+0x60ull));
    R(0) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = LDS64((R(4)+0x48ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x48ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(8)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(8)+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(10)+0x1cull), (uint64_t)(uint32_t)R(2));
    R(0) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = LDS64((R(4)+0x60ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x60ull), r_);
    }
    { uint64_t a_ = R(10), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169584a; }
    goto L_169558c;
L_169558c:
    R(11) = LD64((R(5)+0x578ull));
    R(7) = (uint32_t)((R(6)+0x1ull));
    R(1) = LD64((R(5)+0xffffffffffffff90ull));
    R(3) = (R(5)+0x380ull);
    { uint64_t a_ = R(11), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_16955a5;
L_16955a5:
    { uint64_t a_ = LD8((R(4)+R(14)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = LD64((R(3)));
    if (CC_NE(&F)) { goto L_16955c0; }
    goto L_16955b0;
L_16955b0:
    x4_ = XLD((R(9)), 4);
    x5_ = XLD((R(9)+0x4ull), 4);
    goto L_1695698;
L_16955c0:
    R(0) = (uint32_t)(LD16((R(9))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16955f0; }
    goto L_16955e9;
L_16955e9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1695614;
L_16955f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1695614; }
    goto L_16955f5;
L_16955f5:
    R(0) = (uint32_t)((R(15)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1695614;
L_1695614:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(9)+0x2ull)));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1695654; }
    goto L_169564d;
L_169564d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1695678;
L_1695654:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1695678; }
    goto L_1695659;
L_1695659:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1695678;
L_1695678:
    x4_ = XLDS((R(4)+0x24ull), 4);
    R(15) = LDS64((R(4)+0x78ull));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    x5_ = XLDS((R(4)+0x28ull), 4);
    goto L_1695698;
L_1695698:
    R(0) = LD64((R(5)+0x530ull));
    R(0) = (uint32_t)(LD32((R(0)+0x148ull)));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16957cf; }
    goto L_16956b2;
L_16956b2:
    R(0) = LD64((R(5)+0x538ull));
    x6_ = x10_;
    R(0) = LD64((R(0)+0x8ull));
    x_MULSS(&x6_, XLD((R(0)+R(1)*4), 4));
    R(9) = CVTT64((double)(x6_).f[0]);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16956d6; }
    goto L_16956d2;
L_16956d2:
    R(8) = (uint32_t)((R(9)+0x1ull));
    goto L_16956d6;
L_16956d6:
    { uint64_t a_ = LD32((R(13)+0x880ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1695728; }
    goto L_16956e0;
L_16956e0:
    R(0) = (uint32_t)(CVTT32((double)(x10_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = LD64((R(13)+0x920ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x2_ = XLD((R(2)+R(0)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(2)+R(0)), 4));
    x3_ = XLD((R(2)+R(0)+0xcull), 4);
    x_SUBSS(&x3_, XLD((R(2)+R(0)+0x4ull), 4));
    x_MULSS(&x2_, x4_);
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x2_, XLD((R(2)+R(0)), 4));
    x_ADDSS(&x3_, XLD((R(2)+R(0)+0x4ull), 4));
    goto L_169576d;
L_1695728:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_MULSS(&x4_, x12_);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    x_XORPS(&x2_, x2_);
    x_MULSS(&x5_, x11_);
    rt_div_ip = 0x1695739ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_idiv32(c, LDS32((R(4)+0x34ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    x_XORPS(&x0_, x0_);
    x3_ = x14_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LDS32((R(4)+0x34ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x11_);
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(8));
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x3_, x5_);
    goto L_169576d;
L_169576d:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169579f; }
    goto L_1695777;
L_1695777:
    { uint64_t a_ = LD64((R(11))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1695819; }
    goto L_1695781;
L_1695781:
    R(0) = LD64((R(11)));
    x1_ = x2_;
    x_UNPCKLPS(&x1_, x3_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x2a0ull), x1_, 16);
    XST((R(0)+R(12)), x1_, 8);
    goto L_1695819;
L_169579f:
    XST((R(10)), x2_, 4);
    XST((R(10)+0x4ull), x3_, 4);
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1695819; }
    goto L_16957b3;
L_16957b3:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x0_ = t_; }
    x1_ = x6_;
    x_CVTDQ2PS(&x0_, x0_);
    x_SUBSS(&x1_, x0_);
    XST((R(10)), x1_, 4);
    XST((R(10)+0x4ull), x6_, 4);
    goto L_1695815;
L_16957cf:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16957fa; }
    goto L_16957d9;
L_16957d9:
    { uint64_t a_ = LD64((R(11))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1695819; }
    goto L_16957df;
L_16957df:
    R(0) = LD64((R(11)));
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x5_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x2b0ull), x1_, 16);
    XST((R(0)+R(12)), x1_, 8);
    goto L_1695819;
L_16957fa:
    XST((R(10)), x4_, 4);
    XST((R(10)+0x4ull), x5_, 4);
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1695819; }
    goto L_169580e;
L_169580e:
    ST64((R(10)), 0x0ull);
    goto L_1695815;
L_1695815:
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_1695819;
L_1695819:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(3))), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0x40ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1695834ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16955a5; }
    goto L_169583a;
L_169583a:
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    x_XORPS(&x6_, x6_);
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = (uint32_t)(LDS32((R(4)+0x38ull)));
    goto L_169584a;
L_169584a:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16958e7; }
    goto L_1695858;
L_1695858:
    R(6) = LD64((R(5)+0x578ull));
    { uint64_t a_ = LD64((R(6)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1695877; }
    goto L_1695866;
L_1695866:
    R(0) = LD64((R(6)+0x58ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(12)+R(0)), x0_, 4);
    goto L_1695877;
L_1695877:
    R(11) = LD64((R(5)+0xffffffffffffffa8ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_16958c8; }
    goto L_1695888;
L_1695888:
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)*4));
    goto L_16958a0;
L_16958a0:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(10)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(10)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16958c6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16958a0; }
    goto L_16958c8;
L_16958c8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_16958e7; }
    goto L_16958cd;
L_16958cd:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_16958d6;
L_16958d6:
    R(0) = (uint32_t)(LD32((R(2)+R(10))));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16958e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16958d6; }
    goto L_16958e7;
L_16958e7:
    R(0) = LD64((R(5)+0x520ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(11) = LD64((R(5)+0xffffffffffffffb0ull));
    x_XORPS(&x5_, x5_);
    R(6) = LD64((R(5)+0x558ull));
    R(14) = (uint32_t)(LD8((R(5)+0x570ull)));
    R(0) = LD64((R(0)+0x18ull));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1695917ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1695095; }
    goto L_169591d;
L_169591d:
    R(0) = LD64((R(5)+0x580ull));
    ST64((R(0)), R(10));
    goto L_169592c;
L_1695929:
    ST64((R(1)), R(10));
    goto L_169592c;
L_169592c:
    R(13) = LDS64((R(4)+0x5d8ull));
    R(11) = (R(4)+0x5e0ull);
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

void F_1695990(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1695990:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbe8ull);
    { uint64_t a_ = R(4), b_ = 0x4d8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x458ull));
    R(10) = R(1);
    R(13) = LD64((R(5)+0x448ull));
    R(9) = LD64((R(5)+0x470ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = x7_;
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = x7_;
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = x7_;
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f70450ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x1_ = x9_;
    R(7) = (uint32_t)(LD32((R(13)+0x4cull)));
    x11_ = XLD((R(8)+0x140ull), 4);
    R(0) = LD64((R(5)+0x478ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(12) = R(1);
    STS64((R(4)+0x68ull), R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)LD64((R(5)+0x470ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(12) = r_;
    }
    R(0) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+0x148ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x78ull), 0x0ull);
    ST32((R(5)+0xffffffffffffff80ull), 0x0ull);
    ST32((R(5)+0x460ull), 0xffffffffull);
    STS64((R(4)+0x58ull), 0x0ull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_CVTDQ2PS(&x0_, x0_);
    ST32((R(5)+0x428ull), (uint64_t)(uint32_t)R(7));
    ST64((R(5)+0xffffffffffffffa8ull), R(9));
    STS64((R(4)+0x40ull), R(12));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    x_DIVSS(&x13_, x0_);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_DIVSS(&x12_, x0_);
    x_XORPS(&x0_, x0_);
    x10_ = x0_;
    x_SUBSS(&x14_, x12_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x2_ = XLD((R(3)+0x20ull), 16);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x0_, x9_);
    x_MULPS(&x2_, x2_);
    x_ANDNPS(&x1_, x2_);
    x2_ = x9_;
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x10_, 0);
    x_ANDPS(&x1_, x9_);
    x_PSHUFD(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x160ull), x4_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x10_, 0);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(3)), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x1d0ull), x3_, 16);
    x_ANDPS(&x1_, x9_);
    x2_ = x9_;
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x50ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x60ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x1_, XLDS(0x1f6f5b0ull, 16));
    x0_ = x1_;
    x_CMPPS(&x0_, XLDS(0x1f6f270ull, 16), 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1695bbc; }
    goto L_1695b9c;
L_1695b9c:
    x_XORPS(&x3_, x3_);
    x_XORPS(&x6_, x6_);
    XST((R(5)+0x70ull), x3_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(5)+0x80ull), x3_, 16);
    XST((R(5)+0x90ull), x3_, 16);
    goto L_1695d88;
L_1695bbc:
    XSTS((R(4)+0x4a0ull), x8_, 16);
    x3_ = XLD((R(3)+0x20ull), 16);
    x_RSQRTPS(&x8_, x1_);
    x_MULPS(&x8_, XLD(0x21a3c60ull, 16));
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x4_, x8_, 85);
    x_MULPS(&x4_, XLD((R(3)+0x10ull), 16));
    x_PSHUFD(&x0_, x3_, 146);
    x1_ = x3_;
    x_PSHUFD(&x5_, x8_, 0);
    x_MULPS(&x5_, XLD((R(3)), 16));
    x2_ = x4_;
    XST((R(5)+0x40ull), x3_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 146);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 146);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0x20ull), x5_, 16);
    XST((R(5)+0x30ull), x4_, 16);
    XST((R(5)+0xa0ull), x8_, 16);
    x_PSHUFD(&x6_, x1_, 146);
    x_PSHUFD(&x1_, x5_, 146);
    x_MULPS(&x1_, x3_);
    x_SUBPS(&x0_, x1_);
    x_PSHUFD(&x1_, x4_, 146);
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x3_, x0_, 146);
    x_PSHUFD(&x0_, x5_, 146);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x5_, x6_);
    x_SUBPS(&x0_, x1_);
    x1_ = x9_;
    x_ANDNPS(&x1_, x5_);
    x5_ = x6_;
    x_UNPCKLPS(&x6_, x3_);
    x_UNPCKHPS(&x5_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    x_PSHUFD(&x2_, x0_, 146);
    x_PSHUFD(&x0_, x10_, 0);
    x_ANDPS(&x0_, x9_);
    XST((R(5)+0xb0ull), x3_, 16);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0xf0ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_UNPCKHPS(&x0_, x2_);
    x_UNPCKLPS(&x2_, x2_);
    x5_.q[1] = x0_.q[0];
    x4_ = x2_;
    x4_.q[0] = x6_.q[1];
    x_DIVSS(&x7_, x1_);
    x6_.q[1] = x2_.q[0];
    x0_ = x1_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x1_ = x7_;
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x_XORPS(&x2_, x2_);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x1e0ull), x6_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    XST((R(5)+0x1f0ull), x4_, 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    XST((R(5)+0x200ull), x5_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x2_, x0_);
    XST((R(5)+0xd0ull), x2_, 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x7_ = x2_;
    x_ANDNPS(&x2_, x3_);
    x_ANDPS(&x7_, x1_);
    x_ORPS(&x7_, x2_);
    x3_ = x7_;
    x_MULPS(&x3_, x6_);
    x6_ = x7_;
    x_MULPS(&x6_, x4_);
    x_MULPS(&x7_, x5_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1695d58; }
    goto L_1695d2e;
L_1695d2e:
    R(2) = (R(5)+0x20ull);
    R(1) = (R(5)+0x300ull);
    R(4) -= 8; STS64(R(4), 0x1695d3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1535de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LD64((R(5)+0x420ull));
    x3_ = XLD((R(0)), 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    x7_ = XLD((R(0)+0x20ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    XST((R(5)), x6_, 16);
    goto L_1695d58;
L_1695d58:
    x_PSHUFD(&x2_, x8_, 170);
    x_PSHUFD(&x1_, x8_, 85);
    x_PSHUFD(&x0_, x8_, 0);
    x8_ = XLDS((R(4)+0x4a0ull), 16);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    XST((R(5)), x6_, 16);
    XST((R(5)+0x10ull), x7_, 16);
    goto L_1695d88;
L_1695d88:
    x2_ = XLDS(0x1f70010ull, 16);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x2_, XLD((R(3)+0x30ull), 16));
    R(3) = LD64((R(10)+0x18ull));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(5)+0x240ull), x3_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_MULPS(&x0_, x7_);
    R(2) = LD64((R(3)+0x98ull));
    x_PSHUFD(&x1_, x2_, 85);
    x_MULPS(&x1_, x6_);
    XST((R(5)+0x260ull), x7_, 16);
    XST((R(5)+0x250ull), x6_, 16);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 0);
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x100ull), x1_, 16);
    XST((R(5)+0x110ull), x0_, 16);
    x_ADDPS(&x0_, x1_);
    x1_ = x3_;
    x_UNPCKLPS(&x3_, x6_);
    x_UNPCKHPS(&x1_, x6_);
    XST((R(5)+0x270ull), x0_, 16);
    x0_ = x7_;
    x_UNPCKHPS(&x0_, x7_);
    x1_.q[1] = x0_.q[0];
    x_UNPCKLPS(&x7_, x7_);
    XST((R(5)+0x120ull), x1_, 16);
    x0_ = x7_;
    x0_.q[0] = x3_.q[1];
    x3_.q[1] = x7_.q[0];
    XST((R(5)+0x140ull), x3_, 16);
    XST((R(5)+0x210ull), x3_, 16);
    XST((R(5)+0x130ull), x0_, 16);
    XST((R(5)+0x220ull), x0_, 16);
    XST((R(5)+0x230ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1695e76; }
    goto L_1695e3a;
L_1695e3a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST32((R(5)+0x470ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1695e76; }
    goto L_1695e48;
L_1695e48:
    R(1) = (uint32_t)(LD8((R(3))));
    R(7) = (uint32_t)(LD8((R(3)+0x1ull)));
    R(0) = (R(1)+R(1)*2);
    R(6) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x60ull), R(6));
    ST64((R(5)+0x448ull), R(7));
    R(7) = (uint32_t)(LD32((R(5)+0x428ull)));
    goto L_1695e86;
L_1695e76:
    ST64((R(5)+0x448ull), R(14));
    STS64((R(4)+0x60ull), 0x1ull);
    goto L_1695e86;
L_1695e86:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1695e98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1695eaaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x3ull);
    R(2) = (R(4)+0x48ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1695ebdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x280ull);
    R(1) = (uint32_t)(0x8ull);
    goto L_1695ed0;
L_1695ed0:
    ST64((R(0)), R(14));
    ST64((R(0)+0x8ull), 0x1ull);
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1695ee3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1695ed0; }
    goto L_1695ee5;
L_1695ee5:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffb0ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1695ef8; }
    goto L_1695eeb;
L_1695eeb:
    R(0) = (R(4)+0x78ull);
    ST64((R(5)+0xffffffffffffffb8ull), R(14));
    ST64((R(5)+0xffffffffffffffb0ull), R(0));
    goto L_1695ef8;
L_1695ef8:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffc0ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1695f0a; }
    goto L_1695efe;
L_1695efe:
    R(0) = (R(5)+0xffffffffffffffe0ull);
    ST64((R(5)+0xffffffffffffffc8ull), R(14));
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    goto L_1695f0a;
L_1695f0a:
    { uint64_t a_ = LDS64((R(4)+0x48ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1695f22; }
    goto L_1695f11;
L_1695f11:
    R(0) = (R(5)+0x460ull);
    STS64((R(4)+0x50ull), R(14));
    STS64((R(4)+0x48ull), R(0));
    goto L_1695f22;
L_1695f22:
    R(0) = (uint32_t)(LD8((R(3)+0x2ull)));
    R(6) = (R(4)+0x58ull);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST8((R(5)+0x428ull), (uint64_t)(uint8_t)R(0));
    STS64((R(4)+0x38ull), R(7));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1695ffd; }
    goto L_1695f42;
L_1695f42:
    R(10) = (R(4)+0x24ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = (R(5)+0x280ull);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (R(3)+0x10ull);
    R(12) = R(7);
    goto L_1695f60;
L_1695f60:
    R(7) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1695f9e; }
    goto L_1695f6c;
L_1695f6c:
    STS32((R(4)+0x24ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(8)+R(10))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1695f9e; }
    goto L_1695f7d;
L_1695f7d:
    R(1) = (uint32_t)(LD8((R(8))));
    R(0) = (R(1)+R(1)*2);
    R(11) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1695fa6;
L_1695f9e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(0x1ull);
    goto L_1695fa6;
L_1695fa6:
    ST64((R(2)), R(0));
    ST64((R(2)+0x8ull), R(11));
    { uint64_t a_ = LD8((R(8)+0x2ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = LD64((R(2)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(4)+R(9)+0x70ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1695fd0; }
    goto L_1695fc2;
L_1695fc2:
    ST64((R(2)), R(6));
    ST64((R(2)+0x8ull), R(14));
    ST8((R(4)+R(9)+0x70ull), (uint64_t)(uint8_t)R(15));
    goto L_1695fdb;
L_1695fd0:
    R(14) = LD64((R(2)+0x8ull));
    R(6) = R(1);
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1695fdb;
L_1695fdb:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1695fedull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1695f60; }
    goto L_1695ff3;
L_1695ff3:
    R(12) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x38ull));
    goto L_1695ffd;
L_1695ffd:
    { uint64_t a_ = LD32((R(13)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = LD64((R(5)+0x480ull));
    R(10) = LD64((R(1)));
    if (CC_E(&F)) { goto L_16961c4; }
    goto L_1696015;
L_1696015:
    R(6) = LD64((R(5)+0x478ull));
    { uint64_t a_ = LD64((R(6)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1696034; }
    goto L_1696026;
L_1696026:
    { uint64_t a_ = LD64((R(6)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169618d; }
    goto L_1696034;
L_1696034:
    R(9) = LD64((R(5)+0x468ull));
    x_XORPS(&x3_, x3_);
    R(11) = LDS64((R(4)+0x68ull));
    R(0) = LD64((R(9)+0x100ull));
    R(2) = LD64((R(9)+0x60ull));
    R(1) = LD64((R(9)+0x80ull));
    R(8) = LD64((R(9)+0xa0ull));
    x2_ = XLD((R(0)+R(11)*4), 4);
    R(0) = LD64((R(9)+0xe0ull));
    x0_ = XLD((R(2)+R(11)*4), 4);
    x_ADDSS(&x2_, XLD((R(8)+R(11)*4), 4));
    x1_ = XLD((R(0)+R(11)*4), 4);
    R(0) = LD64((R(9)+0xc0ull));
    x_ADDSS(&x1_, XLD((R(1)+R(11)*4), 4));
    XST((R(5)+0xffffffffffffffd8ull), x2_, 4);
    x_ADDSS(&x0_, XLD((R(0)+R(11)*4), 4));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 8);
    memcpy(&x3_, &x0_, 8);
    { uint64_t a_ = LD8((R(9)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_.q[1] = x2_.q[0];
    if (CC_E(&F)) { goto L_16960d4; }
    goto L_16960ac;
L_16960ac:
    R(0) = LD64((R(9)+0x4c0ull));
    x1_ = x9_;
    x0_ = XLD((R(0)+R(11)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    x_ANDPS(&x3_, x9_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x3_;
    x3_ = x1_;
    x_ORPS(&x3_, x0_);
    goto L_16960d4;
L_16960d4:
    R(0) = LD64((R(5)+0x430ull));
    x_PSHUFD(&x1_, x3_, 170);
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x1_, XLD((R(0)+0xa0ull), 16));
    x_MULPS(&x2_, XLD((R(0)+0x90ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(0)+0x80ull), 16));
    R(0) = LD64((R(6)+0x98ull));
    XST((R(5)+0x150ull), x2_, 16);
    XST((R(5)+0x1c0ull), x1_, 16);
    x_ADDPS(&x2_, x1_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169613e; }
    goto L_169611f;
L_169611f:
    XST((R(0)+R(12)), x2_, 4);
    x1_ = x2_;
    x_PSHUFD(&x0_, x2_, 85);
    x1_.q[0] = x2_.q[1];
    XST((R(0)+R(12)+0x4ull), x0_, 4);
    XST((R(0)+R(12)+0x8ull), x1_, 4);
    goto L_169613e;
L_169613e:
    { uint64_t a_ = LD64((R(6)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = LD64((R(5)+0x480ull));
    if (CC_E(&F)) { goto L_169618d; }
    goto L_169614f;
L_169614f:
    R(0) = LD64((R(6)+0xa0ull));
    x1_ = x9_;
    x_MULPS(&x2_, x2_);
    x_PSHUFD(&x0_, x10_, 0);
    x_ANDPS(&x0_, x9_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    XST((R(0)+R(12)), x1_, 4);
    XST((R(5)+0x170ull), x1_, 16);
    goto L_169618d;
L_169618d:
    R(0) = LD64((R(6)+0x50ull));
    R(6) = LD64((R(5)+0x458ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16961cb; }
    goto L_169619d;
L_169619d:
    x0_ = XLD((R(6)+0x30ull), 16);
    XST((R(0)+R(12)), x0_, 4);
    x_PSHUFD(&x2_, XLD((R(6)+0x30ull), 16), 85);
    XST((R(0)+R(12)+0x4ull), x2_, 4);
    x0_ = XLD((R(6)+0x30ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(0)+R(12)+0x8ull), x0_, 4);
    goto L_16961cb;
L_16961c4:
    R(6) = LD64((R(5)+0x458ull));
    goto L_16961cb;
L_16961cb:
    R(0) = LD64((R(5)+0x420ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x10_ = XLDS((R(4)+0x480ull), 16);
    x9_ = XLDS((R(4)+0x490ull), 16);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(0)+0x18ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1696802; }
    goto L_16961f7;
L_16961f7:
    R(11) = LD64((R(5)+0x448ull));
    R(14) = (uint32_t)(LD8((R(5)+0x441ull)));
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x440ull)));
    R(15) = LD64((R(5)+0x450ull));
    x7_ = XLDS(0x1f6e150ull, 4);
    ST8((R(5)+0x448ull), (uint64_t)(uint8_t)R(14));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    goto L_1696230;
L_1696230:
    { uint64_t a_ = LD8((R(5)+0x428ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169624d; }
    goto L_1696239;
L_1696239:
    x3_ = XLD((R(11)+0xfffffffffffffffcull), 8);
    x0_ = XLD((R(11)+0x4ull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_1696390;
L_169624d:
    R(2) = (uint32_t)(LD16((R(11))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169627d; }
    goto L_1696276;
L_1696276:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16962a1;
L_169627d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16962a1; }
    goto L_1696282;
L_1696282:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_16962a1;
L_16962a1:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD16((R(11)+0xfffffffffffffffeull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16962e1; }
    goto L_16962da;
L_16962da:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1696305;
L_16962e1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1696305; }
    goto L_16962e6;
L_16962e6:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1696305;
L_1696305:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD16((R(11)+0xfffffffffffffffcull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1696345; }
    goto L_169633e;
L_169633e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1696369;
L_1696345:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1696369; }
    goto L_169634a;
L_169634a:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1696369;
L_1696369:
    x0_ = XLDS((R(4)+0x2cull), 4);
    x2_ = XLDS((R(4)+0x28ull), 4);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    x3_ = XLDS((R(4)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_1696390;
L_1696390:
    { uint64_t a_ = R(11), b_ = LDS64((R(4)+0x60ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x_PSHUFD(&x1_, x3_, 170);
    x_MULPS(&x1_, XLD((R(6)+0x20ull), 16));
    ST64((R(5)+0xffffffffffffff98ull), R(11));
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x2_, XLD((R(6)+0x10ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(6)), 16));
    XST((R(5)+0x180ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x190ull), x1_, 16);
    x_ADDPS(&x2_, XLD((R(6)+0x30ull), 16));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(10)), x2_, 4);
    x_PSHUFD(&x0_, x2_, 85);
    XST((R(10)+0x4ull), x0_, 4);
    x2_.q[0] = x2_.q[1];
    XST((R(10)+0x8ull), x2_, 4);
    R(8) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(LD32((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(8)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(8)+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(10)+0xcull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = LDS64((R(4)+0x48ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x48ull), r_);
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169672e; }
    goto L_169646f;
L_169646f:
    R(9) = LD64((R(5)+0x478ull));
    R(7) = (uint32_t)((R(6)+0x1ull));
    R(1) = LDS64((R(4)+0x68ull));
    R(11) = (R(5)+0x280ull);
    { uint64_t a_ = R(9), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_1696490;
L_1696490:
    { uint64_t a_ = LD8((R(4)+R(14)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = LD64((R(11)));
    if (CC_NE(&F)) { goto L_16964a9; }
    goto L_169649b;
L_169649b:
    x4_ = XLD((R(3)), 4);
    x5_ = XLD((R(3)+0x4ull), 4);
    goto L_169657f;
L_16964a9:
    R(0) = (uint32_t)(LD16((R(3))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16964d8; }
    goto L_16964d1;
L_16964d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16964fc;
L_16964d8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16964fc; }
    goto L_16964dd;
L_16964dd:
    R(0) = (uint32_t)((R(15)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_16964fc;
L_16964fc:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(3)+0x2ull)));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169653a; }
    goto L_1696533;
L_1696533:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169655d;
L_169653a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169655d; }
    goto L_169653f;
L_169653f:
    R(0) = (uint32_t)((R(3)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_169655d;
L_169655d:
    x4_ = XLDS((R(4)+0x2cull), 4);
    R(15) = LD64((R(5)+0x450ull));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    x5_ = XLDS((R(4)+0x28ull), 4);
    goto L_169657f;
L_169657f:
    R(0) = LD64((R(5)+0x430ull));
    R(0) = (uint32_t)(LD32((R(0)+0x148ull)));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16966b2; }
    goto L_1696599;
L_1696599:
    R(0) = LD64((R(5)+0x438ull));
    x6_ = x11_;
    R(0) = LD64((R(0)+0x8ull));
    x_MULSS(&x6_, XLD((R(0)+R(1)*4), 4));
    R(3) = CVTT64((double)(x6_).f[0]);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16965bd; }
    goto L_16965b9;
L_16965b9:
    R(8) = (uint32_t)((R(3)+0x1ull));
    goto L_16965bd;
L_16965bd:
    { uint64_t a_ = LD32((R(15)+0x880ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169660f; }
    goto L_16965c7;
L_16965c7:
    R(0) = (uint32_t)(CVTT32((double)(x11_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = LD64((R(15)+0x920ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x2_ = XLD((R(2)+R(0)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(2)+R(0)), 4));
    x3_ = XLD((R(2)+R(0)+0xcull), 4);
    x_SUBSS(&x3_, XLD((R(2)+R(0)+0x4ull), 4));
    x_MULSS(&x2_, x4_);
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x2_, XLD((R(2)+R(0)), 4));
    x_ADDSS(&x3_, XLD((R(2)+R(0)+0x4ull), 4));
    goto L_1696654;
L_169660f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_MULSS(&x4_, x13_);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    x_XORPS(&x2_, x2_);
    x_MULSS(&x5_, x12_);
    rt_div_ip = 0x1696620ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_idiv32(c, LDS32((R(4)+0x30ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    x_XORPS(&x0_, x0_);
    x3_ = x14_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LDS32((R(4)+0x30ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x12_);
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(8));
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x2_, x13_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x3_, x5_);
    goto L_1696654;
L_1696654:
    { uint64_t a_ = LD32((R(13)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1696683; }
    goto L_169665e;
L_169665e:
    { uint64_t a_ = LD64((R(9))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16966fc; }
    goto L_1696668;
L_1696668:
    R(0) = LD64((R(9)));
    x1_ = x2_;
    x_UNPCKLPS(&x1_, x3_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x1a0ull), x1_, 16);
    XST((R(0)+R(12)), x1_, 8);
    goto L_16966fc;
L_1696683:
    XST((R(10)), x2_, 4);
    XST((R(10)+0x4ull), x3_, 4);
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16966fc; }
    goto L_1696697;
L_1696697:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    x1_ = x6_;
    x_CVTDQ2PS(&x0_, x0_);
    x_SUBSS(&x1_, x0_);
    XST((R(10)), x1_, 4);
    XST((R(10)+0x4ull), x6_, 4);
    goto L_16966f8;
L_16966b2:
    { uint64_t a_ = LD32((R(13)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16966dd; }
    goto L_16966bc;
L_16966bc:
    { uint64_t a_ = LD64((R(9))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16966fc; }
    goto L_16966c2;
L_16966c2:
    R(0) = LD64((R(9)));
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x5_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x1b0ull), x1_, 16);
    XST((R(0)+R(12)), x1_, 8);
    goto L_16966fc;
L_16966dd:
    XST((R(10)), x4_, 4);
    XST((R(10)+0x4ull), x5_, 4);
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16966fc; }
    goto L_16966f1;
L_16966f1:
    ST64((R(10)), 0x0ull);
    goto L_16966f8;
L_16966f8:
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_16966fc;
L_16966fc:
    R(0) = LD64((R(11)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(11))), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(11)), r_);
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1696717ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1696490; }
    goto L_169671d;
L_169671d:
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    R(11) = LD64((R(5)+0xffffffffffffff98ull));
    R(7) = LDS64((R(4)+0x38ull));
    R(3) = (uint32_t)(LDS32((R(4)+0x34ull)));
    goto L_169672e;
L_169672e:
    { uint64_t a_ = LD32((R(13)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16967c7; }
    goto L_169673c;
L_169673c:
    R(6) = LD64((R(5)+0x478ull));
    { uint64_t a_ = LD64((R(6)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169675b; }
    goto L_169674a;
L_169674a:
    R(0) = LD64((R(6)+0x58ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(12)+R(0)), x0_, 4);
    goto L_169675b;
L_169675b:
    R(6) = LD64((R(5)+0xffffffffffffffa8ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_16967a8; }
    goto L_169676b;
L_169676b:
    R(0) = (uint32_t)((R(6)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)*4));
    goto L_1696780;
L_1696780:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(10)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(10)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16967a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1696780; }
    goto L_16967a8;
L_16967a8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_16967c7; }
    goto L_16967ad;
L_16967ad:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_16967b6;
L_16967b6:
    R(0) = (uint32_t)(LD32((R(2)+R(10))));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16967c5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16967b6; }
    goto L_16967c7;
L_16967c7:
    R(0) = LD64((R(5)+0x420ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(6) = LD64((R(5)+0x458ull));
    R(14) = (uint32_t)(LD8((R(5)+0x448ull)));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(0)+0x18ull));
    R(2) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16967f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1696230; }
    goto L_16967f6;
L_16967f6:
    R(0) = LD64((R(5)+0x480ull));
    ST64((R(0)), R(10));
    goto L_1696805;
L_1696802:
    ST64((R(1)), R(10));
    goto L_1696805;
L_1696805:
    R(11) = (R(4)+0x4d8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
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

void F_1696850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1696850:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb38ull);
    { uint64_t a_ = R(4), b_ = 0x590ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x508ull));
    R(10) = R(1);
    R(9) = LD64((R(5)+0x520ull));
    x_XORPS(&x5_, x5_);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = x7_;
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = x7_;
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = x7_;
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x10_ = XLD((R(8)+0x140ull), 4);
    R(0) = LD64((R(5)+0x4f8ull));
    x15_ = XLDS(0x1f70450ull, 16);
    STS64((R(4)+0x30ull), R(0));
    x1_ = x15_;
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(7) = (uint32_t)(LD32((R(0)+0x4cull)));
    R(12) = R(1);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)LD64((R(5)+0x520ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(12) = r_;
    }
    R(0) = LD64((R(5)+0x528ull));
    STS64((R(4)+0x70ull), R(1));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffffa0ull), R(9));
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x148ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x78ull), 0x0ull);
    ST32((R(5)+0xffffffffffffff80ull), 0x0ull);
    ST32((R(5)+0x510ull), 0xffffffffull);
    STS64((R(4)+0x58ull), 0x0ull);
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_CVTDQ2PS(&x0_, x0_);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    x_DIVSS(&x12_, x0_);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_DIVSS(&x11_, x0_);
    x_XORPS(&x0_, x0_);
    x9_ = x0_;
    x_SUBSS(&x14_, x11_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x2_ = XLD((R(3)+0x20ull), 16);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x0_, x15_);
    x_MULPS(&x2_, x2_);
    x_ANDNPS(&x1_, x2_);
    x2_ = x15_;
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x9_, 0);
    x_ANDPS(&x1_, x15_);
    x_PSHUFD(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x270ull), x4_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x9_, 0);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(3)), 16);
    XST((R(5)+0x280ull), x3_, 16);
    x_MULPS(&x0_, x0_);
    x_ANDPS(&x1_, x15_);
    x2_ = x15_;
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6f270ull, 16);
    XST((R(5)+0x10ull), x2_, 16);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xc0ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0xd0ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x1_, XLDS(0x1f6f5b0ull, 16));
    x0_ = x1_;
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1696a8f; }
    goto L_1696a68;
L_1696a68:
    x_XORPS(&x13_, x13_);
    x_XORPS(&x6_, x6_);
    XST((R(5)+0xe0ull), x13_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(5)+0xf0ull), x13_, 16);
    XST((R(5)+0x100ull), x13_, 16);
    goto L_1696c61;
L_1696a8f:
    x3_ = XLD((R(3)+0x20ull), 16);
    x_RSQRTPS(&x8_, x1_);
    x_MULPS(&x8_, XLD(0x21a3c60ull, 16));
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x4_, x8_, 85);
    x_MULPS(&x4_, XLD((R(3)+0x10ull), 16));
    x_PSHUFD(&x0_, x3_, 146);
    x1_ = x3_;
    x_PSHUFD(&x5_, x8_, 0);
    x_MULPS(&x5_, XLD((R(3)), 16));
    x2_ = x4_;
    XST((R(5)+0xb0ull), x3_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 146);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x90ull), x5_, 16);
    x_PSHUFD(&x0_, x3_, 146);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0xa0ull), x4_, 16);
    XST((R(5)+0x110ull), x8_, 16);
    x_PSHUFD(&x6_, x1_, 146);
    x_PSHUFD(&x1_, x5_, 146);
    x_MULPS(&x1_, x3_);
    x_SUBPS(&x0_, x1_);
    x_PSHUFD(&x1_, x4_, 146);
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x3_, x0_, 146);
    x_PSHUFD(&x0_, x5_, 146);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x5_, x6_);
    x_SUBPS(&x0_, x1_);
    x1_ = x15_;
    x_ANDNPS(&x1_, x5_);
    x5_ = x6_;
    x_UNPCKLPS(&x6_, x3_);
    x_UNPCKHPS(&x5_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    x_PSHUFD(&x2_, x0_, 146);
    x_PSHUFD(&x0_, x9_, 0);
    x_ANDPS(&x0_, x15_);
    XST((R(5)+0x120ull), x3_, 16);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x160ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_UNPCKHPS(&x0_, x2_);
    x_UNPCKLPS(&x2_, x2_);
    x5_.q[1] = x0_.q[0];
    x4_ = x2_;
    x4_.q[0] = x6_.q[1];
    x6_.q[1] = x2_.q[0];
    x0_ = x1_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x_XORPS(&x2_, x2_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x_DIVSS(&x7_, x1_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    XST((R(5)+0x290ull), x6_, 16);
    x1_ = x7_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_SHUFPS(&x1_, x1_, 0);
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x2_, x0_);
    XST((R(5)+0x2a0ull), x4_, 16);
    XST((R(5)+0x140ull), x2_, 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x7_ = x2_;
    XST((R(5)+0x2b0ull), x5_, 16);
    x_ANDPS(&x7_, x1_);
    XST((R(5)+0x130ull), x1_, 16);
    x_ANDNPS(&x2_, x3_);
    XST((R(5)+0x150ull), x1_, 16);
    x_ORPS(&x7_, x2_);
    x13_ = x7_;
    x_MULPS(&x13_, x6_);
    x6_ = x7_;
    x_MULPS(&x7_, x5_);
    x_MULPS(&x6_, x4_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1696c32; }
    goto L_1696c03;
L_1696c03:
    R(2) = (R(5)+0x90ull);
    R(1) = (R(5)+0x3b0ull);
    R(4) -= 8; STS64(R(4), 0x1696c16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1535de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LD64((R(5)+0x4d0ull));
    x13_ = XLD((R(0)), 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    x7_ = XLD((R(0)+0x20ull), 16);
    XST((R(5)+0x60ull), x13_, 16);
    XST((R(5)+0x70ull), x6_, 16);
    goto L_1696c32;
L_1696c32:
    x_PSHUFD(&x2_, x8_, 170);
    x_XORPS(&x5_, x5_);
    x_PSHUFD(&x1_, x8_, 85);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x13_, x0_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0x60ull), x13_, 16);
    XST((R(5)+0x70ull), x6_, 16);
    XST((R(5)+0x80ull), x7_, 16);
    goto L_1696c61;
L_1696c61:
    x3_ = XLDS(0x1f70010ull, 16);
    x2_ = x7_;
    STS64((R(4)+0x588ull), R(13));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x3_, XLD((R(3)+0x30ull), 16));
    R(3) = LD64((R(10)+0x18ull));
    x_PSHUFD(&x0_, x3_, 170);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    R(2) = LD64((R(3)+0x98ull));
    XST((R(5)+0x2f0ull), x13_, 16);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x1_, x6_);
    XST((R(5)+0x310ull), x7_, 16);
    XST((R(5)+0x300ull), x6_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_UNPCKHPS(&x0_, x7_);
    x_UNPCKLPS(&x7_, x7_);
    XST((R(5)+0x170ull), x2_, 16);
    XST((R(5)+0x180ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x320ull), x1_, 16);
    x1_ = x13_;
    x_UNPCKHPS(&x1_, x6_);
    x1_.q[1] = x0_.q[0];
    x0_ = x7_;
    x_UNPCKLPS(&x13_, x6_);
    x0_.q[0] = x13_.q[1];
    x13_.q[1] = x7_.q[0];
    XST((R(5)+0x1b0ull), x13_, 16);
    XST((R(5)+0x2c0ull), x13_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0x190ull), x1_, 16);
    XST((R(5)), x0_, 16);
    XST((R(5)+0x1a0ull), x0_, 16);
    XST((R(5)+0x2d0ull), x0_, 16);
    XST((R(5)+0x2e0ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1696d62; }
    goto L_1696d31;
L_1696d31:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST32((R(5)+0x520ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1696d62; }
    goto L_1696d3f;
L_1696d3f:
    R(1) = (uint32_t)(LD8((R(3))));
    R(13) = (uint32_t)(LD8((R(3)+0x1ull)));
    R(0) = (R(1)+R(1)*2);
    R(6) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(13), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS64((R(4)+0x60ull), R(6));
    goto L_1696d6e;
L_1696d62:
    R(13) = R(14);
    STS64((R(4)+0x60ull), 0x1ull);
    goto L_1696d6e;
L_1696d6e:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1696d80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = (R(4)+0x40ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1696d93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x3ull);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1696da5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x330ull);
    R(1) = (uint32_t)(0x8ull);
    goto L_1696db1;
L_1696db1:
    ST64((R(0)), R(14));
    ST64((R(0)+0x8ull), 0x1ull);
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1696dc4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1696db1; }
    goto L_1696dc6;
L_1696dc6:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffc0ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1696dd9; }
    goto L_1696dcc;
L_1696dcc:
    R(0) = (R(4)+0x78ull);
    ST64((R(5)+0xffffffffffffffc8ull), R(14));
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    goto L_1696dd9;
L_1696dd9:
    { uint64_t a_ = LDS64((R(4)+0x40ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1696dee; }
    goto L_1696de0;
L_1696de0:
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x48ull), R(14));
    STS64((R(4)+0x40ull), R(0));
    goto L_1696dee;
L_1696dee:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffd0ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1696e03; }
    goto L_1696df4;
L_1696df4:
    R(0) = (R(5)+0x510ull);
    ST64((R(5)+0xffffffffffffffd8ull), R(14));
    ST64((R(5)+0xffffffffffffffd0ull), R(0));
    goto L_1696e03;
L_1696e03:
    R(0) = (uint32_t)(LD8((R(3)+0x2ull)));
    R(6) = (R(4)+0x58ull);
    ST8((R(5)+0x4d8ull), (uint64_t)(uint8_t)R(0));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(0) = (uint32_t)(LD8((R(3)+0xaull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST8((R(5)+0x4f8ull), (uint64_t)(uint8_t)R(0));
    STS64((R(4)+0x50ull), R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1696ee8; }
    goto L_1696e2f;
L_1696e2f:
    R(10) = (R(4)+0x28ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = (R(5)+0x330ull);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (R(3)+0x10ull);
    goto L_1696e50;
L_1696e50:
    R(7) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1696e8e; }
    goto L_1696e5c;
L_1696e5c:
    STS32((R(4)+0x28ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(8)+R(10))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1696e8e; }
    goto L_1696e6d;
L_1696e6d:
    R(1) = (uint32_t)(LD8((R(8))));
    R(0) = (R(1)+R(1)*2);
    R(11) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1696e96;
L_1696e8e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(0x1ull);
    goto L_1696e96;
L_1696e96:
    ST64((R(2)), R(0));
    ST64((R(2)+0x8ull), R(11));
    { uint64_t a_ = LD8((R(8)+0x2ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = LD64((R(2)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(4)+R(9)+0x68ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1696ec0; }
    goto L_1696eb2;
L_1696eb2:
    ST64((R(2)), R(6));
    ST64((R(2)+0x8ull), R(14));
    ST8((R(4)+R(9)+0x68ull), (uint64_t)(uint8_t)R(15));
    goto L_1696ecb;
L_1696ec0:
    R(14) = LD64((R(2)+0x8ull));
    R(6) = R(1);
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1696ecb;
L_1696ecb:
    R(11) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1696ee2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1696e50; }
    goto L_1696ee8;
L_1696ee8:
    R(15) = LDS64((R(4)+0x30ull));
    R(1) = LD64((R(5)+0x530ull));
    R(7) = LD64((R(5)+0x528ull));
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(9) = LD64((R(1)));
    if (CC_E(&F)) { goto L_16970ae; }
    goto L_1696f0c;
L_1696f0c:
    { uint64_t a_ = LD64((R(7)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1696f24; }
    goto L_1696f16;
L_1696f16:
    { uint64_t a_ = LD64((R(7)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1697077; }
    goto L_1696f24;
L_1696f24:
    R(10) = LD64((R(5)+0x518ull));
    x_XORPS(&x3_, x3_);
    R(3) = LDS64((R(4)+0x70ull));
    R(0) = LD64((R(10)+0x100ull));
    R(2) = LD64((R(10)+0x60ull));
    R(1) = LD64((R(10)+0x80ull));
    R(8) = LD64((R(10)+0xa0ull));
    x2_ = XLD((R(0)+R(3)*4), 4);
    R(0) = LD64((R(10)+0xe0ull));
    x0_ = XLD((R(2)+R(3)*4), 4);
    x_ADDSS(&x2_, XLD((R(8)+R(3)*4), 4));
    x1_ = XLD((R(0)+R(3)*4), 4);
    R(0) = LD64((R(10)+0xc0ull));
    x_ADDSS(&x1_, XLD((R(1)+R(3)*4), 4));
    XST((R(5)+0xffffffffffffffe8ull), x2_, 4);
    x_ADDSS(&x0_, XLD((R(0)+R(3)*4), 4));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 8);
    memcpy(&x3_, &x0_, 8);
    { uint64_t a_ = LD8((R(10)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_.q[1] = x2_.q[0];
    if (CC_E(&F)) { goto L_1696fbe; }
    goto L_1696f97;
L_1696f97:
    R(0) = LD64((R(10)+0x4c0ull));
    x1_ = x15_;
    x0_ = XLD((R(0)+R(3)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    x_ANDPS(&x3_, x15_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x3_;
    x3_ = x1_;
    x_ORPS(&x3_, x0_);
    goto L_1696fbe;
L_1696fbe:
    R(0) = LD64((R(5)+0x4e0ull));
    x_PSHUFD(&x1_, x3_, 170);
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x1_, XLD((R(0)+0xa0ull), 16));
    x_MULPS(&x2_, XLD((R(0)+0x90ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(0)+0x80ull), 16));
    R(0) = LD64((R(7)+0x98ull));
    XST((R(5)+0x1c0ull), x2_, 16);
    XST((R(5)+0x1d0ull), x1_, 16);
    x_ADDPS(&x2_, x1_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1697028; }
    goto L_1697009;
L_1697009:
    XST((R(0)+R(12)), x2_, 4);
    x1_ = x2_;
    x_PSHUFD(&x0_, x2_, 85);
    x1_.q[0] = x2_.q[1];
    XST((R(0)+R(12)+0x4ull), x0_, 4);
    XST((R(0)+R(12)+0x8ull), x1_, 4);
    goto L_1697028;
L_1697028:
    { uint64_t a_ = LD64((R(7)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = LD64((R(5)+0x530ull));
    if (CC_E(&F)) { goto L_1697077; }
    goto L_1697039;
L_1697039:
    R(0) = LD64((R(7)+0xa0ull));
    x1_ = x15_;
    x_MULPS(&x2_, x2_);
    x_PSHUFD(&x0_, x9_, 0);
    x_ANDPS(&x0_, x15_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    XST((R(0)+R(12)), x1_, 4);
    XST((R(5)+0x1e0ull), x1_, 16);
    goto L_1697077;
L_1697077:
    R(0) = LD64((R(7)+0x50ull));
    R(6) = LD64((R(5)+0x508ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16970b5; }
    goto L_1697087;
L_1697087:
    x0_ = XLD((R(6)+0x30ull), 16);
    XST((R(0)+R(12)), x0_, 4);
    x_PSHUFD(&x2_, XLD((R(6)+0x30ull), 16), 85);
    XST((R(0)+R(12)+0x4ull), x2_, 4);
    x0_ = XLD((R(6)+0x30ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(0)+R(12)+0x8ull), x0_, 4);
    goto L_16970b5;
L_16970ae:
    R(6) = LD64((R(5)+0x508ull));
    goto L_16970b5;
L_16970b5:
    R(0) = LD64((R(5)+0x4d0ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(0)+0x18ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_16978e1; }
    goto L_16970cf;
L_16970cf:
    x0_ = XLDS(0x1f6f820ull, 16);
    R(10) = (R(13)+0x4ull);
    R(13) = LD64((R(5)+0x500ull));
    x_XORPS(&x6_, x6_);
    x7_ = XLDS(0x1f6e150ull, 4);
    XST((R(5)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6ff80ull, 16);
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6fb80ull, 16);
    x_PSHUFD(&x8_, x9_, 0);
    x9_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_ANDPS(&x8_, x15_);
    XST((R(5)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    XST((R(5)+0x50ull), x0_, 16);
    goto L_1697120;
L_1697120:
    { uint64_t a_ = LD8((R(5)+0x4d8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169713d; }
    goto L_1697129;
L_1697129:
    x3_ = XLD((R(10)+0xfffffffffffffffcull), 8);
    x0_ = XLD((R(10)+0x4ull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_1697277;
L_169713d:
    R(1) = (uint32_t)(LD16((R(10))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169716a; }
    goto L_1697163;
L_1697163:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169718d;
L_169716a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169718d; }
    goto L_169716e;
L_169716e:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_169718d;
L_169718d:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD16((R(10)+0xfffffffffffffffeull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16971ca; }
    goto L_16971c3;
L_16971c3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16971ed;
L_16971ca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16971ed; }
    goto L_16971ce;
L_16971ce:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_16971ed;
L_16971ed:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD16((R(10)+0xfffffffffffffffcull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169722a; }
    goto L_1697223;
L_1697223:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169724d;
L_169722a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169724d; }
    goto L_169722e;
L_169722e:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_169724d;
L_169724d:
    x2_ = XLDS((R(4)+0x24ull), 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x2_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    x3_ = XLDS((R(4)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_1697277;
L_1697277:
    { uint64_t a_ = R(10), b_ = LDS64((R(4)+0x60ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = LD8((R(5)+0x4f8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_PSHUFD(&x1_, x3_, 170);
    x_MULPS(&x1_, XLD((R(6)+0x20ull), 16));
    ST64((R(5)+0xffffffffffffffb0ull), R(10));
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x2_, XLD((R(6)+0x10ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(6)), 16));
    XST((R(5)+0x1f0ull), x2_, 16);
    XST((R(5)+0x200ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = XLD((R(6)+0x30ull), 16);
    x_ADDPS(&x2_, x1_);
    XST((R(9)), x2_, 4);
    x_PSHUFD(&x0_, x2_, 85);
    x2_.q[0] = x2_.q[1];
    XST((R(9)+0x4ull), x0_, 4);
    XST((R(9)+0x8ull), x2_, 4);
    if (CC_E(&F)) { goto L_16972f2; }
    goto L_16972d7;
L_16972d7:
    R(0) = LDS64((R(4)+0x40ull));
    x0_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)), 8);
    x5_ = XLD((R(0)+0xcull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_1697497;
L_16972f2:
    R(8) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)(LD16((R(8)+0x4ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1697325; }
    goto L_169731e;
L_169731e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1697348;
L_1697325:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1697348; }
    goto L_1697329;
L_1697329:
    R(0) = (uint32_t)((R(10)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1697348;
L_1697348:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(8)+0x2ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1697385; }
    goto L_169737e;
L_169737e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16973a8;
L_1697385:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16973a8; }
    goto L_1697389;
L_1697389:
    R(0) = (uint32_t)((R(10)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_16973a8;
L_16973a8:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(8))));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16973e4; }
    goto L_16973dd;
L_16973dd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1697407;
L_16973e4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1697407; }
    goto L_16973e8;
L_16973e8:
    R(0) = (uint32_t)((R(10)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1697407;
L_1697407:
    x2_ = XLDS((R(4)+0x30ull), 4);
    x0_ = XLDS((R(4)+0x24ull), 4);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x2_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(8)+0x6ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x3_ = XLDS((R(4)+0x20ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x3_, x0_);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x3_.q[1] = x2_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169745f; }
    goto L_1697458;
L_1697458:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1697482;
L_169745f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1697482; }
    goto L_1697463;
L_1697463:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1697482;
L_1697482:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    x5_ = XLDS((R(4)+0x30ull), 4);
    goto L_1697497;
L_1697497:
    x_PSHUFD(&x0_, x3_, 170);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULPS(&x0_, x9_);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x1_, XLD((R(5)), 16));
    x_PSHUFD(&x4_, x3_, 0);
    x3_ = XLD((R(5)+0x10ull), 16);
    x_MULPS(&x4_, x13_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x210ull), x6_, 16);
    XST((R(5)+0x240ull), x6_, 16);
    x_ADDPS(&x4_, x1_);
    x1_ = x15_;
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x8_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_CMPPS(&x3_, x1_, 1);
    x_RSQRTPS(&x2_, x1_);
    XST((R(5)+0x230ull), x3_, 16);
    x_MULPS(&x2_, XLD((R(5)+0x20ull), 16));
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MINPS(&x2_, XLD((R(5)+0x30ull), 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x40ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD((R(5)+0x50ull), 16));
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x4_, x1_);
    XST((R(5)+0x220ull), x1_, 16);
    x_ANDPS(&x3_, x4_);
    XST((R(9)+0xcull), x3_, 4);
    x_PSHUFD(&x0_, x3_, 85);
    XST((R(9)+0x10ull), x0_, 4);
    x3_.q[0] = x3_.q[1];
    XST((R(9)+0x14ull), x3_, 4);
    XST((R(9)+0x18ull), x5_, 4);
    { uint64_t a_ = R(9), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = LDS64((R(4)+0x40ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x40ull), r_);
    }
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1697808; }
    goto L_1697567;
L_1697567:
    R(3) = (uint32_t)((R(6)+0x1ull));
    R(11) = (R(5)+0x330ull);
    R(10) = (R(7)+0x20ull);
    goto L_1697575;
L_1697575:
    { uint64_t a_ = LD8((R(4)+R(14)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = LD64((R(11)));
    if (CC_NE(&F)) { goto L_1697590; }
    goto L_1697580;
L_1697580:
    x4_ = XLD((R(8)), 4);
    x5_ = XLD((R(8)+0x4ull), 4);
    goto L_1697659;
L_1697590:
    R(0) = (uint32_t)(LD16((R(8))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16975bc; }
    goto L_16975b5;
L_16975b5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16975de;
L_16975bc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16975de; }
    goto L_16975c0;
L_16975c0:
    R(0) = (uint32_t)((R(7)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_16975de;
L_16975de:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(8)+0x2ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169761b; }
    goto L_1697614;
L_1697614:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169763e;
L_169761b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169763e; }
    goto L_169761f;
L_169761f:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_169763e;
L_169763e:
    x4_ = XLDS((R(4)+0x30ull), 4);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    x5_ = XLDS((R(4)+0x24ull), 4);
    goto L_1697659;
L_1697659:
    R(0) = LD64((R(5)+0x4e0ull));
    R(0) = (uint32_t)(LD32((R(0)+0x148ull)));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1697791; }
    goto L_1697673;
L_1697673:
    R(0) = LD64((R(5)+0x4e8ull));
    x6_ = x10_;
    R(1) = LDS64((R(4)+0x70ull));
    R(0) = LD64((R(0)+0x8ull));
    x_MULSS(&x6_, XLD((R(0)+R(1)*4), 4));
    R(7) = CVTT64((double)(x6_).f[0]);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169769c; }
    goto L_1697698;
L_1697698:
    R(8) = (uint32_t)((R(7)+0x1ull));
    goto L_169769c;
L_169769c:
    { uint64_t a_ = LD32((R(13)+0x880ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16976ee; }
    goto L_16976a6;
L_16976a6:
    R(0) = (uint32_t)(CVTT32((double)(x10_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = LD64((R(13)+0x920ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x2_ = XLD((R(1)+R(0)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(1)+R(0)), 4));
    x3_ = XLD((R(1)+R(0)+0xcull), 4);
    x_SUBSS(&x3_, XLD((R(1)+R(0)+0x4ull), 4));
    x_MULSS(&x2_, x4_);
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x2_, XLD((R(1)+R(0)), 4));
    x_ADDSS(&x3_, XLD((R(1)+R(0)+0x4ull), 4));
    goto L_1697733;
L_16976ee:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_MULSS(&x4_, x12_);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    x_XORPS(&x2_, x2_);
    x_MULSS(&x5_, x11_);
    rt_div_ip = 0x16976ffull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_idiv32(c, LDS32((R(4)+0x38ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    x_XORPS(&x0_, x0_);
    x3_ = x14_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(4)+0x38ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x11_);
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(8));
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x3_, x5_);
    goto L_1697733;
L_1697733:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1697762; }
    goto L_169773d;
L_169773d:
    { uint64_t a_ = LD64((R(10))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16977db; }
    goto L_1697747;
L_1697747:
    R(0) = LD64((R(10)));
    x1_ = x2_;
    x_UNPCKLPS(&x1_, x3_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x250ull), x1_, 16);
    XST((R(0)+R(12)), x1_, 8);
    goto L_16977db;
L_1697762:
    XST((R(9)), x2_, 4);
    XST((R(9)+0x4ull), x3_, 4);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16977db; }
    goto L_1697776;
L_1697776:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x0_ = t_; }
    x1_ = x6_;
    x_CVTDQ2PS(&x0_, x0_);
    x_SUBSS(&x1_, x0_);
    XST((R(9)), x1_, 4);
    XST((R(9)+0x4ull), x6_, 4);
    goto L_16977d7;
L_1697791:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16977bc; }
    goto L_169779b;
L_169779b:
    { uint64_t a_ = LD64((R(10))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16977db; }
    goto L_16977a1;
L_16977a1:
    R(0) = LD64((R(10)));
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x5_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x260ull), x1_, 16);
    XST((R(0)+R(12)), x1_, 8);
    goto L_16977db;
L_16977bc:
    XST((R(9)), x4_, 4);
    XST((R(9)+0x4ull), x5_, 4);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16977db; }
    goto L_16977d0;
L_16977d0:
    ST64((R(9)), 0x0ull);
    goto L_16977d7;
L_16977d7:
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_16977db;
L_16977db:
    R(0) = LD64((R(11)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(11))), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(11)), r_);
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0x50ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16977f6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1697575; }
    goto L_16977fc;
L_16977fc:
    R(11) = LDS64((R(4)+0x50ull));
    x_XORPS(&x6_, x6_);
    R(3) = (uint32_t)(LDS32((R(4)+0x3cull)));
    goto L_1697808;
L_1697808:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(7) = LD64((R(5)+0x528ull));
    if (CC_E(&F)) { goto L_16978a7; }
    goto L_169781d;
L_169781d:
    { uint64_t a_ = LD64((R(7)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1697835; }
    goto L_1697824;
L_1697824:
    R(0) = LD64((R(7)+0x58ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(12)+R(0)), x0_, 4);
    goto L_1697835;
L_1697835:
    R(10) = LD64((R(5)+0xffffffffffffffa0ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(5)+0xffffffffffffff98ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1697888; }
    goto L_1697846;
L_1697846:
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(0)*4));
    goto L_1697860;
L_1697860:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(9)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1697886ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1697860; }
    goto L_1697888;
L_1697888:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_16978a7; }
    goto L_169788d;
L_169788d:
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1697896;
L_1697896:
    R(0) = (uint32_t)(LD32((R(1)+R(9))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16978a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1697896; }
    goto L_16978a7;
L_16978a7:
    R(0) = LD64((R(5)+0x4d0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(10) = LD64((R(5)+0xffffffffffffffb0ull));
    x_XORPS(&x5_, x5_);
    R(6) = LD64((R(5)+0x508ull));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(0)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16978cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1697120; }
    goto L_16978d5;
L_16978d5:
    R(0) = LD64((R(5)+0x530ull));
    ST64((R(0)), R(9));
    goto L_16978e4;
L_16978e1:
    ST64((R(1)), R(9));
    goto L_16978e4;
L_16978e4:
    R(13) = LDS64((R(4)+0x588ull));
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

void F_1697940(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1697940:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbe8ull);
    { uint64_t a_ = R(4), b_ = 0x4d8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x458ull));
    R(10) = R(1);
    R(9) = LD64((R(5)+0x470ull));
    R(13) = LD64((R(5)+0x448ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = x7_;
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = x7_;
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = x7_;
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f70450ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x1_ = x9_;
    R(7) = (uint32_t)(LD32((R(13)+0x4cull)));
    x10_ = XLD((R(8)+0x140ull), 4);
    R(0) = LD64((R(5)+0x478ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(15) = R(1);
    STS64((R(4)+0x58ull), R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)LD64((R(5)+0x470ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(15) = r_;
    }
    R(0) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+0x148ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x60ull), 0x0ull);
    STS32((R(4)+0x68ull), 0x0ull);
    ST32((R(5)+0x470ull), 0xffffffffull);
    STS64((R(4)+0x40ull), 0x0ull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_CVTDQ2PS(&x0_, x0_);
    ST32((R(5)+0x428ull), (uint64_t)(uint32_t)R(7));
    ST64((R(5)+0xffffffffffffff90ull), R(9));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    x_DIVSS(&x12_, x0_);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_DIVSS(&x11_, x0_);
    x_XORPS(&x0_, x0_);
    x13_ = x0_;
    x_SUBSS(&x14_, x11_);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 16);
    x2_ = XLD((R(3)+0x20ull), 16);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x0_, x9_);
    x_MULPS(&x2_, x2_);
    x_ANDNPS(&x1_, x2_);
    x2_ = x9_;
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x13_, 0);
    x_ANDPS(&x1_, x9_);
    x_PSHUFD(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x160ull), x4_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x13_, 0);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = x9_;
    x_PSHUFD(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(3)), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x1d0ull), x3_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ANDPS(&x1_, x9_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x50ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x60ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x1_, XLDS(0x1f6f5b0ull, 16));
    x0_ = x1_;
    x_CMPPS(&x0_, XLDS(0x1f6f270ull, 16), 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1697b68; }
    goto L_1697b48;
L_1697b48:
    x_XORPS(&x3_, x3_);
    x_XORPS(&x6_, x6_);
    XST((R(5)+0x70ull), x3_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(5)+0x80ull), x3_, 16);
    XST((R(5)+0x90ull), x3_, 16);
    goto L_1697d34;
L_1697b68:
    XSTS((R(4)+0x4a0ull), x8_, 16);
    x3_ = XLD((R(3)+0x20ull), 16);
    x_RSQRTPS(&x8_, x1_);
    x_MULPS(&x8_, XLD(0x21a3c60ull, 16));
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x4_, x8_, 85);
    x_MULPS(&x4_, XLD((R(3)+0x10ull), 16));
    x_PSHUFD(&x0_, x3_, 146);
    x1_ = x3_;
    x_PSHUFD(&x5_, x8_, 0);
    x_MULPS(&x5_, XLD((R(3)), 16));
    x2_ = x4_;
    XST((R(5)+0x40ull), x3_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 146);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 146);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0x20ull), x5_, 16);
    XST((R(5)+0x30ull), x4_, 16);
    XST((R(5)+0xa0ull), x8_, 16);
    x_PSHUFD(&x6_, x1_, 146);
    x_PSHUFD(&x1_, x5_, 146);
    x_MULPS(&x1_, x3_);
    x_SUBPS(&x0_, x1_);
    x_PSHUFD(&x1_, x4_, 146);
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x3_, x0_, 146);
    x_PSHUFD(&x0_, x5_, 146);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x5_, x6_);
    x_SUBPS(&x0_, x1_);
    x1_ = x9_;
    x_ANDNPS(&x1_, x5_);
    x5_ = x6_;
    x_UNPCKLPS(&x6_, x3_);
    x_UNPCKHPS(&x5_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    x_PSHUFD(&x2_, x0_, 146);
    x_PSHUFD(&x0_, x13_, 0);
    x_ANDPS(&x0_, x9_);
    XST((R(5)+0xb0ull), x3_, 16);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0xf0ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_UNPCKHPS(&x0_, x2_);
    x_UNPCKLPS(&x2_, x2_);
    x5_.q[1] = x0_.q[0];
    x4_ = x2_;
    x4_.q[0] = x6_.q[1];
    x_DIVSS(&x7_, x1_);
    x6_.q[1] = x2_.q[0];
    x0_ = x1_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x1_ = x7_;
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x_XORPS(&x2_, x2_);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x1e0ull), x6_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    XST((R(5)+0x1f0ull), x4_, 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    XST((R(5)+0x200ull), x5_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x2_, x0_);
    XST((R(5)+0xd0ull), x2_, 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x7_ = x2_;
    x_ANDNPS(&x2_, x3_);
    x_ANDPS(&x7_, x1_);
    x_ORPS(&x7_, x2_);
    x3_ = x7_;
    x_MULPS(&x3_, x6_);
    x6_ = x7_;
    x_MULPS(&x6_, x4_);
    x_MULPS(&x7_, x5_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1697d04; }
    goto L_1697cda;
L_1697cda:
    R(2) = (R(5)+0x20ull);
    R(1) = (R(5)+0x300ull);
    R(4) -= 8; STS64(R(4), 0x1697ceaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1535de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LD64((R(5)+0x420ull));
    x3_ = XLD((R(0)), 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    x7_ = XLD((R(0)+0x20ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    XST((R(5)), x6_, 16);
    goto L_1697d04;
L_1697d04:
    x_PSHUFD(&x2_, x8_, 170);
    x_PSHUFD(&x1_, x8_, 85);
    x_PSHUFD(&x0_, x8_, 0);
    x8_ = XLDS((R(4)+0x4a0ull), 16);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    XST((R(5)), x6_, 16);
    XST((R(5)+0x10ull), x7_, 16);
    goto L_1697d34;
L_1697d34:
    x2_ = XLDS(0x1f70010ull, 16);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x2_, XLD((R(3)+0x30ull), 16));
    R(3) = LD64((R(10)+0x18ull));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(5)+0x240ull), x3_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_MULPS(&x0_, x7_);
    R(2) = LD64((R(3)+0x98ull));
    x_PSHUFD(&x1_, x2_, 85);
    x_MULPS(&x1_, x6_);
    XST((R(5)+0x260ull), x7_, 16);
    XST((R(5)+0x250ull), x6_, 16);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 0);
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x100ull), x1_, 16);
    XST((R(5)+0x110ull), x0_, 16);
    x_ADDPS(&x0_, x1_);
    x1_ = x3_;
    x_UNPCKLPS(&x3_, x6_);
    x_UNPCKHPS(&x1_, x6_);
    XST((R(5)+0x270ull), x0_, 16);
    x0_ = x7_;
    x_UNPCKHPS(&x0_, x7_);
    x1_.q[1] = x0_.q[0];
    x_UNPCKLPS(&x7_, x7_);
    XST((R(5)+0x120ull), x1_, 16);
    x0_ = x7_;
    x0_.q[0] = x3_.q[1];
    x3_.q[1] = x7_.q[0];
    XST((R(5)+0x140ull), x3_, 16);
    XST((R(5)+0x210ull), x3_, 16);
    XST((R(5)+0x130ull), x0_, 16);
    XST((R(5)+0x220ull), x0_, 16);
    XST((R(5)+0x230ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1697e20; }
    goto L_1697de6;
L_1697de6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST32((R(5)+0x448ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1697e20; }
    goto L_1697df4;
L_1697df4:
    R(1) = (uint32_t)(LD8((R(3))));
    R(7) = (uint32_t)(LD8((R(3)+0x1ull)));
    R(0) = (R(1)+R(1)*2);
    R(6) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x48ull), R(6));
    STS64((R(4)+0x28ull), R(7));
    R(7) = (uint32_t)(LD32((R(5)+0x428ull)));
    goto L_1697e2e;
L_1697e20:
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x48ull), 0x1ull);
    goto L_1697e2e;
L_1697e2e:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(5)+0xffffffffffffff98ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1697e40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = (R(5)+0xffffffffffffffa8ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1697e52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x3ull);
    R(2) = (R(5)+0xffffffffffffffb8ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1697e64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x280ull);
    R(1) = (uint32_t)(0x8ull);
    goto L_1697e70;
L_1697e70:
    ST64((R(0)), R(14));
    ST64((R(0)+0x8ull), 0x1ull);
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1697e83ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1697e70; }
    goto L_1697e85;
L_1697e85:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffff98ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1697e98; }
    goto L_1697e8b;
L_1697e8b:
    R(0) = (R(4)+0x60ull);
    ST64((R(5)+0xffffffffffffffa0ull), R(14));
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    goto L_1697e98;
L_1697e98:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffa8ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1697eaa; }
    goto L_1697e9e;
L_1697e9e:
    R(0) = (R(5)+0xffffffffffffffd8ull);
    ST64((R(5)+0xffffffffffffffb0ull), R(14));
    ST64((R(5)+0xffffffffffffffa8ull), R(0));
    goto L_1697eaa;
L_1697eaa:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffb8ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1697ebf; }
    goto L_1697eb0;
L_1697eb0:
    R(0) = (R(5)+0x470ull);
    ST64((R(5)+0xffffffffffffffc0ull), R(14));
    ST64((R(5)+0xffffffffffffffb8ull), R(0));
    goto L_1697ebf;
L_1697ebf:
    R(0) = (uint32_t)(LD8((R(3)+0x2ull)));
    R(6) = (R(4)+0x40ull);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST8((R(5)+0x428ull), (uint64_t)(uint8_t)R(0));
    STS64((R(4)+0x38ull), R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1697f9a; }
    goto L_1697ee1;
L_1697ee1:
    R(10) = (R(5)+0x460ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = (R(5)+0x280ull);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (R(3)+0x10ull);
    goto L_1697f00;
L_1697f00:
    R(7) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1697f40; }
    goto L_1697f0c;
L_1697f0c:
    ST32((R(5)+0x460ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(8)+R(10))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1697f40; }
    goto L_1697f1f;
L_1697f1f:
    R(1) = (uint32_t)(LD8((R(8))));
    R(0) = (R(1)+R(1)*2);
    R(11) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1697f48;
L_1697f40:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(0x1ull);
    goto L_1697f48;
L_1697f48:
    ST64((R(2)), R(0));
    ST64((R(2)+0x8ull), R(11));
    { uint64_t a_ = LD8((R(8)+0x2ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = LD64((R(2)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(4)+R(9)+0x50ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1697f72; }
    goto L_1697f64;
L_1697f64:
    ST64((R(2)), R(6));
    ST64((R(2)+0x8ull), R(14));
    ST8((R(4)+R(9)+0x50ull), (uint64_t)(uint8_t)R(12));
    goto L_1697f7d;
L_1697f72:
    R(14) = LD64((R(2)+0x8ull));
    R(6) = R(1);
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1697f7d;
L_1697f7d:
    R(11) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1697f94ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1697f00; }
    goto L_1697f9a;
L_1697f9a:
    { uint64_t a_ = LD32((R(13)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = LD64((R(5)+0x480ull));
    R(6) = LD64((R(5)+0x478ull));
    R(9) = LD64((R(1)));
    if (CC_E(&F)) { goto L_169815b; }
    goto L_1697fb9;
L_1697fb9:
    { uint64_t a_ = LD64((R(6)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1697fd1; }
    goto L_1697fc3;
L_1697fc3:
    { uint64_t a_ = LD64((R(6)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1698124; }
    goto L_1697fd1;
L_1697fd1:
    R(10) = LD64((R(5)+0x468ull));
    x_XORPS(&x3_, x3_);
    R(3) = LDS64((R(4)+0x58ull));
    R(0) = LD64((R(10)+0x100ull));
    R(2) = LD64((R(10)+0x60ull));
    R(1) = LD64((R(10)+0x80ull));
    R(8) = LD64((R(10)+0xa0ull));
    x2_ = XLD((R(0)+R(3)*4), 4);
    R(0) = LD64((R(10)+0xe0ull));
    x0_ = XLD((R(2)+R(3)*4), 4);
    x_ADDSS(&x2_, XLD((R(8)+R(3)*4), 4));
    x1_ = XLD((R(0)+R(3)*4), 4);
    R(0) = LD64((R(10)+0xc0ull));
    x_ADDSS(&x1_, XLD((R(1)+R(3)*4), 4));
    XST((R(5)+0xffffffffffffffd0ull), x2_, 4);
    x_ADDSS(&x0_, XLD((R(0)+R(3)*4), 4));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 8);
    memcpy(&x3_, &x0_, 8);
    { uint64_t a_ = LD8((R(10)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_.q[1] = x2_.q[0];
    if (CC_E(&F)) { goto L_169806b; }
    goto L_1698044;
L_1698044:
    R(0) = LD64((R(10)+0x4c0ull));
    x1_ = x9_;
    x0_ = XLD((R(0)+R(3)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    x_ANDPS(&x3_, x9_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x3_;
    x3_ = x1_;
    x_ORPS(&x3_, x0_);
    goto L_169806b;
L_169806b:
    R(0) = LD64((R(5)+0x430ull));
    x_PSHUFD(&x1_, x3_, 170);
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x1_, XLD((R(0)+0xa0ull), 16));
    x_MULPS(&x2_, XLD((R(0)+0x90ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(0)+0x80ull), 16));
    R(0) = LD64((R(6)+0x98ull));
    XST((R(5)+0x150ull), x2_, 16);
    XST((R(5)+0x1c0ull), x1_, 16);
    x_ADDPS(&x2_, x1_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16980d5; }
    goto L_16980b6;
L_16980b6:
    XST((R(0)+R(15)), x2_, 4);
    x1_ = x2_;
    x_PSHUFD(&x0_, x2_, 85);
    x1_.q[0] = x2_.q[1];
    XST((R(0)+R(15)+0x4ull), x0_, 4);
    XST((R(0)+R(15)+0x8ull), x1_, 4);
    goto L_16980d5;
L_16980d5:
    { uint64_t a_ = LD64((R(6)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = LD64((R(5)+0x480ull));
    if (CC_E(&F)) { goto L_1698124; }
    goto L_16980e6;
L_16980e6:
    R(0) = LD64((R(6)+0xa0ull));
    x1_ = x9_;
    x_MULPS(&x2_, x2_);
    x_PSHUFD(&x0_, x13_, 0);
    x_ANDPS(&x0_, x9_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    XST((R(0)+R(15)), x1_, 4);
    XST((R(5)+0x170ull), x1_, 16);
    goto L_1698124;
L_1698124:
    R(0) = LD64((R(6)+0x50ull));
    R(7) = LD64((R(5)+0x458ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1698162; }
    goto L_1698134;
L_1698134:
    x0_ = XLD((R(7)+0x30ull), 16);
    XST((R(0)+R(15)), x0_, 4);
    x_PSHUFD(&x2_, XLD((R(7)+0x30ull), 16), 85);
    XST((R(0)+R(15)+0x4ull), x2_, 4);
    x0_ = XLD((R(7)+0x30ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(0)+R(15)+0x8ull), x0_, 4);
    goto L_1698162;
L_169815b:
    R(7) = LD64((R(5)+0x458ull));
    goto L_1698162;
L_1698162:
    R(0) = LD64((R(5)+0x420ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x13_ = XLDS((R(4)+0x450ull), 16);
    x9_ = XLDS((R(4)+0x490ull), 16);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(0)+0x18ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_16986d9; }
    goto L_169818e;
L_169818e:
    R(10) = LDS64((R(4)+0x28ull));
    R(12) = LD64((R(5)+0x450ull));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x7_ = XLDS(0x1f6e150ull, 4);
    goto L_16981a6;
L_16981a6:
    { uint64_t a_ = LD8((R(5)+0x428ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16981c3; }
    goto L_16981af;
L_16981af:
    x3_ = XLD((R(10)+0xfffffffffffffffcull), 8);
    x0_ = XLD((R(10)+0x4ull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_16982fa;
L_16981c3:
    R(1) = (uint32_t)(LD16((R(10))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16981f0; }
    goto L_16981e9;
L_16981e9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1698213;
L_16981f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1698213; }
    goto L_16981f4;
L_16981f4:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1698213;
L_1698213:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD16((R(10)+0xfffffffffffffffeull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1698250; }
    goto L_1698249;
L_1698249:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1698273;
L_1698250:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1698273; }
    goto L_1698254;
L_1698254:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1698273;
L_1698273:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD16((R(10)+0xfffffffffffffffcull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16982b0; }
    goto L_16982a9;
L_16982a9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16982d3;
L_16982b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16982d3; }
    goto L_16982b4;
L_16982b4:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_16982d3;
L_16982d3:
    x0_ = XLDS((R(4)+0x28ull), 4);
    x2_ = XLDS((R(4)+0x24ull), 4);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    x3_ = XLDS((R(4)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_16982fa;
L_16982fa:
    { uint64_t a_ = R(10), b_ = LDS64((R(4)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_PSHUFD(&x1_, x3_, 170);
    x_MULPS(&x1_, XLD((R(7)+0x20ull), 16));
    ST64((R(5)+0xffffffffffffff80ull), R(10));
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x2_, XLD((R(7)+0x10ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(7)), 16));
    XST((R(5)+0x180ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x190ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ADDPS(&x1_, x2_);
    XST((R(9)), x1_, 4);
    x_PSHUFD(&x0_, x1_, 85);
    XST((R(9)+0x4ull), x0_, 4);
    x1_.q[0] = x1_.q[1];
    XST((R(9)+0x8ull), x1_, 4);
    { uint64_t a_ = R(9), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1698607; }
    goto L_1698363;
L_1698363:
    R(3) = (uint32_t)((R(7)+0x1ull));
    R(11) = (R(5)+0x280ull);
    R(10) = (R(6)+0x20ull);
    goto L_1698371;
L_1698371:
    { uint64_t a_ = LD8((R(4)+R(14)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = LD64((R(11)));
    if (CC_NE(&F)) { goto L_169838c; }
    goto L_169837c;
L_169837c:
    x4_ = XLD((R(8)), 4);
    x5_ = XLD((R(8)+0x4ull), 4);
    goto L_1698455;
L_169838c:
    R(0) = (uint32_t)(LD16((R(8))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16983b8; }
    goto L_16983b1;
L_16983b1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16983da;
L_16983b8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16983da; }
    goto L_16983bc;
L_16983bc:
    R(0) = (uint32_t)((R(6)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_16983da;
L_16983da:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(8)+0x2ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1698417; }
    goto L_1698410;
L_1698410:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169843a;
L_1698417:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169843a; }
    goto L_169841b;
L_169841b:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_169843a;
L_169843a:
    x4_ = XLDS((R(4)+0x28ull), 4);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    x5_ = XLDS((R(4)+0x24ull), 4);
    goto L_1698455;
L_1698455:
    R(0) = LD64((R(5)+0x430ull));
    R(0) = (uint32_t)(LD32((R(0)+0x148ull)));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169858f; }
    goto L_169846f;
L_169846f:
    R(0) = LD64((R(5)+0x438ull));
    x6_ = x10_;
    R(1) = LDS64((R(4)+0x58ull));
    R(0) = LD64((R(0)+0x8ull));
    x_MULSS(&x6_, XLD((R(0)+R(1)*4), 4));
    R(6) = CVTT64((double)(x6_).f[0]);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1698498; }
    goto L_1698494;
L_1698494:
    R(8) = (uint32_t)((R(6)+0x1ull));
    goto L_1698498;
L_1698498:
    { uint64_t a_ = LD32((R(12)+0x880ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16984ec; }
    goto L_16984a3;
L_16984a3:
    R(0) = (uint32_t)(CVTT32((double)(x10_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = LD64((R(12)+0x920ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x2_ = XLD((R(1)+R(0)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(1)+R(0)), 4));
    x3_ = XLD((R(1)+R(0)+0xcull), 4);
    x_SUBSS(&x3_, XLD((R(1)+R(0)+0x4ull), 4));
    x_MULSS(&x2_, x4_);
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x2_, XLD((R(1)+R(0)), 4));
    x_ADDSS(&x3_, XLD((R(1)+R(0)+0x4ull), 4));
    goto L_1698531;
L_16984ec:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_MULSS(&x4_, x12_);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    x_XORPS(&x2_, x2_);
    x_MULSS(&x5_, x11_);
    rt_div_ip = 0x16984fdull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_idiv32(c, LDS32((R(4)+0x30ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    x_XORPS(&x0_, x0_);
    x3_ = x14_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(4)+0x30ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x11_);
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(8));
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x3_, x5_);
    goto L_1698531;
L_1698531:
    { uint64_t a_ = LD32((R(13)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1698560; }
    goto L_169853b;
L_169853b:
    { uint64_t a_ = LD64((R(10))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16985d9; }
    goto L_1698545;
L_1698545:
    R(0) = LD64((R(10)));
    x1_ = x2_;
    x_UNPCKLPS(&x1_, x3_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x1a0ull), x1_, 16);
    XST((R(0)+R(15)), x1_, 8);
    goto L_16985d9;
L_1698560:
    XST((R(9)), x2_, 4);
    XST((R(9)+0x4ull), x3_, 4);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16985d9; }
    goto L_1698574;
L_1698574:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x0_ = t_; }
    x1_ = x6_;
    x_CVTDQ2PS(&x0_, x0_);
    x_SUBSS(&x1_, x0_);
    XST((R(9)), x1_, 4);
    XST((R(9)+0x4ull), x6_, 4);
    goto L_16985d5;
L_169858f:
    { uint64_t a_ = LD32((R(13)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16985ba; }
    goto L_1698599;
L_1698599:
    { uint64_t a_ = LD64((R(10))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16985d9; }
    goto L_169859f;
L_169859f:
    R(0) = LD64((R(10)));
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x5_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x1b0ull), x1_, 16);
    XST((R(0)+R(15)), x1_, 8);
    goto L_16985d9;
L_16985ba:
    XST((R(9)), x4_, 4);
    XST((R(9)+0x4ull), x5_, 4);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16985d9; }
    goto L_16985ce;
L_16985ce:
    ST64((R(9)), 0x0ull);
    goto L_16985d5;
L_16985d5:
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_16985d9;
L_16985d9:
    R(0) = LD64((R(11)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(11))), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(11)), r_);
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16985f4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1698371; }
    goto L_16985fa;
L_16985fa:
    R(10) = LD64((R(5)+0xffffffffffffff80ull));
    R(11) = LDS64((R(4)+0x38ull));
    R(3) = (uint32_t)(LDS32((R(4)+0x34ull)));
    goto L_1698607;
L_1698607:
    { uint64_t a_ = LD32((R(13)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(6) = LD64((R(5)+0x478ull));
    if (CC_E(&F)) { goto L_16986a6; }
    goto L_169861c;
L_169861c:
    { uint64_t a_ = LD64((R(6)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1698634; }
    goto L_1698623;
L_1698623:
    R(0) = LD64((R(6)+0x58ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(15)+R(0)), x0_, 4);
    goto L_1698634;
L_1698634:
    R(7) = LD64((R(5)+0xffffffffffffff90ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1698688; }
    goto L_1698644;
L_1698644:
    R(0) = (uint32_t)((R(7)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(0)*4));
    goto L_1698660;
L_1698660:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(9)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1698686ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1698660; }
    goto L_1698688;
L_1698688:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_16986a6; }
    goto L_169868d;
L_169868d:
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1698695;
L_1698695:
    R(0) = (uint32_t)(LD32((R(1)+R(9))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16986a4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1698695; }
    goto L_16986a6;
L_16986a6:
    R(0) = LD64((R(5)+0x420ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(7) = LD64((R(5)+0x458ull));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(0)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16986c7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16981a6; }
    goto L_16986cd;
L_16986cd:
    R(0) = LD64((R(5)+0x480ull));
    ST64((R(0)), R(9));
    goto L_16986dc;
L_16986d9:
    ST64((R(1)), R(9));
    goto L_16986dc;
L_16986dc:
    R(11) = (R(4)+0x4d8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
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
