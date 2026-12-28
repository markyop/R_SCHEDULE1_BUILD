#define LIFTED 1
#include "rt.h"
void F_1535de0(CPU* __restrict);
void F_1698720(CPU* __restrict);
void F_16999f0(CPU* __restrict);
void F_169a9e0(CPU* __restrict);
void F_169bbf0(CPU* __restrict);
void F_169cb10(CPU* __restrict);
void F_169db80(CPU* __restrict);
void F_169e870(CPU* __restrict);
void F_169f800(CPU* __restrict);
void F_7e6280(CPU* __restrict);

void F_1698720(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1698720:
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
    R(5) = (R(0)+0xfffffffffffffb28ull);
    { uint64_t a_ = R(4), b_ = 0x598ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x518ull));
    x_XORPS(&x0_, x0_);
    R(6) = LD64((R(5)+0x538ull));
    R(14) = R(1);
    R(8) = LD64((R(5)+0x530ull));
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f70450ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x1_ = x11_;
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = x0_;
    R(0) = LD64((R(5)+0x508ull));
    STS64((R(4)+0x28ull), R(0));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(7) = (uint32_t)(LD32((R(0)+0x4cull)));
    R(1) = R(13);
    R(0) = LD64((R(6)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)LD64((R(5)+0x530ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x0_, x11_);
    ST64((R(5)+0xffffffffffffff80ull), 0x0ull);
    ST32((R(5)+0xffffffffffffff88ull), 0x0ull);
    ST32((R(5)+0x538ull), 0xffffffffull);
    STS64((R(4)+0x60ull), 0x0ull);
    x2_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x2_, x2_);
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    ST64((R(5)+0xffffffffffffffa0ull), R(8));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x4e8ull), (uint64_t)(uint32_t)R(7));
    ST64((R(5)+0x520ull), R(1));
    x_ANDNPS(&x1_, x2_);
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    x_ORPS(&x1_, x0_);
    x2_ = x11_;
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x13_, 0);
    x_ANDPS(&x1_, x11_);
    x_PSHUFD(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x280ull), x4_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x13_, 0);
    x_ANDPS(&x1_, x11_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = x11_;
    x_PSHUFD(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(3)), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x290ull), x3_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6f270ull, 16);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x60ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x70ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x1_, XLDS(0x1f6f5b0ull, 16));
    x0_ = x1_;
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16988fd; }
    goto L_16988d6;
L_16988d6:
    x_XORPS(&x9_, x9_);
    x_XORPS(&x6_, x6_);
    XST((R(5)+0x80ull), x9_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(5)+0x90ull), x9_, 16);
    XST((R(5)+0xa0ull), x9_, 16);
    goto L_1698ac1;
L_16988fd:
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
    XST((R(5)+0x50ull), x3_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 146);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 146);
    XST((R(5)+0x30ull), x5_, 16);
    XST((R(5)+0x40ull), x4_, 16);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0xb0ull), x8_, 16);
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
    x_MULPS(&x0_, x4_);
    x_MULPS(&x5_, x6_);
    x_SUBPS(&x0_, x1_);
    x1_ = x11_;
    x_ANDNPS(&x1_, x5_);
    x5_ = x6_;
    x_UNPCKHPS(&x5_, x3_);
    x_UNPCKLPS(&x6_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    x_PSHUFD(&x2_, x0_, 146);
    x_PSHUFD(&x0_, x13_, 0);
    x_ANDPS(&x0_, x11_);
    XST((R(5)+0xc0ull), x3_, 16);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x100ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_UNPCKHPS(&x0_, x2_);
    x5_.q[1] = x0_.q[0];
    x_UNPCKLPS(&x2_, x2_);
    x4_ = x2_;
    XST((R(5)+0x2c0ull), x5_, 16);
    x0_ = x1_;
    x4_.q[0] = x6_.q[1];
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x6_.q[1] = x2_.q[0];
    x_XORPS(&x2_, x2_);
    x1_ = x0_;
    XST((R(5)+0x2a0ull), x6_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x2_, x0_);
    XST((R(5)+0x2b0ull), x4_, 16);
    XST((R(5)+0xe0ull), x2_, 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x7_ = x2_;
    XST((R(5)+0xd0ull), x1_, 16);
    x_ANDPS(&x7_, x1_);
    XST((R(5)+0xf0ull), x1_, 16);
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x7_, x2_);
    x9_ = x7_;
    x_MULPS(&x9_, x6_);
    x6_ = x7_;
    x_MULPS(&x6_, x4_);
    x_MULPS(&x7_, x5_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1698a98; }
    goto L_1698a73;
L_1698a73:
    R(2) = (R(5)+0x30ull);
    R(1) = (R(5)+0x3c0ull);
    R(4) -= 8; STS64(R(4), 0x1698a83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1535de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLD((R(0)), 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    x7_ = XLD((R(0)+0x20ull), 16);
    XST((R(5)), x9_, 16);
    XST((R(5)+0x10ull), x6_, 16);
    goto L_1698a98;
L_1698a98:
    x_PSHUFD(&x2_, x8_, 170);
    x_PSHUFD(&x1_, x8_, 85);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x9_, x0_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x7_, x2_);
    XST((R(5)), x9_, 16);
    XST((R(5)+0x10ull), x6_, 16);
    XST((R(5)+0x20ull), x7_, 16);
    goto L_1698ac1;
L_1698ac1:
    x4_ = XLDS(0x1f70010ull, 16);
    x8_ = x9_;
    x_XORPS(&x4_, XLD((R(3)+0x30ull), 16));
    x1_ = x7_;
    R(3) = LD64((R(14)+0x18ull));
    x3_ = x6_;
    x_UNPCKHPS(&x8_, x6_);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_PSHUFD(&x0_, x4_, 85);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULPS(&x3_, x0_);
    R(2) = LD64((R(3)+0x98ull));
    x_PSHUFD(&x0_, x4_, 0);
    XST((R(5)+0x300ull), x9_, 16);
    x_PSHUFD(&x2_, x4_, 170);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x320ull), x7_, 16);
    XST((R(5)+0x310ull), x6_, 16);
    x_ADDPS(&x3_, x1_);
    x1_ = x9_;
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_UNPCKLPS(&x9_, x6_);
    x_UNPCKHPS(&x0_, x7_);
    x_UNPCKLPS(&x7_, x7_);
    x8_.q[1] = x0_.q[0];
    x12_ = x7_;
    x12_.q[0] = x9_.q[1];
    x9_.q[1] = x7_.q[0];
    XST((R(5)+0x120ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x110ull), x3_, 16);
    XST((R(5)+0x130ull), x8_, 16);
    XST((R(5)+0x140ull), x12_, 16);
    XST((R(5)+0x150ull), x9_, 16);
    XST((R(5)+0x330ull), x1_, 16);
    XST((R(5)+0x2d0ull), x9_, 16);
    XST((R(5)+0x2e0ull), x12_, 16);
    XST((R(5)+0x2f0ull), x8_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1698bc6; }
    goto L_1698b8b;
L_1698b8b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(5)+0x530ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1698bc6; }
    goto L_1698b99;
L_1698b99:
    R(1) = (uint32_t)(LD8((R(3))));
    R(7) = (uint32_t)(LD8((R(3)+0x1ull)));
    R(0) = (R(1)+R(1)*2);
    R(14) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x68ull), R(14));
    STS64((R(4)+0x20ull), R(7));
    R(7) = (uint32_t)(LD32((R(5)+0x4e8ull)));
    goto L_1698bd4;
L_1698bc6:
    STS64((R(4)+0x20ull), R(15));
    STS64((R(4)+0x68ull), 0x1ull);
    goto L_1698bd4;
L_1698bd4:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(4)+0x30ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1698be7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = (R(4)+0x40ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1698bfaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x3ull);
    R(2) = (R(4)+0x50ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1698c0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x340ull);
    R(1) = (uint32_t)(0x8ull);
    goto L_1698c20;
L_1698c20:
    ST64((R(0)), R(15));
    ST64((R(0)+0x8ull), 0x1ull);
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1698c33ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1698c20; }
    goto L_1698c35;
L_1698c35:
    { uint64_t a_ = LDS64((R(4)+0x30ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1698c4a; }
    goto L_1698c3c;
L_1698c3c:
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x30ull), R(0));
    goto L_1698c4a;
L_1698c4a:
    { uint64_t a_ = LDS64((R(4)+0x40ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1698c5f; }
    goto L_1698c51;
L_1698c51:
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x48ull), R(15));
    STS64((R(4)+0x40ull), R(0));
    goto L_1698c5f;
L_1698c5f:
    { uint64_t a_ = LDS64((R(4)+0x50ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1698c77; }
    goto L_1698c66;
L_1698c66:
    R(0) = (R(5)+0x538ull);
    STS64((R(4)+0x58ull), R(15));
    STS64((R(4)+0x50ull), R(0));
    goto L_1698c77;
L_1698c77:
    R(0) = (uint32_t)(LD8((R(3)+0x2ull)));
    R(14) = (R(4)+0x60ull);
    ST8((R(5)+0x4e8ull), (uint64_t)(uint8_t)R(0));
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(0) = (uint32_t)(LD8((R(3)+0x6ull)));
    ST8((R(5)+0x4f8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0xaull)));
    ST8((R(5)+0x508ull), (uint64_t)(uint8_t)R(0));
    STS64((R(4)+0x78ull), R(7));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1698d6a; }
    goto L_1698cab;
L_1698cab:
    R(10) = (R(5)+0x510ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = (R(5)+0x340ull);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (R(3)+0x10ull);
    goto L_1698cd0;
L_1698cd0:
    R(7) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1698d10; }
    goto L_1698cdc;
L_1698cdc:
    ST32((R(5)+0x510ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(8)+R(10))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1698d10; }
    goto L_1698cef;
L_1698cef:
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
    goto L_1698d18;
L_1698d10:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(0x1ull);
    goto L_1698d18;
L_1698d18:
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
    if (CC_NE(&F)) { goto L_1698d42; }
    goto L_1698d34;
L_1698d34:
    ST64((R(2)), R(14));
    ST64((R(2)+0x8ull), R(15));
    ST8((R(4)+R(9)+0x70ull), (uint64_t)(uint8_t)R(12));
    goto L_1698d4d;
L_1698d42:
    R(15) = LD64((R(2)+0x8ull));
    R(14) = R(1);
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1698d4d;
L_1698d4d:
    R(7) = LDS64((R(4)+0x78ull));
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
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1698d64ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1698cd0; }
    goto L_1698d6a;
L_1698d6a:
    R(12) = LDS64((R(4)+0x28ull));
    R(1) = LD64((R(5)+0x540ull));
    { uint64_t a_ = LD32((R(12)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(10) = LD64((R(1)));
    if (CC_E(&F)) { goto L_1698f38; }
    goto L_1698d88;
L_1698d88:
    { uint64_t a_ = LD64((R(6)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1698da0; }
    goto L_1698d92;
L_1698d92:
    { uint64_t a_ = LD64((R(6)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1698ef7; }
    goto L_1698da0;
L_1698da0:
    R(9) = LD64((R(5)+0x528ull));
    x_XORPS(&x3_, x3_);
    R(0) = LD64((R(9)+0x100ull));
    R(2) = LD64((R(9)+0x60ull));
    R(1) = LD64((R(9)+0x80ull));
    R(8) = LD64((R(9)+0xa0ull));
    x2_ = XLD((R(0)+R(13)*4), 4);
    R(0) = LD64((R(9)+0xe0ull));
    x0_ = XLD((R(2)+R(13)*4), 4);
    x_ADDSS(&x2_, XLD((R(8)+R(13)*4), 4));
    x1_ = XLD((R(0)+R(13)*4), 4);
    R(0) = LD64((R(9)+0xc0ull));
    x_ADDSS(&x1_, XLD((R(1)+R(13)*4), 4));
    XST((R(5)+0xffffffffffffffe8ull), x2_, 4);
    x_ADDSS(&x0_, XLD((R(0)+R(13)*4), 4));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 8);
    memcpy(&x3_, &x0_, 8);
    { uint64_t a_ = LD8((R(9)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_.q[1] = x2_.q[0];
    if (CC_E(&F)) { goto L_1698e3b; }
    goto L_1698e13;
L_1698e13:
    R(0) = LD64((R(9)+0x4c0ull));
    x1_ = x11_;
    x0_ = XLD((R(0)+R(13)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    x_ANDPS(&x3_, x11_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x3_;
    x3_ = x1_;
    x_ORPS(&x3_, x0_);
    goto L_1698e3b;
L_1698e3b:
    R(0) = LD64((R(5)+0x4f0ull));
    R(1) = LD64((R(5)+0x520ull));
    x_PSHUFD(&x1_, x3_, 170);
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x1_, XLD((R(0)+0xa0ull), 16));
    x_MULPS(&x2_, XLD((R(0)+0x90ull), 16));
    x_PSHUFD(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(0)+0x80ull), 16));
    R(0) = LD64((R(6)+0x98ull));
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x170ull), x3_, 16);
    XST((R(5)+0x160ull), x2_, 16);
    x_ADDPS(&x3_, x2_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1698ea9; }
    goto L_1698e8d;
L_1698e8d:
    XST((R(0)+R(1)), x3_, 4);
    x1_ = x3_;
    x_PSHUFD(&x0_, x3_, 85);
    x1_.q[0] = x3_.q[1];
    XST((R(0)+R(1)+0x4ull), x0_, 4);
    XST((R(0)+R(1)+0x8ull), x1_, 4);
    goto L_1698ea9;
L_1698ea9:
    { uint64_t a_ = LD64((R(6)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1698ef0; }
    goto L_1698eb3;
L_1698eb3:
    R(0) = LD64((R(6)+0xa0ull));
    x1_ = x11_;
    x_MULPS(&x3_, x3_);
    x_PSHUFD(&x0_, x13_, 0);
    x_ANDPS(&x0_, x11_);
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    XST((R(0)+R(1)), x1_, 4);
    XST((R(5)+0x180ull), x1_, 16);
    goto L_1698ef0;
L_1698ef0:
    R(1) = LD64((R(5)+0x540ull));
    goto L_1698ef7;
L_1698ef7:
    R(0) = LD64((R(6)+0x50ull));
    R(11) = LD64((R(5)+0x518ull));
    R(15) = LD64((R(5)+0x520ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1698f46; }
    goto L_1698f0e;
L_1698f0e:
    x0_ = XLD((R(11)+0x30ull), 16);
    XST((R(0)+R(15)), x0_, 4);
    x_PSHUFD(&x2_, XLD((R(11)+0x30ull), 16), 85);
    XST((R(0)+R(15)+0x4ull), x2_, 4);
    x0_ = XLD((R(11)+0x30ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(0)+R(15)+0x8ull), x0_, 4);
    goto L_1698f46;
L_1698f38:
    R(15) = LD64((R(5)+0x520ull));
    R(11) = LD64((R(5)+0x518ull));
    goto L_1698f46;
L_1698f46:
    R(3) = LD64((R(5)+0x4e0ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_16999a6; }
    goto L_1698f5e;
L_1698f5e:
    x6_ = XLDS(0x1f6f6c0ull, 16);
    x_XORPS(&x7_, x7_);
    R(14) = LDS64((R(4)+0x20ull));
    R(0) = (uint32_t)(LD8((R(5)+0x501ull)));
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x13_ = XLDS(0x1f6f820ull, 16);
    R(1) = (uint32_t)(LD32((R(5)+0x500ull)));
    x5_ = XLDS(0x1f6e150ull, 4);
    XSTS((R(4)+0x500ull), x14_, 16);
    x14_ = XLDS(0x1f6ff80ull, 16);
    XSTS((R(4)+0x4f0ull), x15_, 16);
    x15_ = XLDS(0x1f6fb80ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x6_, 16);
    ST8((R(5)+0x4f0ull), (uint64_t)(uint8_t)R(0));
    goto L_1698fc0;
L_1698fc0:
    { uint64_t a_ = LD8((R(5)+0x4e8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1698fdd; }
    goto L_1698fc9;
L_1698fc9:
    x3_ = XLD((R(14)+0xfffffffffffffffcull), 8);
    x0_ = XLD((R(14)+0x4ull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_169913c;
L_1698fdd:
    R(2) = (uint32_t)(LD16((R(14))));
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
    if (CC_NE(&F)) { goto L_169900d; }
    goto L_1699006;
L_1699006:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1699039;
L_169900d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1699039; }
    goto L_1699012;
L_1699012:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    ST32((R(5)+0x520ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x520ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x520ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x520ull)));
    goto L_1699039;
L_1699039:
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
    R(2) = (uint32_t)(LD16((R(14)+0xfffffffffffffffeull)));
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
    if (CC_NE(&F)) { goto L_1699079; }
    goto L_1699072;
L_1699072:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16990a5;
L_1699079:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16990a5; }
    goto L_169907e;
L_169907e:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    ST32((R(5)+0x520ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x520ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x520ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x520ull)));
    goto L_16990a5;
L_16990a5:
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
    R(2) = (uint32_t)(LD16((R(14)+0xfffffffffffffffcull)));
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
    if (CC_NE(&F)) { goto L_16990e5; }
    goto L_16990de;
L_16990de:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1699111;
L_16990e5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1699111; }
    goto L_16990ea;
L_16990ea:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    ST32((R(5)+0x520ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x520ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x520ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x520ull)));
    goto L_1699111;
L_1699111:
    x0_ = XLDS((R(4)+0x20ull), 4);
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
    ST32((R(5)+0x520ull), (uint64_t)(uint32_t)R(2));
    x3_ = XLD((R(5)+0x520ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_169913c;
L_169913c:
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x_PSHUFD(&x1_, x3_, 170);
    x_MULPS(&x1_, XLD((R(11)+0x20ull), 16));
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x2_, XLD((R(11)+0x10ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(11)), 16));
    XST((R(5)+0x190ull), x2_, 16);
    XST((R(5)+0x1a0ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = XLD((R(11)+0x30ull), 16);
    x_ADDPS(&x2_, x1_);
    XST((R(10)), x2_, 4);
    x_PSHUFD(&x0_, x2_, 85);
    XST((R(10)+0x4ull), x0_, 4);
    x2_.q[0] = x2_.q[1];
    XST((R(10)+0x8ull), x2_, 4);
    { uint64_t a_ = LD8((R(5)+0x4f8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16991b2; }
    goto L_169919c;
L_169919c:
    R(0) = LDS64((R(4)+0x30ull));
    x0_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)), 8);
    x3_.q[1] = x0_.q[0];
    goto L_1699316;
L_16991b2:
    R(9) = LDS64((R(4)+0x30ull));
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
    if (CC_NE(&F)) { goto L_16991e8; }
    goto L_16991e1;
L_16991e1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1699214;
L_16991e8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1699214; }
    goto L_16991ed;
L_16991ed:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    ST32((R(5)+0x520ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x520ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x520ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x520ull)));
    goto L_1699214;
L_1699214:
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
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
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
    if (CC_NE(&F)) { goto L_1699254; }
    goto L_169924d;
L_169924d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1699280;
L_1699254:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1699280; }
    goto L_1699259;
L_1699259:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    ST32((R(5)+0x520ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x520ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x520ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x520ull)));
    goto L_1699280;
L_1699280:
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
    if (CC_NE(&F)) { goto L_16992bf; }
    goto L_16992b8;
L_16992b8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16992eb;
L_16992bf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16992eb; }
    goto L_16992c4;
L_16992c4:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    ST32((R(5)+0x520ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x520ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x520ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x520ull)));
    goto L_16992eb;
L_16992eb:
    x0_ = XLDS((R(4)+0x28ull), 4);
    x2_ = XLDS((R(4)+0x20ull), 4);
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
    ST32((R(5)+0x520ull), (uint64_t)(uint32_t)R(2));
    x3_ = XLD((R(5)+0x520ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_1699316;
L_1699316:
    x_PSHUFD(&x1_, x3_, 85);
    x0_ = x12_;
    x_MULPS(&x0_, x1_);
    x4_ = x9_;
    x_PSHUFD(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16), 0);
    x_PSHUFD(&x2_, x3_, 170);
    x_ANDPS(&x1_, x11_);
    x_MULPS(&x2_, x8_);
    XST((R(5)+0x1b0ull), x7_, 16);
    XST((R(5)+0x1e0ull), x7_, 16);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x4_, x2_);
    x2_ = x11_;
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
    XST((R(5)+0x1d0ull), x3_, 16);
    x_MULPS(&x1_, x13_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MINPS(&x1_, x14_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = x15_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x1c0ull), x2_, 16);
    x_MULPS(&x2_, x4_);
    x_ANDPS(&x3_, x2_);
    XST((R(10)+0xcull), x3_, 4);
    x_PSHUFD(&x0_, x3_, 85);
    XST((R(10)+0x10ull), x0_, 4);
    x3_.q[0] = x3_.q[1];
    XST((R(10)+0x14ull), x3_, 4);
    R(0) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = LDS64((R(4)+0x30ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x30ull), r_);
    }
    { uint64_t a_ = LD8((R(5)+0x508ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1699403; }
    goto L_16993e8;
L_16993e8:
    R(0) = LDS64((R(4)+0x40ull));
    x0_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)), 8);
    x6_ = XLD((R(0)+0xcull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_16995dd;
L_1699403:
    R(9) = LDS64((R(4)+0x40ull));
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
    if (CC_NE(&F)) { goto L_1699439; }
    goto L_1699432;
L_1699432:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1699465;
L_1699439:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1699465; }
    goto L_169943e;
L_169943e:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    ST32((R(5)+0x520ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x520ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x520ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x520ull)));
    goto L_1699465;
L_1699465:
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
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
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
    if (CC_NE(&F)) { goto L_16994a5; }
    goto L_169949e;
L_169949e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16994d1;
L_16994a5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16994d1; }
    goto L_16994aa;
L_16994aa:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    ST32((R(5)+0x520ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x520ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x520ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x520ull)));
    goto L_16994d1;
L_16994d1:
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
    if (CC_NE(&F)) { goto L_1699510; }
    goto L_1699509;
L_1699509:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169953c;
L_1699510:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169953c; }
    goto L_1699515;
L_1699515:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    ST32((R(5)+0x520ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x520ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x520ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x520ull)));
    goto L_169953c;
L_169953c:
    x0_ = XLDS((R(4)+0x28ull), 4);
    x2_ = XLDS((R(4)+0x20ull), 4);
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
    R(0) = (uint32_t)(LD16((R(9)+0x6ull)));
    ST32((R(5)+0x520ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x3_ = XLD((R(5)+0x520ull), 4);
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
    if (CC_NE(&F)) { goto L_1699598; }
    goto L_1699591;
L_1699591:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16995c4;
L_1699598:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16995c4; }
    goto L_169959d;
L_169959d:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    ST32((R(5)+0x520ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x520ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x520ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x520ull)));
    goto L_16995c4;
L_16995c4:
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
    ST32((R(5)+0x520ull), (uint64_t)(uint32_t)R(2));
    x6_ = XLD((R(5)+0x520ull), 4);
    goto L_16995dd;
L_16995dd:
    x_PSHUFD(&x0_, x3_, 170);
    x2_ = x11_;
    x_MULPS(&x0_, x8_);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x1_, x12_);
    x_PSHUFD(&x4_, x3_, 0);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_MULPS(&x4_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x1f0ull), x7_, 16);
    XST((R(5)+0x260ull), x7_, 16);
    XST((R(5)+0x210ull), x4_, 16);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x200ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16), 0);
    x_ANDPS(&x1_, x11_);
    x0_ = x4_;
    XST((R(5)+0x220ull), x4_, 16);
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_CMPPS(&x3_, x1_, 1);
    x_RSQRTPS(&x2_, x1_);
    XST((R(5)+0x240ull), x3_, 16);
    x_MULPS(&x2_, x13_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MINPS(&x2_, x14_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x15_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x4_, x1_);
    XST((R(5)+0x230ull), x1_, 16);
    x_ANDPS(&x3_, x4_);
    XST((R(5)+0x250ull), x4_, 16);
    XST((R(10)+0x18ull), x3_, 4);
    x_PSHUFD(&x0_, x3_, 85);
    XST((R(10)+0x1cull), x0_, 4);
    x3_.q[0] = x3_.q[1];
    XST((R(10)+0x20ull), x3_, 4);
    XST((R(10)+0x24ull), x6_, 4);
    R(8) = LDS64((R(4)+0x50ull));
    R(0) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = LDS64((R(4)+0x40ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x40ull), r_);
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
    R(0) = (uint32_t)(LD8((R(5)+0x4f0ull)));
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
    ST32((R(10)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(0) = LDS64((R(4)+0x58ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LDS64((R(4)+0x50ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x50ull), r_);
    }
    { uint64_t a_ = R(10), b_ = 0x2cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16998cd; }
    goto L_169974f;
L_169974f:
    goto L_1699750;
L_1699750:
    R(9) = R(8);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = LD8((R(4)+R(8)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = LD64((R(5)+R(9)*8+0x340ull));
    if (CC_NE(&F)) { goto L_1699774; }
    goto L_1699766;
L_1699766:
    x1_ = XLD((R(3)), 4);
    x0_ = XLD((R(3)+0x4ull), 4);
    goto L_169985d;
L_1699774:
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
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16997a2; }
    goto L_169979b;
L_169979b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16997cd;
L_16997a2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16997cd; }
    goto L_16997a7;
L_16997a7:
    R(0) = (uint32_t)((R(7)+0x38800000ull));
    ST32((R(5)+0x520ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x520ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x520ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x520ull)));
    goto L_16997cd;
L_16997cd:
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
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169980b; }
    goto L_1699804;
L_1699804:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1699836;
L_169980b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1699836; }
    goto L_1699810;
L_1699810:
    R(0) = (uint32_t)((R(3)+0x38800000ull));
    ST32((R(5)+0x520ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x520ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x520ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x520ull)));
    goto L_1699836;
L_1699836:
    x1_ = XLDS((R(4)+0x20ull), 4);
    R(7) = LDS64((R(4)+0x78ull));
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
    ST32((R(5)+0x520ull), (uint64_t)(uint32_t)R(2));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0x520ull), 4);
    goto L_169985d;
L_169985d:
    { uint64_t a_ = LD32((R(12)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169988a; }
    goto L_1699868;
L_1699868:
    { uint64_t a_ = LD64((R(6)+R(8)*8+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16998aa; }
    goto L_1699870;
L_1699870:
    R(0) = LD64((R(6)+R(8)*8+0x20ull));
    x_UNPCKLPS(&x1_, x0_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x270ull), x1_, 16);
    XST((R(0)+R(15)), x1_, 8);
    goto L_16998aa;
L_169988a:
    XST((R(10)), x1_, 4);
    XST((R(10)+0x4ull), x0_, 4);
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16998aa; }
    goto L_169989f;
L_169989f:
    ST64((R(10)), 0x0ull);
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_16998aa;
L_16998aa:
    R(0) = LD64((R(5)+R(9)*8+0x348ull));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD64((R(5)+R(9)*8+0x340ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+R(9)*8+0x340ull), r_);
    }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16998c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1699750; }
    goto L_16998c6;
L_16998c6:
    R(3) = LD64((R(5)+0x4e0ull));
    goto L_16998cd;
L_16998cd:
    { uint64_t a_ = LD32((R(12)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1699967; }
    goto L_16998dc;
L_16998dc:
    { uint64_t a_ = LD64((R(6)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16998f5; }
    goto L_16998e3;
L_16998e3:
    R(0) = LD64((R(6)+0x58ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(15)+R(0)), x0_, 4);
    goto L_16998f5;
L_16998f5:
    R(2) = LD64((R(5)+0xffffffffffffff98ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(11) = LD64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1699948; }
    goto L_1699906;
L_1699906:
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
    goto L_1699920;
L_1699920:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1699946ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1699920; }
    goto L_1699948;
L_1699948:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1699967; }
    goto L_169994d;
L_169994d:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_1699956;
L_1699956:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1699965ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1699956; }
    goto L_1699967;
L_1699967:
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    x6_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(11) = LD64((R(5)+0x518ull));
    R(2) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1699982ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1698fc0; }
    goto L_1699988;
L_1699988:
    R(0) = LD64((R(5)+0x540ull));
    ST64((R(0)), R(10));
    x15_ = XLDS((R(4)+0x4f0ull), 16);
    x14_ = XLDS((R(4)+0x500ull), 16);
    goto L_16999a9;
L_16999a6:
    ST64((R(1)), R(10));
    goto L_16999a9;
L_16999a9:
    R(11) = (R(4)+0x598ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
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

void F_16999f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_16999f0:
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
    R(5) = (R(0)+0xfffffffffffffb88ull);
    { uint64_t a_ = R(4), b_ = 0x538ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x4b8ull));
    x_XORPS(&x0_, x0_);
    R(8) = LD64((R(5)+0x4d0ull));
    R(14) = R(1);
    R(6) = LD64((R(5)+0x4d8ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = x0_;
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f70450ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x1_ = x11_;
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    R(0) = LD64((R(5)+0x4a8ull));
    STS64((R(4)+0x20ull), R(0));
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = R(13);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(7) = (uint32_t)(LD32((R(0)+0x4cull)));
    R(0) = LD64((R(6)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)LD64((R(5)+0x4d0ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x0_, x11_);
    STS64((R(4)+0x68ull), 0x0ull);
    STS32((R(4)+0x70ull), 0x0ull);
    ST32((R(5)+0x4d0ull), 0xffffffffull);
    STS64((R(4)+0x48ull), 0x0ull);
    x2_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x2_, x2_);
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    ST64((R(5)+0xffffffffffffff88ull), R(8));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x488ull), (uint64_t)(uint32_t)R(7));
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    x_ANDNPS(&x1_, x2_);
    ST64((R(5)+0x4b0ull), R(1));
    x_ORPS(&x1_, x0_);
    x2_ = x11_;
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x9_, 0);
    x_ANDPS(&x1_, x11_);
    x_PSHUFD(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x1c0ull), x4_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x9_, 0);
    x_ANDPS(&x1_, x11_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = x11_;
    x_PSHUFD(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(3)), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x230ull), x3_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6f270ull, 16);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x40ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x50ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x1_, XLDS(0x1f6f5b0ull, 16));
    x0_ = x1_;
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1699bc5; }
    goto L_1699ba4;
L_1699ba4:
    x_XORPS(&x10_, x10_);
    x_XORPS(&x3_, x3_);
    XST((R(5)+0x60ull), x10_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(5)+0x70ull), x10_, 16);
    XST((R(5)+0x80ull), x10_, 16);
    goto L_1699d86;
L_1699bc5:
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
    XST((R(5)+0x30ull), x3_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 146);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x10ull), x5_, 16);
    x_PSHUFD(&x0_, x3_, 146);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0x20ull), x4_, 16);
    XST((R(5)+0x90ull), x8_, 16);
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
    x1_ = x11_;
    x_ANDNPS(&x1_, x5_);
    x5_ = x6_;
    x_UNPCKHPS(&x5_, x3_);
    x_UNPCKLPS(&x6_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    x_PSHUFD(&x2_, x0_, 146);
    x_PSHUFD(&x0_, x9_, 0);
    x_ANDPS(&x0_, x11_);
    XST((R(5)+0xa0ull), x3_, 16);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0xe0ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_UNPCKHPS(&x0_, x2_);
    x5_.q[1] = x0_.q[0];
    x_UNPCKLPS(&x2_, x2_);
    x4_ = x2_;
    XST((R(5)+0x260ull), x5_, 16);
    x0_ = x1_;
    x4_.q[0] = x6_.q[1];
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x6_.q[1] = x2_.q[0];
    x_XORPS(&x2_, x2_);
    x1_ = x0_;
    XST((R(5)+0x240ull), x6_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x2_, x0_);
    XST((R(5)+0x250ull), x4_, 16);
    XST((R(5)+0xc0ull), x2_, 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x7_ = x2_;
    XST((R(5)+0xb0ull), x1_, 16);
    x_ANDPS(&x7_, x1_);
    XST((R(5)+0xd0ull), x1_, 16);
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x7_, x2_);
    x10_ = x7_;
    x_MULPS(&x10_, x6_);
    x3_ = x7_;
    x_MULPS(&x3_, x4_);
    x_MULPS(&x7_, x5_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1699d5d; }
    goto L_1699d38;
L_1699d38:
    R(2) = (R(5)+0x10ull);
    R(1) = (R(5)+0x360ull);
    R(4) -= 8; STS64(R(4), 0x1699d48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1535de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD((R(0)), 16);
    x3_ = XLD((R(0)+0x10ull), 16);
    x7_ = XLD((R(0)+0x20ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x10_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    goto L_1699d5d;
L_1699d5d:
    x_PSHUFD(&x2_, x8_, 170);
    x_PSHUFD(&x1_, x8_, 85);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x10_, x0_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0xffffffffffffffe0ull), x10_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    XST((R(5)), x7_, 16);
    goto L_1699d86;
L_1699d86:
    x1_ = XLDS(0x1f70010ull, 16);
    x8_ = x10_;
    x_XORPS(&x1_, XLD((R(3)+0x30ull), 16));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(14)+0x18ull));
    x_PSHUFD(&x0_, x1_, 170);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_MULPS(&x0_, x7_);
    x_PSHUFD(&x2_, x1_, 85);
    R(2) = LD64((R(3)+0x98ull));
    x_UNPCKHPS(&x8_, x3_);
    XST((R(5)+0x2a0ull), x10_, 16);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0x2c0ull), x7_, 16);
    XST((R(5)+0x2b0ull), x3_, 16);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 0);
    x1_ = x10_;
    x_UNPCKLPS(&x10_, x3_);
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_UNPCKHPS(&x0_, x7_);
    x_UNPCKLPS(&x7_, x7_);
    x8_.q[1] = x0_.q[0];
    x13_ = x7_;
    x13_.q[0] = x10_.q[1];
    x10_.q[1] = x7_.q[0];
    XST((R(5)+0x100ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0xf0ull), x2_, 16);
    XST((R(5)+0x110ull), x8_, 16);
    XST((R(5)+0x120ull), x13_, 16);
    XST((R(5)+0x130ull), x10_, 16);
    XST((R(5)+0x2d0ull), x1_, 16);
    XST((R(5)+0x270ull), x10_, 16);
    XST((R(5)+0x280ull), x13_, 16);
    XST((R(5)+0x290ull), x8_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1699e87; }
    goto L_1699e4a;
L_1699e4a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(5)+0x4a8ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1699e87; }
    goto L_1699e58;
L_1699e58:
    R(1) = (uint32_t)(LD8((R(3))));
    R(7) = (uint32_t)(LD8((R(3)+0x1ull)));
    R(0) = (R(1)+R(1)*2);
    R(14) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x50ull), R(14));
    ST64((R(5)+0x4c0ull), R(7));
    R(7) = (uint32_t)(LD32((R(5)+0x488ull)));
    goto L_1699e97;
L_1699e87:
    ST64((R(5)+0x4c0ull), R(15));
    STS64((R(4)+0x50ull), 0x1ull);
    goto L_1699e97;
L_1699e97:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(4)+0x28ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1699eaaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1699ebcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x3ull);
    R(2) = (R(4)+0x38ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1699ecfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x2e0ull);
    R(1) = (uint32_t)(0x8ull);
    goto L_1699ee0;
L_1699ee0:
    ST64((R(0)), R(15));
    ST64((R(0)+0x8ull), 0x1ull);
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1699ef3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1699ee0; }
    goto L_1699ef5;
L_1699ef5:
    { uint64_t a_ = LDS64((R(4)+0x28ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1699f0b; }
    goto L_1699efc;
L_1699efc:
    R(0) = (R(4)+0x68ull);
    STS64((R(4)+0x30ull), R(15));
    STS64((R(4)+0x28ull), R(0));
    goto L_1699f0b;
L_1699f0b:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffff90ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1699f1d; }
    goto L_1699f11;
L_1699f11:
    R(0) = (R(5)+0xffffffffffffffb0ull);
    ST64((R(5)+0xffffffffffffff98ull), R(15));
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    goto L_1699f1d;
L_1699f1d:
    { uint64_t a_ = LDS64((R(4)+0x38ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1699f35; }
    goto L_1699f24;
L_1699f24:
    R(0) = (R(5)+0x4d0ull);
    STS64((R(4)+0x40ull), R(15));
    STS64((R(4)+0x38ull), R(0));
    goto L_1699f35;
L_1699f35:
    R(0) = (uint32_t)(LD8((R(3)+0x2ull)));
    R(14) = (R(4)+0x48ull);
    ST8((R(5)+0x488ull), (uint64_t)(uint8_t)R(0));
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(0) = (uint32_t)(LD8((R(3)+0x6ull)));
    ST8((R(5)+0x498ull), (uint64_t)(uint8_t)R(0));
    STS64((R(4)+0x60ull), R(7));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169a018; }
    goto L_1699f5f;
L_1699f5f:
    R(10) = (R(5)+0x4d8ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = (R(5)+0x2e0ull);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (R(3)+0x10ull);
    goto L_1699f80;
L_1699f80:
    R(11) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1699fbf; }
    goto L_1699f8c;
L_1699f8c:
    ST32((R(5)+0x4d8ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(8)+R(10))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1699fbf; }
    goto L_1699f9f;
L_1699f9f:
    R(1) = (uint32_t)(LD8((R(8))));
    R(0) = (R(1)+R(1)*2);
    R(7) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1699fc6;
L_1699fbf:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)(0x1ull);
    goto L_1699fc6;
L_1699fc6:
    ST64((R(2)), R(0));
    ST64((R(2)+0x8ull), R(7));
    { uint64_t a_ = LD8((R(8)+0x2ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = LD64((R(2)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(4)+R(9)+0x58ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1699ff0; }
    goto L_1699fe2;
L_1699fe2:
    ST64((R(2)), R(14));
    ST64((R(2)+0x8ull), R(15));
    ST8((R(4)+R(9)+0x58ull), (uint64_t)(uint8_t)R(12));
    goto L_1699ffb;
L_1699ff0:
    R(15) = LD64((R(2)+0x8ull));
    R(14) = R(1);
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1699ffb;
L_1699ffb:
    R(7) = LDS64((R(4)+0x60ull));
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
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169a012ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1699f80; }
    goto L_169a018;
L_169a018:
    R(12) = LDS64((R(4)+0x20ull));
    R(1) = LD64((R(5)+0x4e0ull));
    { uint64_t a_ = LD32((R(12)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(10) = LD64((R(1)));
    if (CC_E(&F)) { goto L_169a1e6; }
    goto L_169a036;
L_169a036:
    { uint64_t a_ = LD64((R(6)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169a04e; }
    goto L_169a040;
L_169a040:
    { uint64_t a_ = LD64((R(6)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169a1a5; }
    goto L_169a04e;
L_169a04e:
    R(9) = LD64((R(5)+0x4c8ull));
    x_XORPS(&x3_, x3_);
    R(0) = LD64((R(9)+0x100ull));
    R(2) = LD64((R(9)+0x60ull));
    R(1) = LD64((R(9)+0x80ull));
    R(8) = LD64((R(9)+0xa0ull));
    x2_ = XLD((R(0)+R(13)*4), 4);
    R(0) = LD64((R(9)+0xe0ull));
    x0_ = XLD((R(2)+R(13)*4), 4);
    x_ADDSS(&x2_, XLD((R(8)+R(13)*4), 4));
    x1_ = XLD((R(0)+R(13)*4), 4);
    R(0) = LD64((R(9)+0xc0ull));
    x_ADDSS(&x1_, XLD((R(1)+R(13)*4), 4));
    XST((R(5)+0xffffffffffffffa8ull), x2_, 4);
    x_ADDSS(&x0_, XLD((R(0)+R(13)*4), 4));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 8);
    memcpy(&x3_, &x0_, 8);
    { uint64_t a_ = LD8((R(9)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_.q[1] = x2_.q[0];
    if (CC_E(&F)) { goto L_169a0e9; }
    goto L_169a0c1;
L_169a0c1:
    R(0) = LD64((R(9)+0x4c0ull));
    x1_ = x11_;
    x0_ = XLD((R(0)+R(13)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    x_ANDPS(&x3_, x11_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x3_;
    x3_ = x1_;
    x_ORPS(&x3_, x0_);
    goto L_169a0e9;
L_169a0e9:
    R(0) = LD64((R(5)+0x490ull));
    R(1) = LD64((R(5)+0x4b0ull));
    x_PSHUFD(&x1_, x3_, 170);
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x1_, XLD((R(0)+0xa0ull), 16));
    x_MULPS(&x2_, XLD((R(0)+0x90ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(0)+0x80ull), 16));
    R(0) = LD64((R(6)+0x98ull));
    XST((R(5)+0x140ull), x2_, 16);
    XST((R(5)+0x150ull), x1_, 16);
    x_ADDPS(&x2_, x1_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169a157; }
    goto L_169a13b;
L_169a13b:
    XST((R(0)+R(1)), x2_, 4);
    x1_ = x2_;
    x_PSHUFD(&x0_, x2_, 85);
    x1_.q[0] = x2_.q[1];
    XST((R(0)+R(1)+0x4ull), x0_, 4);
    XST((R(0)+R(1)+0x8ull), x1_, 4);
    goto L_169a157;
L_169a157:
    { uint64_t a_ = LD64((R(6)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169a19e; }
    goto L_169a161;
L_169a161:
    R(0) = LD64((R(6)+0xa0ull));
    x1_ = x11_;
    x_MULPS(&x2_, x2_);
    x_PSHUFD(&x0_, x9_, 0);
    x_ANDPS(&x0_, x11_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    XST((R(0)+R(1)), x1_, 4);
    XST((R(5)+0x160ull), x1_, 16);
    goto L_169a19e;
L_169a19e:
    R(1) = LD64((R(5)+0x4e0ull));
    goto L_169a1a5;
L_169a1a5:
    R(0) = LD64((R(6)+0x50ull));
    R(11) = LD64((R(5)+0x4b8ull));
    R(15) = LD64((R(5)+0x4b0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169a1f4; }
    goto L_169a1bc;
L_169a1bc:
    x0_ = XLD((R(11)+0x30ull), 16);
    XST((R(0)+R(15)), x0_, 4);
    x_PSHUFD(&x2_, XLD((R(11)+0x30ull), 16), 85);
    XST((R(0)+R(15)+0x4ull), x2_, 4);
    x0_ = XLD((R(11)+0x30ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(0)+R(15)+0x8ull), x0_, 4);
    goto L_169a1f4;
L_169a1e6:
    R(15) = LD64((R(5)+0x4b0ull));
    R(11) = LD64((R(5)+0x4b8ull));
    goto L_169a1f4;
L_169a1f4:
    R(3) = LD64((R(5)+0x480ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_169a992; }
    goto L_169a20c;
L_169a20c:
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_XORPS(&x7_, x7_);
    R(14) = LD64((R(5)+0x4c0ull));
    R(0) = (uint32_t)(LD8((R(5)+0x4a1ull)));
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x4a0ull)));
    x5_ = XLDS(0x1f6e150ull, 4);
    XSTS((R(4)+0x4a0ull), x14_, 16);
    x14_ = XLDS(0x1f6ff80ull, 16);
    x_PSHUFD(&x6_, x9_, 0);
    x9_ = XLDS(0x1f6f820ull, 16);
    x_ANDPS(&x6_, x11_);
    XSTS((R(4)+0x490ull), x15_, 16);
    x15_ = XLDS(0x1f6fb80ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    ST8((R(5)+0x490ull), (uint64_t)(uint8_t)R(0));
    goto L_169a274;
L_169a274:
    { uint64_t a_ = LD8((R(5)+0x488ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169a291; }
    goto L_169a27d;
L_169a27d:
    x3_ = XLD((R(14)+0xfffffffffffffffcull), 8);
    x0_ = XLD((R(14)+0x4ull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_169a3f4;
L_169a291:
    R(2) = (uint32_t)(LD16((R(14))));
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
    if (CC_NE(&F)) { goto L_169a2c1; }
    goto L_169a2ba;
L_169a2ba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169a2ed;
L_169a2c1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169a2ed; }
    goto L_169a2c6;
L_169a2c6:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    ST32((R(5)+0x4b0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4b0ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4b0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4b0ull)));
    goto L_169a2ed;
L_169a2ed:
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
    ST32((R(5)+0x4c0ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD16((R(14)+0xfffffffffffffffeull)));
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
    if (CC_NE(&F)) { goto L_169a32f; }
    goto L_169a328;
L_169a328:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169a35b;
L_169a32f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169a35b; }
    goto L_169a334;
L_169a334:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    ST32((R(5)+0x4b0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4b0ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4b0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4b0ull)));
    goto L_169a35b;
L_169a35b:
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
    R(2) = (uint32_t)(LD16((R(14)+0xfffffffffffffffcull)));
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
    if (CC_NE(&F)) { goto L_169a39b; }
    goto L_169a394;
L_169a394:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169a3c7;
L_169a39b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169a3c7; }
    goto L_169a3a0;
L_169a3a0:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    ST32((R(5)+0x4b0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4b0ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4b0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4b0ull)));
    goto L_169a3c7;
L_169a3c7:
    x0_ = XLDS((R(4)+0x20ull), 4);
    x2_ = XLD((R(5)+0x4c0ull), 4);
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
    ST32((R(5)+0x4b0ull), (uint64_t)(uint32_t)R(2));
    x3_ = XLD((R(5)+0x4b0ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_169a3f4;
L_169a3f4:
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x_PSHUFD(&x1_, x3_, 170);
    x_MULPS(&x1_, XLD((R(11)+0x20ull), 16));
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x2_, XLD((R(11)+0x10ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(11)), 16));
    XST((R(5)+0x170ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x180ull), x1_, 16);
    x_ADDPS(&x2_, XLD((R(11)+0x30ull), 16));
    XST((R(10)), x2_, 4);
    x_PSHUFD(&x0_, x2_, 85);
    XST((R(10)+0x4ull), x0_, 4);
    x2_.q[0] = x2_.q[1];
    XST((R(10)+0x8ull), x2_, 4);
    { uint64_t a_ = LD8((R(5)+0x498ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169a467; }
    goto L_169a451;
L_169a451:
    R(0) = LDS64((R(4)+0x28ull));
    x0_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)), 8);
    x3_.q[1] = x0_.q[0];
    goto L_169a5cf;
L_169a467:
    R(9) = LDS64((R(4)+0x28ull));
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
    if (CC_NE(&F)) { goto L_169a49d; }
    goto L_169a496;
L_169a496:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169a4c9;
L_169a49d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169a4c9; }
    goto L_169a4a2;
L_169a4a2:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    ST32((R(5)+0x4b0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4b0ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4b0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4b0ull)));
    goto L_169a4c9;
L_169a4c9:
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
    ST32((R(5)+0x4c0ull), (uint64_t)(uint32_t)R(2));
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
    if (CC_NE(&F)) { goto L_169a50b; }
    goto L_169a504;
L_169a504:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169a537;
L_169a50b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169a537; }
    goto L_169a510;
L_169a510:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    ST32((R(5)+0x4b0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4b0ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4b0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4b0ull)));
    goto L_169a537;
L_169a537:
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
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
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
    if (CC_NE(&F)) { goto L_169a576; }
    goto L_169a56f;
L_169a56f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169a5a2;
L_169a576:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169a5a2; }
    goto L_169a57b;
L_169a57b:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    ST32((R(5)+0x4b0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4b0ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4b0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4b0ull)));
    goto L_169a5a2;
L_169a5a2:
    x0_ = XLDS((R(4)+0x20ull), 4);
    x2_ = XLD((R(5)+0x4c0ull), 4);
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
    ST32((R(5)+0x4b0ull), (uint64_t)(uint32_t)R(2));
    x3_ = XLD((R(5)+0x4b0ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_169a5cf;
L_169a5cf:
    x_PSHUFD(&x1_, x3_, 85);
    x0_ = x13_;
    x_MULPS(&x0_, x1_);
    x4_ = x10_;
    x_PSHUFD(&x2_, x3_, 170);
    x1_ = x11_;
    x_MULPS(&x2_, x8_);
    XST((R(5)+0x190ull), x7_, 16);
    XST((R(5)+0x200ull), x7_, 16);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_MULPS(&x4_, x0_);
    XST((R(5)+0x1a0ull), x2_, 16);
    XST((R(5)+0x1b0ull), x4_, 16);
    x_ADDPS(&x4_, x2_);
    x0_ = x4_;
    XST((R(5)+0x220ull), x4_, 16);
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x6_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x_CMPPS(&x3_, x2_, 1);
    x_RSQRTPS(&x1_, x2_);
    XST((R(5)+0x1e0ull), x3_, 16);
    x_MULPS(&x1_, x9_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MINPS(&x1_, x14_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = x15_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x1d0ull), x2_, 16);
    x_MULPS(&x2_, x4_);
    x_ANDPS(&x3_, x2_);
    XST((R(5)+0x1f0ull), x2_, 16);
    XST((R(10)+0xcull), x3_, 4);
    x_PSHUFD(&x0_, x3_, 85);
    XST((R(10)+0x10ull), x0_, 4);
    x3_.q[0] = x3_.q[1];
    XST((R(10)+0x14ull), x3_, 4);
    R(8) = LDS64((R(4)+0x38ull));
    R(0) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = LDS64((R(4)+0x28ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x28ull), r_);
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
    R(0) = (uint32_t)(LD8((R(5)+0x490ull)));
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
    R(0) = LDS64((R(4)+0x40ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LDS64((R(4)+0x38ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x38ull), r_);
    }
    { uint64_t a_ = R(10), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169a8c1; }
    goto L_169a73a;
L_169a73a:
    goto L_169a740;
L_169a740:
    R(9) = R(8);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = LD8((R(4)+R(8)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = LD64((R(5)+R(9)*8+0x2e0ull));
    if (CC_NE(&F)) { goto L_169a764; }
    goto L_169a756;
L_169a756:
    x1_ = XLD((R(3)), 4);
    x0_ = XLD((R(3)+0x4ull), 4);
    goto L_169a851;
L_169a764:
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
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169a792; }
    goto L_169a78b;
L_169a78b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169a7bd;
L_169a792:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169a7bd; }
    goto L_169a797;
L_169a797:
    R(0) = (uint32_t)((R(7)+0x38800000ull));
    ST32((R(5)+0x4b0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4b0ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4b0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4b0ull)));
    goto L_169a7bd;
L_169a7bd:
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
    ST32((R(5)+0x4c0ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169a7fd; }
    goto L_169a7f6;
L_169a7f6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169a828;
L_169a7fd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169a828; }
    goto L_169a802;
L_169a802:
    R(0) = (uint32_t)((R(3)+0x38800000ull));
    ST32((R(5)+0x4b0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4b0ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4b0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4b0ull)));
    goto L_169a828;
L_169a828:
    x1_ = XLD((R(5)+0x4c0ull), 4);
    R(7) = LDS64((R(4)+0x60ull));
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
    ST32((R(5)+0x4b0ull), (uint64_t)(uint32_t)R(2));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0x4b0ull), 4);
    goto L_169a851;
L_169a851:
    { uint64_t a_ = LD32((R(12)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169a87e; }
    goto L_169a85c;
L_169a85c:
    { uint64_t a_ = LD64((R(6)+R(8)*8+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169a89e; }
    goto L_169a864;
L_169a864:
    R(0) = LD64((R(6)+R(8)*8+0x20ull));
    x_UNPCKLPS(&x1_, x0_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x210ull), x1_, 16);
    XST((R(0)+R(15)), x1_, 8);
    goto L_169a89e;
L_169a87e:
    XST((R(10)), x1_, 4);
    XST((R(10)+0x4ull), x0_, 4);
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169a89e; }
    goto L_169a893;
L_169a893:
    ST64((R(10)), 0x0ull);
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_169a89e;
L_169a89e:
    R(0) = LD64((R(5)+R(9)*8+0x2e8ull));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD64((R(5)+R(9)*8+0x2e0ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+R(9)*8+0x2e0ull), r_);
    }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169a8b4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169a740; }
    goto L_169a8ba;
L_169a8ba:
    R(3) = LD64((R(5)+0x480ull));
    goto L_169a8c1;
L_169a8c1:
    { uint64_t a_ = LD32((R(12)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169a957; }
    goto L_169a8d0;
L_169a8d0:
    { uint64_t a_ = LD64((R(6)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169a8e9; }
    goto L_169a8d7;
L_169a8d7:
    R(0) = LD64((R(6)+0x58ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(15)+R(0)), x0_, 4);
    goto L_169a8e9;
L_169a8e9:
    R(2) = LD64((R(5)+0xffffffffffffff80ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(11) = LD64((R(5)+0xffffffffffffff88ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_169a938; }
    goto L_169a8fa;
L_169a8fa:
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
    goto L_169a910;
L_169a910:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169a936ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169a910; }
    goto L_169a938;
L_169a938:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_169a957; }
    goto L_169a93d;
L_169a93d:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_169a946;
L_169a946:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169a955ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169a946; }
    goto L_169a957;
L_169a957:
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    R(11) = LD64((R(5)+0x4b8ull));
    R(2) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169a96eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169a274; }
    goto L_169a974;
L_169a974:
    R(0) = LD64((R(5)+0x4e0ull));
    ST64((R(0)), R(10));
    x15_ = XLDS((R(4)+0x490ull), 16);
    x14_ = XLDS((R(4)+0x4a0ull), 16);
    goto L_169a995;
L_169a992:
    ST64((R(1)), R(10));
    goto L_169a995;
L_169a995:
    R(11) = (R(4)+0x538ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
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

void F_169a9e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_169a9e0:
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
    R(5) = (R(0)+0xfffffffffffffb68ull);
    { uint64_t a_ = R(4), b_ = 0x558ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x4d8ull));
    x_XORPS(&x0_, x0_);
    R(7) = LD64((R(5)+0x4f8ull));
    R(14) = R(1);
    R(8) = LD64((R(5)+0x4f0ull));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f70450ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x1_ = x10_;
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = x0_;
    R(0) = LD64((R(5)+0x4c8ull));
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(6) = (uint32_t)(LD32((R(0)+0x4cull)));
    R(1) = R(13);
    R(0) = LD64((R(7)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)LD64((R(5)+0x4f0ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x0_, x10_);
    STS64((R(4)+0x68ull), 0x0ull);
    STS32((R(4)+0x70ull), 0x0ull);
    ST32((R(5)+0x4f8ull), 0xffffffffull);
    STS64((R(4)+0x48ull), 0x0ull);
    x2_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x2_, x2_);
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    ST64((R(5)+0xffffffffffffffa0ull), R(8));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x4a8ull), (uint64_t)(uint32_t)R(6));
    ST64((R(5)+0x4e0ull), R(1));
    x_ANDNPS(&x1_, x2_);
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    x_ORPS(&x1_, x0_);
    x2_ = x10_;
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x13_, 0);
    x_ANDPS(&x1_, x10_);
    x_PSHUFD(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x240ull), x4_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x13_, 0);
    x_ANDPS(&x1_, x10_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = x10_;
    x_PSHUFD(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(3)), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x250ull), x3_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6f270ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x60ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x70ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x1_, XLDS(0x1f6f5b0ull, 16));
    x0_ = x1_;
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169abbe; }
    goto L_169ab97;
L_169ab97:
    x_XORPS(&x9_, x9_);
    x_XORPS(&x6_, x6_);
    XST((R(5)+0x80ull), x9_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(5)+0x90ull), x9_, 16);
    XST((R(5)+0xa0ull), x9_, 16);
    goto L_169ad82;
L_169abbe:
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
    XST((R(5)+0x50ull), x3_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 146);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 146);
    XST((R(5)+0x30ull), x5_, 16);
    XST((R(5)+0x40ull), x4_, 16);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0xb0ull), x8_, 16);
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
    x_MULPS(&x0_, x4_);
    x_MULPS(&x5_, x6_);
    x_SUBPS(&x0_, x1_);
    x1_ = x10_;
    x_ANDNPS(&x1_, x5_);
    x5_ = x6_;
    x_UNPCKHPS(&x5_, x3_);
    x_UNPCKLPS(&x6_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    x_PSHUFD(&x2_, x0_, 146);
    x_PSHUFD(&x0_, x13_, 0);
    x_ANDPS(&x0_, x10_);
    XST((R(5)+0xc0ull), x3_, 16);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x100ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_UNPCKHPS(&x0_, x2_);
    x5_.q[1] = x0_.q[0];
    x_UNPCKLPS(&x2_, x2_);
    x4_ = x2_;
    XST((R(5)+0x280ull), x5_, 16);
    x0_ = x1_;
    x4_.q[0] = x6_.q[1];
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x6_.q[1] = x2_.q[0];
    x_XORPS(&x2_, x2_);
    x1_ = x0_;
    XST((R(5)+0x260ull), x6_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x2_, x0_);
    XST((R(5)+0x270ull), x4_, 16);
    XST((R(5)+0xe0ull), x2_, 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x7_ = x2_;
    XST((R(5)+0xd0ull), x1_, 16);
    x_ANDPS(&x7_, x1_);
    XST((R(5)+0xf0ull), x1_, 16);
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x7_, x2_);
    x9_ = x7_;
    x_MULPS(&x9_, x6_);
    x6_ = x7_;
    x_MULPS(&x6_, x4_);
    x_MULPS(&x7_, x5_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169ad59; }
    goto L_169ad34;
L_169ad34:
    R(2) = (R(5)+0x30ull);
    R(1) = (R(5)+0x380ull);
    R(4) -= 8; STS64(R(4), 0x169ad44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1535de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLD((R(0)), 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    x7_ = XLD((R(0)+0x20ull), 16);
    XST((R(5)), x9_, 16);
    XST((R(5)+0x10ull), x6_, 16);
    goto L_169ad59;
L_169ad59:
    x_PSHUFD(&x2_, x8_, 170);
    x_PSHUFD(&x1_, x8_, 85);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x9_, x0_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x7_, x2_);
    XST((R(5)), x9_, 16);
    XST((R(5)+0x10ull), x6_, 16);
    XST((R(5)+0x20ull), x7_, 16);
    goto L_169ad82;
L_169ad82:
    x4_ = XLDS(0x1f70010ull, 16);
    x8_ = x9_;
    x_XORPS(&x4_, XLD((R(3)+0x30ull), 16));
    x1_ = x7_;
    R(3) = LD64((R(14)+0x18ull));
    x3_ = x6_;
    x_UNPCKHPS(&x8_, x6_);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_PSHUFD(&x0_, x4_, 85);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULPS(&x3_, x0_);
    R(2) = LD64((R(3)+0x98ull));
    x_PSHUFD(&x0_, x4_, 0);
    XST((R(5)+0x2c0ull), x9_, 16);
    x_PSHUFD(&x2_, x4_, 170);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x2e0ull), x7_, 16);
    XST((R(5)+0x2d0ull), x6_, 16);
    x_ADDPS(&x3_, x1_);
    x1_ = x9_;
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_UNPCKLPS(&x9_, x6_);
    x_UNPCKHPS(&x0_, x7_);
    x_UNPCKLPS(&x7_, x7_);
    x8_.q[1] = x0_.q[0];
    x12_ = x7_;
    x12_.q[0] = x9_.q[1];
    x9_.q[1] = x7_.q[0];
    XST((R(5)+0x120ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x110ull), x3_, 16);
    XST((R(5)+0x130ull), x8_, 16);
    XST((R(5)+0x140ull), x12_, 16);
    XST((R(5)+0x150ull), x9_, 16);
    XST((R(5)+0x2f0ull), x1_, 16);
    XST((R(5)+0x290ull), x9_, 16);
    XST((R(5)+0x2a0ull), x12_, 16);
    XST((R(5)+0x2b0ull), x8_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169ae87; }
    goto L_169ae4c;
L_169ae4c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(5)+0x4f0ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169ae87; }
    goto L_169ae5a;
L_169ae5a:
    R(1) = (uint32_t)(LD8((R(3))));
    R(6) = (uint32_t)(LD8((R(3)+0x1ull)));
    R(0) = (R(1)+R(1)*2);
    R(14) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(4)+0x58ull), R(14));
    STS64((R(4)+0x50ull), R(6));
    R(6) = (uint32_t)(LD32((R(5)+0x4a8ull)));
    goto L_169ae95;
L_169ae87:
    STS64((R(4)+0x50ull), R(15));
    STS64((R(4)+0x58ull), 0x1ull);
    goto L_169ae95;
L_169ae95:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x169aea8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = (R(4)+0x30ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x169aebbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x3ull);
    R(2) = (R(5)+0xffffffffffffffa8ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x169aecdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x300ull);
    R(1) = (uint32_t)(0x8ull);
    goto L_169aee0;
L_169aee0:
    ST64((R(0)), R(15));
    ST64((R(0)+0x8ull), 0x1ull);
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169aef3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169aee0; }
    goto L_169aef5;
L_169aef5:
    { uint64_t a_ = LDS64((R(4)+0x20ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169af0b; }
    goto L_169aefc;
L_169aefc:
    R(0) = (R(4)+0x68ull);
    STS64((R(4)+0x28ull), R(15));
    STS64((R(4)+0x20ull), R(0));
    goto L_169af0b;
L_169af0b:
    { uint64_t a_ = LDS64((R(4)+0x30ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169af20; }
    goto L_169af12;
L_169af12:
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x30ull), R(0));
    goto L_169af20;
L_169af20:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffa8ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169af35; }
    goto L_169af26;
L_169af26:
    R(0) = (R(5)+0x4f8ull);
    ST64((R(5)+0xffffffffffffffb0ull), R(15));
    ST64((R(5)+0xffffffffffffffa8ull), R(0));
    goto L_169af35;
L_169af35:
    R(0) = (uint32_t)(LD8((R(3)+0x2ull)));
    R(14) = (R(4)+0x48ull);
    ST8((R(5)+0x4a8ull), (uint64_t)(uint8_t)R(0));
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(0) = (uint32_t)(LD8((R(3)+0x6ull)));
    ST8((R(5)+0x4b8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0xaull)));
    ST8((R(5)+0x4c8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x40ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169b027; }
    goto L_169af6a;
L_169af6a:
    R(10) = (R(5)+0x4d0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = (R(5)+0x300ull);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (R(3)+0x10ull);
    goto L_169af90;
L_169af90:
    R(6) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169afd0; }
    goto L_169af9c;
L_169af9c:
    ST32((R(5)+0x4d0ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(8)+R(10))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169afd0; }
    goto L_169afaf;
L_169afaf:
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
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_169afd8;
L_169afd0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(0x1ull);
    goto L_169afd8;
L_169afd8:
    ST64((R(2)), R(0));
    ST64((R(2)+0x8ull), R(11));
    { uint64_t a_ = LD8((R(8)+0x2ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = LD64((R(2)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(4)+R(9)+0x60ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169b002; }
    goto L_169aff4;
L_169aff4:
    ST64((R(2)), R(14));
    ST64((R(2)+0x8ull), R(15));
    ST8((R(4)+R(9)+0x60ull), (uint64_t)(uint8_t)R(12));
    goto L_169b00d;
L_169b002:
    R(15) = LD64((R(2)+0x8ull));
    R(14) = R(1);
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_169b00d;
L_169b00d:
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
    { uint64_t a_ = R(9), b_ = LDS64((R(4)+0x40ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169b021ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169af90; }
    goto L_169b027;
L_169b027:
    R(15) = LD64((R(5)+0xffffffffffffff80ull));
    R(1) = LD64((R(5)+0x500ull));
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(9) = LD64((R(1)));
    if (CC_E(&F)) { goto L_169b1f3; }
    goto L_169b043;
L_169b043:
    { uint64_t a_ = LD64((R(7)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169b05b; }
    goto L_169b04d;
L_169b04d:
    { uint64_t a_ = LD64((R(7)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169b1b2; }
    goto L_169b05b;
L_169b05b:
    R(10) = LD64((R(5)+0x4e8ull));
    x_XORPS(&x3_, x3_);
    R(0) = LD64((R(10)+0x100ull));
    R(2) = LD64((R(10)+0x60ull));
    R(1) = LD64((R(10)+0x80ull));
    R(8) = LD64((R(10)+0xa0ull));
    x2_ = XLD((R(0)+R(13)*4), 4);
    R(0) = LD64((R(10)+0xe0ull));
    x0_ = XLD((R(2)+R(13)*4), 4);
    x_ADDSS(&x2_, XLD((R(8)+R(13)*4), 4));
    x1_ = XLD((R(0)+R(13)*4), 4);
    R(0) = LD64((R(10)+0xc0ull));
    x_ADDSS(&x1_, XLD((R(1)+R(13)*4), 4));
    XST((R(5)+0xffffffffffffffe8ull), x2_, 4);
    x_ADDSS(&x0_, XLD((R(0)+R(13)*4), 4));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 8);
    memcpy(&x3_, &x0_, 8);
    { uint64_t a_ = LD8((R(10)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_.q[1] = x2_.q[0];
    if (CC_E(&F)) { goto L_169b0f6; }
    goto L_169b0ce;
L_169b0ce:
    R(0) = LD64((R(10)+0x4c0ull));
    x1_ = x10_;
    x0_ = XLD((R(0)+R(13)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    x_ANDPS(&x3_, x10_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x3_;
    x3_ = x1_;
    x_ORPS(&x3_, x0_);
    goto L_169b0f6;
L_169b0f6:
    R(0) = LD64((R(5)+0x4b0ull));
    R(1) = LD64((R(5)+0x4e0ull));
    x_PSHUFD(&x1_, x3_, 170);
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x1_, XLD((R(0)+0xa0ull), 16));
    x_MULPS(&x2_, XLD((R(0)+0x90ull), 16));
    x_PSHUFD(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(0)+0x80ull), 16));
    R(0) = LD64((R(7)+0x98ull));
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x170ull), x3_, 16);
    XST((R(5)+0x160ull), x2_, 16);
    x_ADDPS(&x3_, x2_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169b164; }
    goto L_169b148;
L_169b148:
    XST((R(0)+R(1)), x3_, 4);
    x1_ = x3_;
    x_PSHUFD(&x0_, x3_, 85);
    x1_.q[0] = x3_.q[1];
    XST((R(0)+R(1)+0x4ull), x0_, 4);
    XST((R(0)+R(1)+0x8ull), x1_, 4);
    goto L_169b164;
L_169b164:
    { uint64_t a_ = LD64((R(7)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169b1ab; }
    goto L_169b16e;
L_169b16e:
    R(0) = LD64((R(7)+0xa0ull));
    x1_ = x10_;
    x_MULPS(&x3_, x3_);
    x_PSHUFD(&x0_, x13_, 0);
    x_ANDPS(&x0_, x10_);
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    XST((R(0)+R(1)), x1_, 4);
    XST((R(5)+0x180ull), x1_, 16);
    goto L_169b1ab;
L_169b1ab:
    R(1) = LD64((R(5)+0x500ull));
    goto L_169b1b2;
L_169b1b2:
    R(0) = LD64((R(7)+0x50ull));
    R(10) = LD64((R(5)+0x4d8ull));
    R(14) = LD64((R(5)+0x4e0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169b201; }
    goto L_169b1c9;
L_169b1c9:
    x0_ = XLD((R(10)+0x30ull), 16);
    XST((R(0)+R(14)), x0_, 4);
    x_PSHUFD(&x2_, XLD((R(10)+0x30ull), 16), 85);
    XST((R(0)+R(14)+0x4ull), x2_, 4);
    x0_ = XLD((R(10)+0x30ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(0)+R(14)+0x8ull), x0_, 4);
    goto L_169b201;
L_169b1f3:
    R(14) = LD64((R(5)+0x4e0ull));
    R(10) = LD64((R(5)+0x4d8ull));
    goto L_169b201;
L_169b201:
    R(11) = LD64((R(5)+0x4a0ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(11)+0x18ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_169bba6; }
    goto L_169b21a;
L_169b21a:
    x6_ = XLDS(0x1f6f6c0ull, 16);
    x_XORPS(&x7_, x7_);
    R(6) = LDS64((R(4)+0x50ull));
    x13_ = XLDS(0x1f6f820ull, 16);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x5_ = XLDS(0x1f6e150ull, 4);
    R(13) = (uint32_t)(LD8((R(5)+0x4a8ull)));
    XSTS((R(4)+0x4c0ull), x14_, 16);
    x14_ = XLDS(0x1f6ff80ull, 16);
    XSTS((R(4)+0x4b0ull), x15_, 16);
    x15_ = XLDS(0x1f6fb80ull, 16);
    XST((R(5)+0xffffffffffffff80ull), x6_, 16);
    goto L_169b270;
L_169b270:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169b288; }
    goto L_169b276;
L_169b276:
    x3_ = XLD((R(6)+0xfffffffffffffffcull), 8);
    x0_ = XLD((R(6)+0x4ull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_169b3e0;
L_169b288:
    R(1) = (uint32_t)(LD16((R(6))));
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
    if (CC_NE(&F)) { goto L_169b2b4; }
    goto L_169b2ad;
L_169b2ad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169b2df;
L_169b2b4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169b2df; }
    goto L_169b2b8;
L_169b2b8:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    ST32((R(5)+0x4a8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4a8ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4a8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4a8ull)));
    goto L_169b2df;
L_169b2df:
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
    ST32((R(5)+0x4b0ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD16((R(6)+0xfffffffffffffffeull)));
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
    if (CC_NE(&F)) { goto L_169b31d; }
    goto L_169b316;
L_169b316:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169b348;
L_169b31d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169b348; }
    goto L_169b321;
L_169b321:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    ST32((R(5)+0x4a8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4a8ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4a8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4a8ull)));
    goto L_169b348;
L_169b348:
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
    ST32((R(5)+0x4e0ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD16((R(6)+0xfffffffffffffffcull)));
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
    if (CC_NE(&F)) { goto L_169b386; }
    goto L_169b37f;
L_169b37f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169b3b1;
L_169b386:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169b3b1; }
    goto L_169b38a;
L_169b38a:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    ST32((R(5)+0x4a8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4a8ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4a8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4a8ull)));
    goto L_169b3b1;
L_169b3b1:
    x0_ = XLD((R(5)+0x4e0ull), 4);
    x2_ = XLD((R(5)+0x4b0ull), 4);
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
    ST32((R(5)+0x4a8ull), (uint64_t)(uint32_t)R(1));
    x3_ = XLD((R(5)+0x4a8ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_169b3e0;
L_169b3e0:
    { uint64_t a_ = R(6), b_ = LDS64((R(4)+0x58ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_PSHUFD(&x1_, x3_, 170);
    x_MULPS(&x1_, XLD((R(10)+0x20ull), 16));
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x2_, XLD((R(10)+0x10ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(10)), 16));
    XST((R(5)+0x190ull), x2_, 16);
    XST((R(5)+0x1a0ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = XLD((R(10)+0x30ull), 16);
    x_ADDPS(&x2_, x1_);
    XST((R(9)), x2_, 4);
    x_PSHUFD(&x0_, x2_, 85);
    XST((R(9)+0x4ull), x0_, 4);
    x2_.q[0] = x2_.q[1];
    XST((R(9)+0x8ull), x2_, 4);
    { uint64_t a_ = LD8((R(5)+0x4b8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169b456; }
    goto L_169b440;
L_169b440:
    R(0) = LDS64((R(4)+0x20ull));
    x0_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)), 8);
    x3_.q[1] = x0_.q[0];
    goto L_169b5b6;
L_169b456:
    R(8) = LDS64((R(4)+0x20ull));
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
    if (CC_NE(&F)) { goto L_169b489; }
    goto L_169b482;
L_169b482:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169b4b4;
L_169b489:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169b4b4; }
    goto L_169b48d;
L_169b48d:
    R(0) = (uint32_t)((R(10)+0x38800000ull));
    ST32((R(5)+0x4a8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4a8ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4a8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4a8ull)));
    goto L_169b4b4;
L_169b4b4:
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
    ST32((R(5)+0x4b0ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD16((R(8)+0x2ull)));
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
    if (CC_NE(&F)) { goto L_169b4f3; }
    goto L_169b4ec;
L_169b4ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169b51e;
L_169b4f3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169b51e; }
    goto L_169b4f7;
L_169b4f7:
    R(0) = (uint32_t)((R(10)+0x38800000ull));
    ST32((R(5)+0x4a8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4a8ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4a8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4a8ull)));
    goto L_169b51e;
L_169b51e:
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
    ST32((R(5)+0x4e0ull), (uint64_t)(uint32_t)R(1));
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
    if (CC_NE(&F)) { goto L_169b55c; }
    goto L_169b555;
L_169b555:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169b587;
L_169b55c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169b587; }
    goto L_169b560;
L_169b560:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    ST32((R(5)+0x4a8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4a8ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4a8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4a8ull)));
    goto L_169b587;
L_169b587:
    x0_ = XLD((R(5)+0x4e0ull), 4);
    x2_ = XLD((R(5)+0x4b0ull), 4);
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
    ST32((R(5)+0x4a8ull), (uint64_t)(uint32_t)R(1));
    x3_ = XLD((R(5)+0x4a8ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_169b5b6;
L_169b5b6:
    x_PSHUFD(&x1_, x3_, 85);
    x0_ = x12_;
    x_MULPS(&x0_, x1_);
    x4_ = x9_;
    x_PSHUFD(&x1_, XLD((R(5)+0xffffffffffffffc0ull), 16), 0);
    x_PSHUFD(&x2_, x3_, 170);
    x_ANDPS(&x1_, x10_);
    x_MULPS(&x2_, x8_);
    XST((R(5)+0x1b0ull), x7_, 16);
    XST((R(5)+0x1e0ull), x7_, 16);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x4_, x2_);
    x2_ = x10_;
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
    XST((R(5)+0x1d0ull), x3_, 16);
    x_MULPS(&x1_, x13_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MINPS(&x1_, x14_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = x15_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x1c0ull), x2_, 16);
    x_MULPS(&x2_, x4_);
    x_ANDPS(&x3_, x2_);
    XST((R(9)+0xcull), x3_, 4);
    x_PSHUFD(&x0_, x3_, 85);
    XST((R(9)+0x10ull), x0_, 4);
    x3_.q[0] = x3_.q[1];
    XST((R(9)+0x14ull), x3_, 4);
    R(0) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = LDS64((R(4)+0x20ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x20ull), r_);
    }
    { uint64_t a_ = LD8((R(5)+0x4c8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169b6a3; }
    goto L_169b688;
L_169b688:
    R(0) = LDS64((R(4)+0x30ull));
    x0_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)), 8);
    x6_ = XLD((R(0)+0xcull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_169b875;
L_169b6a3:
    R(8) = LDS64((R(4)+0x30ull));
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
    if (CC_NE(&F)) { goto L_169b6d6; }
    goto L_169b6cf;
L_169b6cf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169b701;
L_169b6d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169b701; }
    goto L_169b6da;
L_169b6da:
    R(0) = (uint32_t)((R(10)+0x38800000ull));
    ST32((R(5)+0x4a8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4a8ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4a8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4a8ull)));
    goto L_169b701;
L_169b701:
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
    ST32((R(5)+0x4b0ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD16((R(8)+0x2ull)));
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
    if (CC_NE(&F)) { goto L_169b740; }
    goto L_169b739;
L_169b739:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169b76b;
L_169b740:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169b76b; }
    goto L_169b744;
L_169b744:
    R(0) = (uint32_t)((R(10)+0x38800000ull));
    ST32((R(5)+0x4a8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4a8ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4a8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4a8ull)));
    goto L_169b76b;
L_169b76b:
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
    ST32((R(5)+0x4e0ull), (uint64_t)(uint32_t)R(1));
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
    if (CC_NE(&F)) { goto L_169b7a9; }
    goto L_169b7a2;
L_169b7a2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169b7d4;
L_169b7a9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169b7d4; }
    goto L_169b7ad;
L_169b7ad:
    R(0) = (uint32_t)((R(10)+0x38800000ull));
    ST32((R(5)+0x4a8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4a8ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4a8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4a8ull)));
    goto L_169b7d4;
L_169b7d4:
    x0_ = XLD((R(5)+0x4e0ull), 4);
    x2_ = XLD((R(5)+0x4b0ull), 4);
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
    ST32((R(5)+0x4a8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x3_ = XLD((R(5)+0x4a8ull), 4);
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
    if (CC_NE(&F)) { goto L_169b831; }
    goto L_169b82a;
L_169b82a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169b85c;
L_169b831:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169b85c; }
    goto L_169b835;
L_169b835:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    ST32((R(5)+0x4a8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4a8ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4a8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4a8ull)));
    goto L_169b85c;
L_169b85c:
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
    ST32((R(5)+0x4a8ull), (uint64_t)(uint32_t)R(1));
    x6_ = XLD((R(5)+0x4a8ull), 4);
    goto L_169b875;
L_169b875:
    R(1) = LDS64((R(4)+0x40ull));
    x2_ = x10_;
    x_PSHUFD(&x0_, x3_, 170);
    R(2) = R(3);
    x_MULPS(&x0_, x8_);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x1_, x12_);
    x_PSHUFD(&x4_, x3_, 0);
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x4_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x1f0ull), x7_, 16);
    XST((R(5)+0x220ull), x7_, 16);
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(5)+0xffffffffffffffc0ull), 16), 0);
    x_ANDPS(&x1_, x10_);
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
    XST((R(5)+0x210ull), x3_, 16);
    x_MULPS(&x2_, x13_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MINPS(&x2_, x14_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x15_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x4_, x1_);
    XST((R(5)+0x200ull), x1_, 16);
    x_ANDPS(&x3_, x4_);
    XST((R(9)+0x18ull), x3_, 4);
    x_PSHUFD(&x0_, x3_, 85);
    XST((R(9)+0x1cull), x0_, 4);
    x3_.q[0] = x3_.q[1];
    XST((R(9)+0x20ull), x3_, 4);
    XST((R(9)+0x24ull), x6_, 4);
    { uint64_t a_ = R(9), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = LDS64((R(4)+0x30ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x30ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169bad5; }
    goto L_169b951;
L_169b951:
    R(8) = R(2);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(4)+R(2)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(11) = LD64((R(5)+R(8)*8+0x300ull));
    if (CC_NE(&F)) { goto L_169b976; }
    goto L_169b966;
L_169b966:
    x1_ = XLD((R(11)), 4);
    x0_ = XLD((R(11)+0x4ull), 4);
    goto L_169ba66;
L_169b976:
    R(0) = (uint32_t)(LD16((R(11))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169b9a5; }
    goto L_169b99e;
L_169b99e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169b9d0;
L_169b9a5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169b9d0; }
    goto L_169b9aa;
L_169b9aa:
    R(0) = (uint32_t)((R(3)+0x38800000ull));
    ST32((R(5)+0x4a8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4a8ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4a8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4a8ull)));
    goto L_169b9d0;
L_169b9d0:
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
    ST32((R(5)+0x4b0ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD16((R(11)+0x2ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169ba12; }
    goto L_169ba0b;
L_169ba0b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169ba3e;
L_169ba12:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169ba3e; }
    goto L_169ba17;
L_169ba17:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    ST32((R(5)+0x4a8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4a8ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4a8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4a8ull)));
    goto L_169ba3e;
L_169ba3e:
    x1_ = XLD((R(5)+0x4b0ull), 4);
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
    ST32((R(5)+0x4a8ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0x4a8ull), 4);
    R(1) = LDS64((R(4)+0x40ull));
    goto L_169ba66;
L_169ba66:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169ba92; }
    goto L_169ba70;
L_169ba70:
    { uint64_t a_ = LD64((R(7)+R(2)*8+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169bab2; }
    goto L_169ba78;
L_169ba78:
    R(0) = LD64((R(7)+R(2)*8+0x20ull));
    x_UNPCKLPS(&x1_, x0_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x230ull), x1_, 16);
    XST((R(0)+R(14)), x1_, 8);
    goto L_169bab2;
L_169ba92:
    XST((R(9)), x1_, 4);
    XST((R(9)+0x4ull), x0_, 4);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169bab2; }
    goto L_169baa7;
L_169baa7:
    ST64((R(9)), 0x0ull);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_169bab2;
L_169bab2:
    R(0) = LD64((R(5)+R(8)*8+0x308ull));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD64((R(5)+R(8)*8+0x300ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+R(8)*8+0x300ull), r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169bac8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169b951; }
    goto L_169bace;
L_169bace:
    R(11) = LD64((R(5)+0x4a0ull));
    goto L_169bad5;
L_169bad5:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169bb67; }
    goto L_169bae3;
L_169bae3:
    { uint64_t a_ = LD64((R(7)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169bafc; }
    goto L_169baea;
L_169baea:
    R(0) = LD64((R(7)+0x58ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(12) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(14)+R(0)), x0_, 4);
    goto L_169bafc;
L_169bafc:
    R(10) = LD64((R(5)+0xffffffffffffffa0ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = LD64((R(5)+0xffffffffffffff98ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_169bb48; }
    goto L_169bb0d;
L_169bb0d:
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
    goto L_169bb20;
L_169bb20:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169bb46ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169bb20; }
    goto L_169bb48;
L_169bb48:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_169bb67; }
    goto L_169bb4d;
L_169bb4d:
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_169bb56;
L_169bb56:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169bb65ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169bb56; }
    goto L_169bb67;
L_169bb67:
    R(0) = LD64((R(11)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    x6_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(10) = LD64((R(5)+0x4d8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169bb82ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169b270; }
    goto L_169bb88;
L_169bb88:
    R(0) = LD64((R(5)+0x500ull));
    ST64((R(0)), R(9));
    x15_ = XLDS((R(4)+0x4b0ull), 16);
    x14_ = XLDS((R(4)+0x4c0ull), 16);
    goto L_169bba9;
L_169bba6:
    ST64((R(1)), R(9));
    goto L_169bba9;
L_169bba9:
    R(11) = (R(4)+0x558ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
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

void F_169bbf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_169bbf0:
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
    R(5) = (R(0)+0xfffffffffffffbc8ull);
    { uint64_t a_ = R(4), b_ = 0x4f8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x478ull));
    x_XORPS(&x0_, x0_);
    R(8) = LD64((R(5)+0x490ull));
    R(14) = R(1);
    R(7) = LD64((R(5)+0x498ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = x0_;
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f70450ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x1_ = x11_;
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    R(0) = LD64((R(5)+0x468ull));
    STS64((R(4)+0x70ull), R(0));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(13) = R(6);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(0)+0x4cull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(13), (int64_t)LD64((R(5)+0x490ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(13) = r_;
    }
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(5)+0xffffffffffffff88ull), R(8));
    ST32((R(5)+0x470ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x58ull), 0x0ull);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x0_, x11_);
    STS32((R(4)+0x60ull), 0x0ull);
    ST32((R(5)+0x490ull), 0xffffffffull);
    STS64((R(4)+0x38ull), 0x0ull);
    x2_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x2_, x2_);
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    STS64((R(4)+0x68ull), R(6));
    x_ANDNPS(&x1_, x2_);
    x2_ = x11_;
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x9_, 0);
    x_ANDPS(&x1_, x11_);
    x_PSHUFD(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x180ull), x4_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x9_, 0);
    x_ANDPS(&x1_, x11_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = x11_;
    x_PSHUFD(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(3)), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x1f0ull), x3_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6f270ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x40ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x50ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x1_, XLDS(0x1f6f5b0ull, 16));
    x0_ = x1_;
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169bdc2; }
    goto L_169bda1;
L_169bda1:
    x_XORPS(&x10_, x10_);
    x_XORPS(&x3_, x3_);
    XST((R(5)+0x60ull), x10_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(5)+0x70ull), x10_, 16);
    XST((R(5)+0x80ull), x10_, 16);
    goto L_169bf83;
L_169bdc2:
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
    XST((R(5)+0x30ull), x3_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 146);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x10ull), x5_, 16);
    x_PSHUFD(&x0_, x3_, 146);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0x20ull), x4_, 16);
    XST((R(5)+0x90ull), x8_, 16);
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
    x1_ = x11_;
    x_ANDNPS(&x1_, x5_);
    x5_ = x6_;
    x_UNPCKHPS(&x5_, x3_);
    x_UNPCKLPS(&x6_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    x_PSHUFD(&x2_, x0_, 146);
    x_PSHUFD(&x0_, x9_, 0);
    x_ANDPS(&x0_, x11_);
    XST((R(5)+0xa0ull), x3_, 16);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0xe0ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_UNPCKHPS(&x0_, x2_);
    x5_.q[1] = x0_.q[0];
    x_UNPCKLPS(&x2_, x2_);
    x4_ = x2_;
    XST((R(5)+0x220ull), x5_, 16);
    x0_ = x1_;
    x4_.q[0] = x6_.q[1];
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x6_.q[1] = x2_.q[0];
    x_XORPS(&x2_, x2_);
    x1_ = x0_;
    XST((R(5)+0x200ull), x6_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x2_, x0_);
    XST((R(5)+0x210ull), x4_, 16);
    XST((R(5)+0xc0ull), x2_, 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x7_ = x2_;
    XST((R(5)+0xb0ull), x1_, 16);
    x_ANDPS(&x7_, x1_);
    XST((R(5)+0xd0ull), x1_, 16);
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x7_, x2_);
    x10_ = x7_;
    x_MULPS(&x10_, x6_);
    x3_ = x7_;
    x_MULPS(&x3_, x4_);
    x_MULPS(&x7_, x5_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169bf5a; }
    goto L_169bf35;
L_169bf35:
    R(2) = (R(5)+0x10ull);
    R(1) = (R(5)+0x320ull);
    R(4) -= 8; STS64(R(4), 0x169bf45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1535de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD((R(0)), 16);
    x3_ = XLD((R(0)+0x10ull), 16);
    x7_ = XLD((R(0)+0x20ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x10_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    goto L_169bf5a;
L_169bf5a:
    x_PSHUFD(&x2_, x8_, 170);
    x_PSHUFD(&x1_, x8_, 85);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x10_, x0_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0xffffffffffffffe0ull), x10_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    XST((R(5)), x7_, 16);
    goto L_169bf83;
L_169bf83:
    x1_ = XLDS(0x1f70010ull, 16);
    x8_ = x10_;
    x_XORPS(&x1_, XLD((R(3)+0x30ull), 16));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(14)+0x18ull));
    x_PSHUFD(&x0_, x1_, 170);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_MULPS(&x0_, x7_);
    x_PSHUFD(&x2_, x1_, 85);
    R(2) = LD64((R(3)+0x98ull));
    x_UNPCKHPS(&x8_, x3_);
    XST((R(5)+0x260ull), x10_, 16);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0x280ull), x7_, 16);
    XST((R(5)+0x270ull), x3_, 16);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 0);
    x1_ = x10_;
    x_UNPCKLPS(&x10_, x3_);
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_UNPCKHPS(&x0_, x7_);
    x_UNPCKLPS(&x7_, x7_);
    x8_.q[1] = x0_.q[0];
    x13_ = x7_;
    x13_.q[0] = x10_.q[1];
    x10_.q[1] = x7_.q[0];
    XST((R(5)+0x100ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0xf0ull), x2_, 16);
    XST((R(5)+0x110ull), x8_, 16);
    XST((R(5)+0x120ull), x13_, 16);
    XST((R(5)+0x130ull), x10_, 16);
    XST((R(5)+0x290ull), x1_, 16);
    XST((R(5)+0x230ull), x10_, 16);
    XST((R(5)+0x240ull), x13_, 16);
    XST((R(5)+0x250ull), x8_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169c081; }
    goto L_169c047;
L_169c047:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(5)+0x468ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169c081; }
    goto L_169c055;
L_169c055:
    R(1) = (uint32_t)(LD8((R(3))));
    R(14) = (uint32_t)(LD8((R(3)+0x1ull)));
    R(0) = (R(1)+R(1)*2);
    R(15) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS64((R(4)+0x48ull), R(15));
    STS64((R(4)+0x40ull), R(14));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_169c08f;
L_169c081:
    STS64((R(4)+0x40ull), R(15));
    STS64((R(4)+0x48ull), 0x1ull);
    goto L_169c08f;
L_169c08f:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x169c0a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x169c0b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x3ull);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x169c0c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x2a0ull);
    R(1) = (uint32_t)(0x8ull);
    goto L_169c0e0;
L_169c0e0:
    ST64((R(0)), R(15));
    ST64((R(0)+0x8ull), 0x1ull);
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169c0f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169c0e0; }
    goto L_169c0f5;
L_169c0f5:
    { uint64_t a_ = LDS64((R(4)+0x20ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169c10b; }
    goto L_169c0fc;
L_169c0fc:
    R(0) = (R(4)+0x58ull);
    STS64((R(4)+0x28ull), R(15));
    STS64((R(4)+0x20ull), R(0));
    goto L_169c10b;
L_169c10b:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffff90ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169c11e; }
    goto L_169c112;
L_169c112:
    R(0) = (R(5)+0xffffffffffffffc0ull);
    ST64((R(5)+0xffffffffffffff98ull), R(15));
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    goto L_169c11e;
L_169c11e:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169c134; }
    goto L_169c125;
L_169c125:
    R(0) = (R(5)+0x490ull);
    ST64((R(5)+0xffffffffffffffa8ull), R(15));
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    goto L_169c134;
L_169c134:
    R(0) = (uint32_t)(LD8((R(3)+0x2ull)));
    R(14) = (R(4)+0x38ull);
    ST8((R(5)+0x448ull), (uint64_t)(uint8_t)R(0));
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(0) = (uint32_t)(LD8((R(3)+0x6ull)));
    ST8((R(5)+0x458ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x470ull)));
    STS64((R(4)+0x30ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169c21a; }
    goto L_169c164;
L_169c164:
    R(10) = (R(5)+0x498ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = (R(5)+0x2a0ull);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (R(3)+0x10ull);
    goto L_169c180;
L_169c180:
    R(11) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169c1bf; }
    goto L_169c18c;
L_169c18c:
    ST32((R(5)+0x498ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(8)+R(10))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169c1bf; }
    goto L_169c19f;
L_169c19f:
    R(1) = (uint32_t)(LD8((R(8))));
    R(0) = (R(1)+R(1)*2);
    R(6) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_169c1c6;
L_169c1bf:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)(0x1ull);
    goto L_169c1c6;
L_169c1c6:
    ST64((R(2)), R(0));
    ST64((R(2)+0x8ull), R(6));
    { uint64_t a_ = LD8((R(8)+0x2ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = LD64((R(2)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(4)+R(9)+0x50ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169c1f0; }
    goto L_169c1e2;
L_169c1e2:
    ST64((R(2)), R(14));
    ST64((R(2)+0x8ull), R(15));
    ST8((R(4)+R(9)+0x50ull), (uint64_t)(uint8_t)R(12));
    goto L_169c1fb;
L_169c1f0:
    R(15) = LD64((R(2)+0x8ull));
    R(14) = R(1);
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_169c1fb;
L_169c1fb:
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
    { uint64_t a_ = R(9), b_ = LDS64((R(4)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169c20full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169c180; }
    goto L_169c215;
L_169c215:
    R(6) = LDS64((R(4)+0x68ull));
    goto L_169c21a;
L_169c21a:
    R(14) = LDS64((R(4)+0x70ull));
    R(12) = LD64((R(5)+0x4a0ull));
    { uint64_t a_ = LD32((R(14)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(9) = LD64((R(12)));
    if (CC_E(&F)) { goto L_169c3d1; }
    goto L_169c238;
L_169c238:
    { uint64_t a_ = LD64((R(7)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169c250; }
    goto L_169c242;
L_169c242:
    { uint64_t a_ = LD64((R(7)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169c397; }
    goto L_169c250;
L_169c250:
    R(10) = LD64((R(5)+0x488ull));
    x_XORPS(&x3_, x3_);
    R(0) = LD64((R(10)+0x100ull));
    R(2) = LD64((R(10)+0x60ull));
    R(1) = LD64((R(10)+0x80ull));
    R(8) = LD64((R(10)+0xa0ull));
    x2_ = XLD((R(0)+R(6)*4), 4);
    R(0) = LD64((R(10)+0xe0ull));
    x0_ = XLD((R(2)+R(6)*4), 4);
    x_ADDSS(&x2_, XLD((R(8)+R(6)*4), 4));
    x1_ = XLD((R(0)+R(6)*4), 4);
    R(0) = LD64((R(10)+0xc0ull));
    x_ADDSS(&x1_, XLD((R(1)+R(6)*4), 4));
    XST((R(5)+0xffffffffffffffb8ull), x2_, 4);
    x_ADDSS(&x0_, XLD((R(0)+R(6)*4), 4));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 8);
    memcpy(&x3_, &x0_, 8);
    { uint64_t a_ = LD8((R(10)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_.q[1] = x2_.q[0];
    if (CC_E(&F)) { goto L_169c2e5; }
    goto L_169c2be;
L_169c2be:
    R(0) = LD64((R(10)+0x4c0ull));
    x1_ = x11_;
    x0_ = XLD((R(0)+R(6)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    x_ANDPS(&x3_, x11_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x3_;
    x3_ = x1_;
    x_ORPS(&x3_, x0_);
    goto L_169c2e5;
L_169c2e5:
    R(0) = LD64((R(5)+0x450ull));
    x_PSHUFD(&x1_, x3_, 170);
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x1_, XLD((R(0)+0xa0ull), 16));
    x_MULPS(&x2_, XLD((R(0)+0x90ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(0)+0x80ull), 16));
    R(0) = LD64((R(7)+0x98ull));
    XST((R(5)+0x140ull), x2_, 16);
    XST((R(5)+0x150ull), x1_, 16);
    x_ADDPS(&x2_, x1_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169c34f; }
    goto L_169c330;
L_169c330:
    XST((R(0)+R(13)), x2_, 4);
    x1_ = x2_;
    x_PSHUFD(&x0_, x2_, 85);
    x1_.q[0] = x2_.q[1];
    XST((R(0)+R(13)+0x4ull), x0_, 4);
    XST((R(0)+R(13)+0x8ull), x1_, 4);
    goto L_169c34f;
L_169c34f:
    { uint64_t a_ = LD64((R(7)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169c397; }
    goto L_169c359;
L_169c359:
    R(0) = LD64((R(7)+0xa0ull));
    x1_ = x11_;
    x_MULPS(&x2_, x2_);
    x_PSHUFD(&x0_, x9_, 0);
    x_ANDPS(&x0_, x11_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    XST((R(0)+R(13)), x1_, 4);
    XST((R(5)+0x160ull), x1_, 16);
    goto L_169c397;
L_169c397:
    R(0) = LD64((R(7)+0x50ull));
    R(10) = LD64((R(5)+0x478ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169c3d8; }
    goto L_169c3a7;
L_169c3a7:
    x0_ = XLD((R(10)+0x30ull), 16);
    XST((R(0)+R(13)), x0_, 4);
    x_PSHUFD(&x2_, XLD((R(10)+0x30ull), 16), 85);
    XST((R(0)+R(13)+0x4ull), x2_, 4);
    x0_ = XLD((R(10)+0x30ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(0)+R(13)+0x8ull), x0_, 4);
    goto L_169c3d8;
L_169c3d1:
    R(10) = LD64((R(5)+0x478ull));
    goto L_169c3d8;
L_169c3d8:
    R(11) = LD64((R(5)+0x440ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(11)+0x18ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_169cac3; }
    goto L_169c3f1;
L_169c3f1:
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_XORPS(&x7_, x7_);
    R(6) = LDS64((R(4)+0x40ull));
    x5_ = XLDS(0x1f6e150ull, 4);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(12) = (uint32_t)(LD8((R(5)+0x448ull)));
    XSTS((R(4)+0x460ull), x14_, 16);
    x14_ = XLDS(0x1f6ff80ull, 16);
    x_PSHUFD(&x6_, x9_, 0);
    x9_ = XLDS(0x1f6f820ull, 16);
    x_ANDPS(&x6_, x11_);
    XSTS((R(4)+0x450ull), x15_, 16);
    x15_ = XLDS(0x1f6fb80ull, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    goto L_169c450;
L_169c450:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169c468; }
    goto L_169c456;
L_169c456:
    x3_ = XLD((R(6)+0xfffffffffffffffcull), 8);
    x0_ = XLD((R(6)+0x4ull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_169c5c0;
L_169c468:
    R(1) = (uint32_t)(LD16((R(6))));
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
    if (CC_NE(&F)) { goto L_169c494; }
    goto L_169c48d;
L_169c48d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169c4bf;
L_169c494:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169c4bf; }
    goto L_169c498;
L_169c498:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    ST32((R(5)+0x448ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x448ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x448ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x448ull)));
    goto L_169c4bf;
L_169c4bf:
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
    ST32((R(5)+0x450ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD16((R(6)+0xfffffffffffffffeull)));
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
    if (CC_NE(&F)) { goto L_169c4fd; }
    goto L_169c4f6;
L_169c4f6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169c528;
L_169c4fd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169c528; }
    goto L_169c501;
L_169c501:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    ST32((R(5)+0x448ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x448ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x448ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x448ull)));
    goto L_169c528;
L_169c528:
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
    ST32((R(5)+0x470ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD16((R(6)+0xfffffffffffffffcull)));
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
    if (CC_NE(&F)) { goto L_169c566; }
    goto L_169c55f;
L_169c55f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169c591;
L_169c566:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169c591; }
    goto L_169c56a;
L_169c56a:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    ST32((R(5)+0x448ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x448ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x448ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x448ull)));
    goto L_169c591;
L_169c591:
    x0_ = XLD((R(5)+0x470ull), 4);
    x2_ = XLD((R(5)+0x450ull), 4);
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
    ST32((R(5)+0x448ull), (uint64_t)(uint32_t)R(1));
    x3_ = XLD((R(5)+0x448ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_169c5c0;
L_169c5c0:
    { uint64_t a_ = R(6), b_ = LDS64((R(4)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_PSHUFD(&x1_, x3_, 170);
    x_MULPS(&x1_, XLD((R(10)+0x20ull), 16));
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x2_, XLD((R(10)+0x10ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(10)), 16));
    XST((R(5)+0x170ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x1e0ull), x1_, 16);
    x_ADDPS(&x2_, XLD((R(10)+0x30ull), 16));
    XST((R(9)), x2_, 4);
    x_PSHUFD(&x0_, x2_, 85);
    XST((R(9)+0x4ull), x0_, 4);
    x2_.q[0] = x2_.q[1];
    XST((R(9)+0x8ull), x2_, 4);
    { uint64_t a_ = LD8((R(5)+0x458ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169c633; }
    goto L_169c61d;
L_169c61d:
    R(0) = LDS64((R(4)+0x20ull));
    x0_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)), 8);
    x3_.q[1] = x0_.q[0];
    goto L_169c793;
L_169c633:
    R(8) = LDS64((R(4)+0x20ull));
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
    if (CC_NE(&F)) { goto L_169c666; }
    goto L_169c65f;
L_169c65f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169c691;
L_169c666:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169c691; }
    goto L_169c66a;
L_169c66a:
    R(0) = (uint32_t)((R(10)+0x38800000ull));
    ST32((R(5)+0x448ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x448ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x448ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x448ull)));
    goto L_169c691;
L_169c691:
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
    ST32((R(5)+0x450ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD16((R(8)+0x2ull)));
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
    if (CC_NE(&F)) { goto L_169c6d0; }
    goto L_169c6c9;
L_169c6c9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169c6fb;
L_169c6d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169c6fb; }
    goto L_169c6d4;
L_169c6d4:
    R(0) = (uint32_t)((R(10)+0x38800000ull));
    ST32((R(5)+0x448ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x448ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x448ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x448ull)));
    goto L_169c6fb;
L_169c6fb:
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
    ST32((R(5)+0x470ull), (uint64_t)(uint32_t)R(1));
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
    if (CC_NE(&F)) { goto L_169c739; }
    goto L_169c732;
L_169c732:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169c764;
L_169c739:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169c764; }
    goto L_169c73d;
L_169c73d:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    ST32((R(5)+0x448ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x448ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x448ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x448ull)));
    goto L_169c764;
L_169c764:
    x0_ = XLD((R(5)+0x470ull), 4);
    x2_ = XLD((R(5)+0x450ull), 4);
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
    ST32((R(5)+0x448ull), (uint64_t)(uint32_t)R(1));
    x3_ = XLD((R(5)+0x448ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_169c793;
L_169c793:
    R(1) = LDS64((R(4)+0x30ull));
    x0_ = x13_;
    x_PSHUFD(&x1_, x3_, 85);
    x4_ = x10_;
    x_MULPS(&x0_, x1_);
    R(2) = R(3);
    x_PSHUFD(&x2_, x3_, 170);
    x1_ = x11_;
    x_MULPS(&x2_, x8_);
    XST((R(5)+0x190ull), x7_, 16);
    XST((R(5)+0x1c0ull), x7_, 16);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x4_, x2_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x6_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x_CMPPS(&x3_, x2_, 1);
    x_RSQRTPS(&x1_, x2_);
    XST((R(5)+0x1b0ull), x3_, 16);
    x_MULPS(&x1_, x9_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MINPS(&x1_, x14_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = x15_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x1a0ull), x2_, 16);
    x_MULPS(&x2_, x4_);
    x_ANDPS(&x3_, x2_);
    XST((R(9)+0xcull), x3_, 4);
    x_PSHUFD(&x0_, x3_, 85);
    XST((R(9)+0x10ull), x0_, 4);
    x3_.q[0] = x3_.q[1];
    XST((R(9)+0x14ull), x3_, 4);
    { uint64_t a_ = R(9), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = LDS64((R(4)+0x20ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x20ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169c9f4; }
    goto L_169c869;
L_169c869:
    goto L_169c870;
L_169c870:
    R(8) = R(2);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(4)+R(2)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(11) = LD64((R(5)+R(8)*8+0x2a0ull));
    if (CC_NE(&F)) { goto L_169c895; }
    goto L_169c885;
L_169c885:
    x1_ = XLD((R(11)), 4);
    x0_ = XLD((R(11)+0x4ull), 4);
    goto L_169c985;
L_169c895:
    R(0) = (uint32_t)(LD16((R(11))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169c8c4; }
    goto L_169c8bd;
L_169c8bd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169c8ef;
L_169c8c4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169c8ef; }
    goto L_169c8c9;
L_169c8c9:
    R(0) = (uint32_t)((R(3)+0x38800000ull));
    ST32((R(5)+0x448ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x448ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x448ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x448ull)));
    goto L_169c8ef;
L_169c8ef:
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
    ST32((R(5)+0x450ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD16((R(11)+0x2ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169c931; }
    goto L_169c92a;
L_169c92a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169c95d;
L_169c931:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169c95d; }
    goto L_169c936;
L_169c936:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    ST32((R(5)+0x448ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x448ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x448ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x448ull)));
    goto L_169c95d;
L_169c95d:
    x1_ = XLD((R(5)+0x450ull), 4);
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
    ST32((R(5)+0x448ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0x448ull), 4);
    R(1) = LDS64((R(4)+0x30ull));
    goto L_169c985;
L_169c985:
    { uint64_t a_ = LD32((R(14)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169c9b1; }
    goto L_169c98f;
L_169c98f:
    { uint64_t a_ = LD64((R(7)+R(2)*8+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169c9d1; }
    goto L_169c997;
L_169c997:
    R(0) = LD64((R(7)+R(2)*8+0x20ull));
    x_UNPCKLPS(&x1_, x0_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x1d0ull), x1_, 16);
    XST((R(0)+R(13)), x1_, 8);
    goto L_169c9d1;
L_169c9b1:
    XST((R(9)), x1_, 4);
    XST((R(9)+0x4ull), x0_, 4);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169c9d1; }
    goto L_169c9c6;
L_169c9c6:
    ST64((R(9)), 0x0ull);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_169c9d1;
L_169c9d1:
    R(0) = LD64((R(5)+R(8)*8+0x2a8ull));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD64((R(5)+R(8)*8+0x2a0ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+R(8)*8+0x2a0ull), r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169c9e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169c870; }
    goto L_169c9ed;
L_169c9ed:
    R(11) = LD64((R(5)+0x440ull));
    goto L_169c9f4;
L_169c9f4:
    { uint64_t a_ = LD32((R(14)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169ca87; }
    goto L_169ca02;
L_169ca02:
    { uint64_t a_ = LD64((R(7)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169ca1b; }
    goto L_169ca09;
L_169ca09:
    R(0) = LD64((R(7)+0x58ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(15) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(0)+R(13)), x0_, 4);
    goto L_169ca1b;
L_169ca1b:
    R(10) = LD64((R(5)+0xffffffffffffff88ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = LD64((R(5)+0xffffffffffffff80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_169ca68; }
    goto L_169ca2c;
L_169ca2c:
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
    goto L_169ca40;
L_169ca40:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169ca66ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169ca40; }
    goto L_169ca68;
L_169ca68:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_169ca87; }
    goto L_169ca6d;
L_169ca6d:
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_169ca76;
L_169ca76:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169ca85ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169ca76; }
    goto L_169ca87;
L_169ca87:
    R(0) = LD64((R(11)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    R(10) = LD64((R(5)+0x478ull));
    R(1) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169ca9eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169c450; }
    goto L_169caa4;
L_169caa4:
    R(12) = LD64((R(5)+0x4a0ull));
    ST64((R(12)), R(9));
    x15_ = XLDS((R(4)+0x450ull), 16);
    x14_ = XLDS((R(4)+0x460ull), 16);
    goto L_169cac7;
L_169cac3:
    ST64((R(12)), R(9));
    goto L_169cac7;
L_169cac7:
    R(11) = (R(4)+0x4f8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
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

void F_169cb10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_169cb10:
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
    R(5) = (R(0)+0xfffffffffffffb78ull);
    { uint64_t a_ = R(4), b_ = 0x548ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x4c8ull));
    x_XORPS(&x0_, x0_);
    R(8) = LD64((R(5)+0x4e0ull));
    R(14) = R(1);
    R(6) = LD64((R(5)+0x4e8ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = x0_;
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f70450ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x1_ = x11_;
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    R(0) = LD64((R(5)+0x4b8ull));
    STS64((R(4)+0x20ull), R(0));
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = R(13);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(7) = (uint32_t)(LD32((R(0)+0x4cull)));
    R(0) = LD64((R(6)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)LD64((R(5)+0x4e0ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x0_, x11_);
    STS64((R(4)+0x68ull), 0x0ull);
    STS32((R(4)+0x70ull), 0x0ull);
    ST32((R(5)+0x4e0ull), 0xffffffffull);
    STS64((R(4)+0x48ull), 0x0ull);
    x2_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x2_, x2_);
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    ST64((R(5)+0xffffffffffffff88ull), R(8));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x498ull), (uint64_t)(uint32_t)R(7));
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    x_ANDNPS(&x1_, x2_);
    ST64((R(5)+0x4c0ull), R(1));
    x_ORPS(&x1_, x0_);
    x2_ = x11_;
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x9_, 0);
    x_ANDPS(&x1_, x11_);
    x_PSHUFD(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x230ull), x4_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x9_, 0);
    x_ANDPS(&x1_, x11_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = x11_;
    x_PSHUFD(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(3)), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x240ull), x3_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6f270ull, 16);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x50ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x60ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x1_, XLDS(0x1f6f5b0ull, 16));
    x0_ = x1_;
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169cce8; }
    goto L_169ccc4;
L_169ccc4:
    x_XORPS(&x10_, x10_);
    x_XORPS(&x6_, x6_);
    XST((R(5)+0x70ull), x10_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(5)+0x80ull), x10_, 16);
    XST((R(5)+0x90ull), x10_, 16);
    goto L_169cea9;
L_169cce8:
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
    XST((R(5)+0x20ull), x5_, 16);
    x_PSHUFD(&x0_, x3_, 146);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x1_, x2_);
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
    x1_ = x11_;
    x_ANDNPS(&x1_, x5_);
    x5_ = x6_;
    x_UNPCKHPS(&x5_, x3_);
    x_UNPCKLPS(&x6_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    x_PSHUFD(&x2_, x0_, 146);
    x_PSHUFD(&x0_, x9_, 0);
    x_ANDPS(&x0_, x11_);
    XST((R(5)+0xb0ull), x3_, 16);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0xf0ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_UNPCKHPS(&x0_, x2_);
    x5_.q[1] = x0_.q[0];
    x_UNPCKLPS(&x2_, x2_);
    x4_ = x2_;
    XST((R(5)+0x270ull), x5_, 16);
    x0_ = x1_;
    x4_.q[0] = x6_.q[1];
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x6_.q[1] = x2_.q[0];
    x_XORPS(&x2_, x2_);
    x1_ = x0_;
    XST((R(5)+0x250ull), x6_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x2_, x0_);
    XST((R(5)+0x260ull), x4_, 16);
    XST((R(5)+0xd0ull), x2_, 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x7_ = x2_;
    XST((R(5)+0xc0ull), x1_, 16);
    x_ANDPS(&x7_, x1_);
    XST((R(5)+0xe0ull), x1_, 16);
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x7_, x2_);
    x10_ = x7_;
    x_MULPS(&x10_, x6_);
    x6_ = x7_;
    x_MULPS(&x6_, x4_);
    x_MULPS(&x7_, x5_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169ce80; }
    goto L_169ce5b;
L_169ce5b:
    R(2) = (R(5)+0x20ull);
    R(1) = (R(5)+0x370ull);
    R(4) -= 8; STS64(R(4), 0x169ce6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1535de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD((R(0)), 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    x7_ = XLD((R(0)+0x20ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x10_, 16);
    XST((R(5)), x6_, 16);
    goto L_169ce80;
L_169ce80:
    x_PSHUFD(&x2_, x8_, 170);
    x_PSHUFD(&x1_, x8_, 85);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x10_, x0_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0xfffffffffffffff0ull), x10_, 16);
    XST((R(5)), x6_, 16);
    XST((R(5)+0x10ull), x7_, 16);
    goto L_169cea9;
L_169cea9:
    x3_ = XLDS(0x1f70010ull, 16);
    x8_ = x10_;
    x_XORPS(&x3_, XLD((R(3)+0x30ull), 16));
    x2_ = x7_;
    R(3) = LD64((R(14)+0x18ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_UNPCKHPS(&x8_, x6_);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_PSHUFD(&x0_, x3_, 170);
    x_MULPS(&x2_, x0_);
    R(2) = LD64((R(3)+0x98ull));
    x_PSHUFD(&x0_, x3_, 0);
    XST((R(5)+0x2b0ull), x10_, 16);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x1_, x6_);
    XST((R(5)+0x2d0ull), x7_, 16);
    XST((R(5)+0x2c0ull), x6_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_UNPCKLPS(&x10_, x6_);
    x_UNPCKHPS(&x0_, x7_);
    x_UNPCKLPS(&x7_, x7_);
    x8_.q[1] = x0_.q[0];
    x14_ = x7_;
    x14_.q[0] = x10_.q[1];
    x10_.q[1] = x7_.q[0];
    XST((R(5)+0x110ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0x120ull), x8_, 16);
    XST((R(5)+0x130ull), x14_, 16);
    XST((R(5)+0x140ull), x10_, 16);
    XST((R(5)+0x2e0ull), x1_, 16);
    XST((R(5)+0x280ull), x10_, 16);
    XST((R(5)+0x290ull), x14_, 16);
    XST((R(5)+0x2a0ull), x8_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169cfad; }
    goto L_169cf70;
L_169cf70:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(5)+0x4b8ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169cfad; }
    goto L_169cf7e;
L_169cf7e:
    R(1) = (uint32_t)(LD8((R(3))));
    R(7) = (uint32_t)(LD8((R(3)+0x1ull)));
    R(0) = (R(1)+R(1)*2);
    R(14) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x50ull), R(14));
    ST64((R(5)+0x4d0ull), R(7));
    R(7) = (uint32_t)(LD32((R(5)+0x498ull)));
    goto L_169cfbd;
L_169cfad:
    ST64((R(5)+0x4d0ull), R(15));
    STS64((R(4)+0x50ull), 0x1ull);
    goto L_169cfbd;
L_169cfbd:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x169cfcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = (R(4)+0x28ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x169cfe2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x3ull);
    R(2) = (R(4)+0x38ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x169cff5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x2f0ull);
    R(1) = (uint32_t)(0x8ull);
    goto L_169d001;
L_169d001:
    ST64((R(0)), R(15));
    ST64((R(0)+0x8ull), 0x1ull);
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169d014ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169d001; }
    goto L_169d016;
L_169d016:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffff90ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169d029; }
    goto L_169d01c;
L_169d01c:
    R(0) = (R(4)+0x68ull);
    ST64((R(5)+0xffffffffffffff98ull), R(15));
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    goto L_169d029;
L_169d029:
    { uint64_t a_ = LDS64((R(4)+0x28ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169d03e; }
    goto L_169d030;
L_169d030:
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x30ull), R(15));
    STS64((R(4)+0x28ull), R(0));
    goto L_169d03e;
L_169d03e:
    { uint64_t a_ = LDS64((R(4)+0x38ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169d056; }
    goto L_169d045;
L_169d045:
    R(0) = (R(5)+0x4e0ull);
    STS64((R(4)+0x40ull), R(15));
    STS64((R(4)+0x38ull), R(0));
    goto L_169d056;
L_169d056:
    R(0) = (uint32_t)(LD8((R(3)+0x2ull)));
    R(14) = (R(4)+0x48ull);
    ST8((R(5)+0x498ull), (uint64_t)(uint8_t)R(0));
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(0) = (uint32_t)(LD8((R(3)+0xaull)));
    ST8((R(5)+0x4a8ull), (uint64_t)(uint8_t)R(0));
    STS64((R(4)+0x60ull), R(7));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169d138; }
    goto L_169d080;
L_169d080:
    R(10) = (R(5)+0x4e8ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = (R(5)+0x2f0ull);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (R(3)+0x10ull);
    goto L_169d0a0;
L_169d0a0:
    R(11) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169d0df; }
    goto L_169d0ac;
L_169d0ac:
    ST32((R(5)+0x4e8ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(8)+R(10))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169d0df; }
    goto L_169d0bf;
L_169d0bf:
    R(1) = (uint32_t)(LD8((R(8))));
    R(0) = (R(1)+R(1)*2);
    R(7) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_169d0e6;
L_169d0df:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)(0x1ull);
    goto L_169d0e6;
L_169d0e6:
    ST64((R(2)), R(0));
    ST64((R(2)+0x8ull), R(7));
    { uint64_t a_ = LD8((R(8)+0x2ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = LD64((R(2)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(4)+R(9)+0x58ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169d110; }
    goto L_169d102;
L_169d102:
    ST64((R(2)), R(14));
    ST64((R(2)+0x8ull), R(15));
    ST8((R(4)+R(9)+0x58ull), (uint64_t)(uint8_t)R(12));
    goto L_169d11b;
L_169d110:
    R(15) = LD64((R(2)+0x8ull));
    R(14) = R(1);
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_169d11b;
L_169d11b:
    R(7) = LDS64((R(4)+0x60ull));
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
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169d132ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169d0a0; }
    goto L_169d138;
L_169d138:
    R(12) = LDS64((R(4)+0x20ull));
    R(1) = LD64((R(5)+0x4f0ull));
    { uint64_t a_ = LD32((R(12)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(10) = LD64((R(1)));
    if (CC_E(&F)) { goto L_169d306; }
    goto L_169d156;
L_169d156:
    { uint64_t a_ = LD64((R(6)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169d16e; }
    goto L_169d160;
L_169d160:
    { uint64_t a_ = LD64((R(6)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169d2c5; }
    goto L_169d16e;
L_169d16e:
    R(9) = LD64((R(5)+0x4d8ull));
    x_XORPS(&x3_, x3_);
    R(0) = LD64((R(9)+0x100ull));
    R(2) = LD64((R(9)+0x60ull));
    R(1) = LD64((R(9)+0x80ull));
    R(8) = LD64((R(9)+0xa0ull));
    x2_ = XLD((R(0)+R(13)*4), 4);
    R(0) = LD64((R(9)+0xe0ull));
    x0_ = XLD((R(2)+R(13)*4), 4);
    x_ADDSS(&x2_, XLD((R(8)+R(13)*4), 4));
    x1_ = XLD((R(0)+R(13)*4), 4);
    R(0) = LD64((R(9)+0xc0ull));
    x_ADDSS(&x1_, XLD((R(1)+R(13)*4), 4));
    XST((R(5)+0xffffffffffffffa8ull), x2_, 4);
    x_ADDSS(&x0_, XLD((R(0)+R(13)*4), 4));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 8);
    memcpy(&x3_, &x0_, 8);
    { uint64_t a_ = LD8((R(9)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_.q[1] = x2_.q[0];
    if (CC_E(&F)) { goto L_169d209; }
    goto L_169d1e1;
L_169d1e1:
    R(0) = LD64((R(9)+0x4c0ull));
    x1_ = x11_;
    x0_ = XLD((R(0)+R(13)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    x_ANDPS(&x3_, x11_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x3_;
    x3_ = x1_;
    x_ORPS(&x3_, x0_);
    goto L_169d209;
L_169d209:
    R(0) = LD64((R(5)+0x4a0ull));
    R(1) = LD64((R(5)+0x4c0ull));
    x_PSHUFD(&x1_, x3_, 170);
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x1_, XLD((R(0)+0xa0ull), 16));
    x_MULPS(&x2_, XLD((R(0)+0x90ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(0)+0x80ull), 16));
    R(0) = LD64((R(6)+0x98ull));
    XST((R(5)+0x150ull), x2_, 16);
    XST((R(5)+0x160ull), x1_, 16);
    x_ADDPS(&x2_, x1_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169d277; }
    goto L_169d25b;
L_169d25b:
    XST((R(0)+R(1)), x2_, 4);
    x1_ = x2_;
    x_PSHUFD(&x0_, x2_, 85);
    x1_.q[0] = x2_.q[1];
    XST((R(0)+R(1)+0x4ull), x0_, 4);
    XST((R(0)+R(1)+0x8ull), x1_, 4);
    goto L_169d277;
L_169d277:
    { uint64_t a_ = LD64((R(6)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169d2be; }
    goto L_169d281;
L_169d281:
    R(0) = LD64((R(6)+0xa0ull));
    x1_ = x11_;
    x_MULPS(&x2_, x2_);
    x_PSHUFD(&x0_, x9_, 0);
    x_ANDPS(&x0_, x11_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    XST((R(0)+R(1)), x1_, 4);
    XST((R(5)+0x170ull), x1_, 16);
    goto L_169d2be;
L_169d2be:
    R(1) = LD64((R(5)+0x4f0ull));
    goto L_169d2c5;
L_169d2c5:
    R(0) = LD64((R(6)+0x50ull));
    R(11) = LD64((R(5)+0x4c8ull));
    R(15) = LD64((R(5)+0x4c0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169d314; }
    goto L_169d2dc;
L_169d2dc:
    x0_ = XLD((R(11)+0x30ull), 16);
    XST((R(0)+R(15)), x0_, 4);
    x_PSHUFD(&x2_, XLD((R(11)+0x30ull), 16), 85);
    XST((R(0)+R(15)+0x4ull), x2_, 4);
    x0_ = XLD((R(11)+0x30ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(0)+R(15)+0x8ull), x0_, 4);
    goto L_169d314;
L_169d306:
    R(15) = LD64((R(5)+0x4c0ull));
    R(11) = LD64((R(5)+0x4c8ull));
    goto L_169d314;
L_169d314:
    R(3) = LD64((R(5)+0x490ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_169db32; }
    goto L_169d32c;
L_169d32c:
    x0_ = XLDS(0x1f6fb80ull, 16);
    R(14) = LD64((R(5)+0x4d0ull));
    R(0) = (uint32_t)(LD8((R(5)+0x4b1ull)));
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x4b0ull)));
    x5_ = XLDS(0x1f6e150ull, 4);
    XSTS((R(4)+0x4c0ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    x_PSHUFD(&x7_, x9_, 0);
    x9_ = XLDS(0x1f6f820ull, 16);
    x_ANDPS(&x7_, x11_);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    XSTS((R(4)+0x4a0ull), x15_, 16);
    x15_ = XLDS(0x1f6ff80ull, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    ST8((R(5)+0x4a0ull), (uint64_t)(uint8_t)R(0));
    goto L_169d3a0;
L_169d3a0:
    { uint64_t a_ = LD8((R(5)+0x498ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169d3bd; }
    goto L_169d3a9;
L_169d3a9:
    x3_ = XLD((R(14)+0xfffffffffffffffcull), 8);
    x0_ = XLD((R(14)+0x4ull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_169d520;
L_169d3bd:
    R(2) = (uint32_t)(LD16((R(14))));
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
    if (CC_NE(&F)) { goto L_169d3ed; }
    goto L_169d3e6;
L_169d3e6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169d419;
L_169d3ed:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169d419; }
    goto L_169d3f2;
L_169d3f2:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    ST32((R(5)+0x4c0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4c0ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4c0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4c0ull)));
    goto L_169d419;
L_169d419:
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
    ST32((R(5)+0x4d0ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD16((R(14)+0xfffffffffffffffeull)));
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
    if (CC_NE(&F)) { goto L_169d45b; }
    goto L_169d454;
L_169d454:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169d487;
L_169d45b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169d487; }
    goto L_169d460;
L_169d460:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    ST32((R(5)+0x4c0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4c0ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4c0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4c0ull)));
    goto L_169d487;
L_169d487:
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
    R(2) = (uint32_t)(LD16((R(14)+0xfffffffffffffffcull)));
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
    if (CC_NE(&F)) { goto L_169d4c7; }
    goto L_169d4c0;
L_169d4c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169d4f3;
L_169d4c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169d4f3; }
    goto L_169d4cc;
L_169d4cc:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    ST32((R(5)+0x4c0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4c0ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4c0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4c0ull)));
    goto L_169d4f3;
L_169d4f3:
    x0_ = XLDS((R(4)+0x20ull), 4);
    x2_ = XLD((R(5)+0x4d0ull), 4);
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
    ST32((R(5)+0x4c0ull), (uint64_t)(uint32_t)R(2));
    x3_ = XLD((R(5)+0x4c0ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_169d520;
L_169d520:
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x_PSHUFD(&x1_, x3_, 170);
    x_MULPS(&x1_, XLD((R(11)+0x20ull), 16));
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x2_, XLD((R(11)+0x10ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(11)), 16));
    XST((R(5)+0x180ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x190ull), x1_, 16);
    x_ADDPS(&x2_, XLD((R(11)+0x30ull), 16));
    XST((R(10)), x2_, 4);
    x_PSHUFD(&x0_, x2_, 85);
    XST((R(10)+0x4ull), x0_, 4);
    x2_.q[0] = x2_.q[1];
    XST((R(10)+0x8ull), x2_, 4);
    { uint64_t a_ = LD8((R(5)+0x4a8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169d598; }
    goto L_169d57d;
L_169d57d:
    R(0) = LDS64((R(4)+0x28ull));
    x0_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)), 8);
    x6_ = XLD((R(0)+0xcull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_169d776;
L_169d598:
    R(9) = LDS64((R(4)+0x28ull));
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
    if (CC_NE(&F)) { goto L_169d5ce; }
    goto L_169d5c7;
L_169d5c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169d5fa;
L_169d5ce:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169d5fa; }
    goto L_169d5d3;
L_169d5d3:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    ST32((R(5)+0x4c0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4c0ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4c0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4c0ull)));
    goto L_169d5fa;
L_169d5fa:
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
    ST32((R(5)+0x4d0ull), (uint64_t)(uint32_t)R(2));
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
    if (CC_NE(&F)) { goto L_169d63c; }
    goto L_169d635;
L_169d635:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169d668;
L_169d63c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169d668; }
    goto L_169d641;
L_169d641:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    ST32((R(5)+0x4c0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4c0ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4c0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4c0ull)));
    goto L_169d668;
L_169d668:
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
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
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
    if (CC_NE(&F)) { goto L_169d6a7; }
    goto L_169d6a0;
L_169d6a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169d6d3;
L_169d6a7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169d6d3; }
    goto L_169d6ac;
L_169d6ac:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    ST32((R(5)+0x4c0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4c0ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4c0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4c0ull)));
    goto L_169d6d3;
L_169d6d3:
    x0_ = XLDS((R(4)+0x20ull), 4);
    x2_ = XLD((R(5)+0x4d0ull), 4);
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
    R(0) = (uint32_t)(LD16((R(9)+0x6ull)));
    ST32((R(5)+0x4c0ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x3_ = XLD((R(5)+0x4c0ull), 4);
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
    if (CC_NE(&F)) { goto L_169d731; }
    goto L_169d72a;
L_169d72a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169d75d;
L_169d731:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169d75d; }
    goto L_169d736;
L_169d736:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    ST32((R(5)+0x4c0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4c0ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4c0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4c0ull)));
    goto L_169d75d;
L_169d75d:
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
    ST32((R(5)+0x4c0ull), (uint64_t)(uint32_t)R(2));
    x6_ = XLD((R(5)+0x4c0ull), 4);
    goto L_169d776;
L_169d776:
    x_PSHUFD(&x0_, x3_, 170);
    x_MULPS(&x0_, x8_);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x1_, x14_);
    x_PSHUFD(&x4_, x3_, 0);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_MULPS(&x4_, x10_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x1a0ull), x13_, 16);
    XST((R(5)+0x210ull), x13_, 16);
    XST((R(5)+0x1c0ull), x4_, 16);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x1b0ull), x1_, 16);
    x1_ = x11_;
    x0_ = x4_;
    XST((R(5)+0x1d0ull), x4_, 16);
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x7_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_CMPPS(&x3_, x1_, 1);
    x_RSQRTPS(&x2_, x1_);
    XST((R(5)+0x1f0ull), x3_, 16);
    x_MULPS(&x2_, x9_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MINPS(&x2_, x15_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x1e0ull), x1_, 16);
    x_MULPS(&x1_, x4_);
    x_ANDPS(&x3_, x1_);
    XST((R(5)+0x200ull), x1_, 16);
    XST((R(10)+0xcull), x3_, 4);
    x_PSHUFD(&x0_, x3_, 85);
    XST((R(10)+0x10ull), x0_, 4);
    x3_.q[0] = x3_.q[1];
    XST((R(10)+0x14ull), x3_, 4);
    XST((R(10)+0x18ull), x6_, 4);
    R(8) = LDS64((R(4)+0x38ull));
    R(0) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = LDS64((R(4)+0x28ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x28ull), r_);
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
    R(0) = (uint32_t)(LD8((R(5)+0x4a0ull)));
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
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = LDS64((R(4)+0x38ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x38ull), r_);
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169da61; }
    goto L_169d8e0;
L_169d8e0:
    R(9) = R(8);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = LD8((R(4)+R(8)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = LD64((R(5)+R(9)*8+0x2f0ull));
    if (CC_NE(&F)) { goto L_169d904; }
    goto L_169d8f6;
L_169d8f6:
    x1_ = XLD((R(3)), 4);
    x0_ = XLD((R(3)+0x4ull), 4);
    goto L_169d9f1;
L_169d904:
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
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169d932; }
    goto L_169d92b;
L_169d92b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169d95d;
L_169d932:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169d95d; }
    goto L_169d937;
L_169d937:
    R(0) = (uint32_t)((R(7)+0x38800000ull));
    ST32((R(5)+0x4c0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4c0ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4c0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4c0ull)));
    goto L_169d95d;
L_169d95d:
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
    ST32((R(5)+0x4d0ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169d99d; }
    goto L_169d996;
L_169d996:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169d9c8;
L_169d99d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169d9c8; }
    goto L_169d9a2;
L_169d9a2:
    R(0) = (uint32_t)((R(3)+0x38800000ull));
    ST32((R(5)+0x4c0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x4c0ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x4c0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4c0ull)));
    goto L_169d9c8;
L_169d9c8:
    x1_ = XLD((R(5)+0x4d0ull), 4);
    R(7) = LDS64((R(4)+0x60ull));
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
    ST32((R(5)+0x4c0ull), (uint64_t)(uint32_t)R(2));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0x4c0ull), 4);
    goto L_169d9f1;
L_169d9f1:
    { uint64_t a_ = LD32((R(12)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169da1e; }
    goto L_169d9fc;
L_169d9fc:
    { uint64_t a_ = LD64((R(6)+R(8)*8+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169da3e; }
    goto L_169da04;
L_169da04:
    R(0) = LD64((R(6)+R(8)*8+0x20ull));
    x_UNPCKLPS(&x1_, x0_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x220ull), x1_, 16);
    XST((R(0)+R(15)), x1_, 8);
    goto L_169da3e;
L_169da1e:
    XST((R(10)), x1_, 4);
    XST((R(10)+0x4ull), x0_, 4);
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169da3e; }
    goto L_169da33;
L_169da33:
    ST64((R(10)), 0x0ull);
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_169da3e;
L_169da3e:
    R(0) = LD64((R(5)+R(9)*8+0x2f8ull));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD64((R(5)+R(9)*8+0x2f0ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+R(9)*8+0x2f0ull), r_);
    }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169da54ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169d8e0; }
    goto L_169da5a;
L_169da5a:
    R(3) = LD64((R(5)+0x490ull));
    goto L_169da61;
L_169da61:
    { uint64_t a_ = LD32((R(12)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169daf7; }
    goto L_169da70;
L_169da70:
    { uint64_t a_ = LD64((R(6)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169da89; }
    goto L_169da77;
L_169da77:
    R(0) = LD64((R(6)+0x58ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(15)+R(0)), x0_, 4);
    goto L_169da89;
L_169da89:
    R(2) = LD64((R(5)+0xffffffffffffff80ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(11) = LD64((R(5)+0xffffffffffffff88ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_169dad8; }
    goto L_169da9a;
L_169da9a:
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
    goto L_169dab0;
L_169dab0:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169dad6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169dab0; }
    goto L_169dad8;
L_169dad8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_169daf7; }
    goto L_169dadd;
L_169dadd:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_169dae6;
L_169dae6:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169daf5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169dae6; }
    goto L_169daf7;
L_169daf7:
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    R(11) = LD64((R(5)+0x4c8ull));
    R(2) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169db0eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169d3a0; }
    goto L_169db14;
L_169db14:
    R(0) = LD64((R(5)+0x4f0ull));
    ST64((R(0)), R(10));
    x15_ = XLDS((R(4)+0x4a0ull), 16);
    x13_ = XLDS((R(4)+0x4c0ull), 16);
    goto L_169db35;
L_169db32:
    ST64((R(1)), R(10));
    goto L_169db35;
L_169db35:
    R(11) = (R(4)+0x548ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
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

void F_169db80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_169db80:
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
    R(5) = (R(0)+0xfffffffffffffc68ull);
    { uint64_t a_ = R(4), b_ = 0x458ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x3d8ull));
    x_XORPS(&x0_, x0_);
    R(8) = LD64((R(5)+0x3f0ull));
    R(15) = R(1);
    R(7) = LD64((R(5)+0x3f8ull));
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f70450ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x1_ = x8_;
    R(0) = LD64((R(5)+0x3c8ull));
    x10_ = x0_;
    STS64((R(4)+0x20ull), R(0));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(14) = R(6);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(12) = (uint32_t)(LD32((R(0)+0x4cull)));
    R(0) = LD64((R(7)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)LD64((R(5)+0x3f0ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    XST((R(5)+0xffffffffffffffa8ull), x0_, 16);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x0_, x8_);
    STS64((R(4)+0x50ull), 0x0ull);
    STS32((R(4)+0x58ull), 0x0ull);
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x3f0ull), 0xffffffffull);
    STS64((R(4)+0x38ull), 0x0ull);
    x2_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x2_, x2_);
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    STS64((R(4)+0x68ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x3ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    STS64((R(4)+0x70ull), R(8));
    ST64((R(5)+0x3d0ull), R(6));
    x_ANDNPS(&x1_, x2_);
    x2_ = x8_;
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x10_, 0);
    x_ANDPS(&x1_, x8_);
    x_PSHUFD(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x140ull), x4_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x10_, 0);
    x_ANDPS(&x1_, x8_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = x8_;
    x_PSHUFD(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(3)), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x180ull), x3_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x20ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x30ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x1_, XLDS(0x1f6f5b0ull, 16));
    x0_ = x1_;
    x_CMPPS(&x0_, XLDS(0x1f6f270ull, 16), 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169dd2e; }
    goto L_169dd14;
L_169dd14:
    x_XORPS(&x3_, x3_);
    x_XORPS(&x6_, x6_);
    XST((R(5)+0x40ull), x3_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(5)+0x50ull), x3_, 16);
    XST((R(5)+0x60ull), x3_, 16);
    goto L_169def8;
L_169dd2e:
    XSTS((R(4)+0x410ull), x9_, 16);
    x3_ = XLD((R(3)+0x20ull), 16);
    x_RSQRTPS(&x9_, x1_);
    x_MULPS(&x9_, XLD(0x21a3c60ull, 16));
    x_PSHUFD(&x0_, x9_, 170);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x4_, x9_, 85);
    x_MULPS(&x4_, XLD((R(3)+0x10ull), 16));
    x_PSHUFD(&x0_, x3_, 146);
    x1_ = x3_;
    x_PSHUFD(&x5_, x9_, 0);
    x_MULPS(&x5_, XLD((R(3)), 16));
    x2_ = x4_;
    XST((R(5)+0x10ull), x3_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 146);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    x_PSHUFD(&x0_, x3_, 146);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x1_, x2_);
    XST((R(5)), x4_, 16);
    XST((R(5)+0x70ull), x9_, 16);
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
    x1_ = x8_;
    x_ANDNPS(&x1_, x5_);
    x5_ = x6_;
    x_UNPCKHPS(&x5_, x3_);
    x_UNPCKLPS(&x6_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    x_PSHUFD(&x2_, x0_, 146);
    x_PSHUFD(&x0_, x10_, 0);
    x_ANDPS(&x0_, x8_);
    XST((R(5)+0x80ull), x3_, 16);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0xc0ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_UNPCKHPS(&x0_, x2_);
    x5_.q[1] = x0_.q[0];
    x_UNPCKLPS(&x2_, x2_);
    x4_ = x2_;
    XST((R(5)+0x1c0ull), x5_, 16);
    x0_ = x1_;
    x4_.q[0] = x6_.q[1];
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x6_.q[1] = x2_.q[0];
    x_XORPS(&x2_, x2_);
    x1_ = x0_;
    XST((R(5)+0x1a0ull), x6_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x2_, x0_);
    XST((R(5)+0x1b0ull), x4_, 16);
    XST((R(5)+0xa0ull), x2_, 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x7_ = x2_;
    XST((R(5)+0x90ull), x1_, 16);
    x_ANDPS(&x7_, x1_);
    XST((R(5)+0xb0ull), x1_, 16);
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x7_, x2_);
    x3_ = x7_;
    x_MULPS(&x3_, x6_);
    x6_ = x7_;
    x_MULPS(&x6_, x4_);
    x_MULPS(&x7_, x5_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169dec8; }
    goto L_169dea5;
L_169dea5:
    R(2) = (R(5)+0xfffffffffffffff0ull);
    R(1) = (R(5)+0x2c0ull);
    R(4) -= 8; STS64(R(4), 0x169deb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1535de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(0)), 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    x7_ = XLD((R(0)+0x20ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x6_, 16);
    goto L_169dec8;
L_169dec8:
    x_PSHUFD(&x2_, x9_, 170);
    x_PSHUFD(&x1_, x9_, 85);
    x_PSHUFD(&x0_, x9_, 0);
    x9_ = XLDS((R(4)+0x410ull), 16);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0xffffffffffffffc0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x6_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x7_, 16);
    goto L_169def8;
L_169def8:
    x2_ = XLDS(0x1f70010ull, 16);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x2_, XLD((R(3)+0x30ull), 16));
    R(3) = LD64((R(15)+0x18ull));
    XST((R(5)+0x220ull), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(5)+0x200ull), x3_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_MULPS(&x0_, x7_);
    R(2) = LD64((R(3)+0x98ull));
    x_PSHUFD(&x1_, x2_, 85);
    x_MULPS(&x1_, x6_);
    XST((R(5)+0x210ull), x6_, 16);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 0);
    x_MULPS(&x0_, x3_);
    XST((R(5)+0xd0ull), x1_, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    x_ADDPS(&x0_, x1_);
    x1_ = x3_;
    x_UNPCKLPS(&x3_, x6_);
    x_UNPCKHPS(&x1_, x6_);
    x6_ = XLDS((R(4)+0x440ull), 16);
    XST((R(5)+0x230ull), x0_, 16);
    x0_ = x7_;
    x_UNPCKHPS(&x0_, x7_);
    x1_.q[1] = x0_.q[0];
    x_UNPCKLPS(&x7_, x7_);
    XST((R(5)+0xf0ull), x1_, 16);
    x0_ = x7_;
    x0_.q[0] = x3_.q[1];
    x3_.q[1] = x7_.q[0];
    x7_ = XLDS((R(4)+0x430ull), 16);
    XST((R(5)+0x110ull), x3_, 16);
    XST((R(5)+0x1d0ull), x3_, 16);
    XST((R(5)+0x100ull), x0_, 16);
    XST((R(5)+0x1e0ull), x0_, 16);
    XST((R(5)+0x1f0ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169dff6; }
    goto L_169dfba;
L_169dfba:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST32((R(5)+0x3c8ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169dff6; }
    goto L_169dfc8;
L_169dfc8:
    R(1) = (uint32_t)(LD8((R(3))));
    R(15) = (uint32_t)(LD8((R(3)+0x1ull)));
    R(0) = (R(1)+R(1)*2);
    R(13) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(4)+0x40ull), R(13));
    ST64((R(5)+0x3e0ull), R(15));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_169e006;
L_169dff6:
    ST64((R(5)+0x3e0ull), R(13));
    STS64((R(4)+0x40ull), 0x1ull);
    goto L_169e006;
L_169e006:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(4)+0x78ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x169e019ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = (R(5)+0xffffffffffffff88ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x169e02bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x3ull);
    R(2) = (R(4)+0x28ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x169e03eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x240ull);
    R(1) = (uint32_t)(0x8ull);
    goto L_169e050;
L_169e050:
    ST64((R(0)), R(13));
    ST64((R(0)+0x8ull), 0x1ull);
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x169e063ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_169e050; }
    goto L_169e065;
L_169e065:
    { uint64_t a_ = LDS64((R(4)+0x78ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169e07a; }
    goto L_169e06c;
L_169e06c:
    R(0) = (R(4)+0x50ull);
    ST64((R(5)+0xffffffffffffff80ull), R(13));
    STS64((R(4)+0x78ull), R(0));
    goto L_169e07a;
L_169e07a:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffff88ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169e08d; }
    goto L_169e081;
L_169e081:
    R(0) = (R(5)+0xffffffffffffffa8ull);
    ST64((R(5)+0xffffffffffffff90ull), R(13));
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    goto L_169e08d;
L_169e08d:
    { uint64_t a_ = LDS64((R(4)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169e0a6; }
    goto L_169e095;
L_169e095:
    R(0) = (R(5)+0x3f0ull);
    STS64((R(4)+0x30ull), R(13));
    STS64((R(4)+0x28ull), R(0));
    goto L_169e0a6;
L_169e0a6:
    R(0) = (uint32_t)(LD8((R(3)+0x2ull)));
    R(15) = (R(4)+0x38ull);
    ST8((R(5)+0x3b8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST8((R(5)+0x3a8ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169e185; }
    goto L_169e0c6;
L_169e0c6:
    R(10) = (R(5)+0x3f8ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = (R(5)+0x240ull);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (R(3)+0x10ull);
    goto L_169e0e2;
L_169e0e2:
    R(11) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169e121; }
    goto L_169e0ee;
L_169e0ee:
    ST32((R(5)+0x3f8ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(10)+R(8))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169e121; }
    goto L_169e101;
L_169e101:
    R(1) = (uint32_t)(LD8((R(8))));
    R(0) = (R(1)+R(1)*2);
    R(6) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_169e128;
L_169e121:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)(0x1ull);
    goto L_169e128;
L_169e128:
    ST64((R(2)), R(0));
    ST64((R(2)+0x8ull), R(6));
    { uint64_t a_ = LD8((R(8)+0x2ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = LD64((R(2)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(4)+R(9)+0x48ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169e159; }
    goto L_169e144;
L_169e144:
    R(0) = (uint32_t)(LD8((R(5)+0x3a8ull)));
    ST64((R(2)), R(15));
    ST64((R(2)+0x8ull), R(13));
    ST8((R(4)+R(9)+0x48ull), (uint64_t)(uint8_t)R(0));
    goto L_169e166;
L_169e159:
    R(13) = LD64((R(2)+0x8ull));
    R(15) = R(1);
    ST8((R(5)+0x3a8ull), (uint64_t)(uint8_t)R(0));
    goto L_169e166;
L_169e166:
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
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x169e178ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_169e0e2; }
    goto L_169e17e;
L_169e17e:
    R(6) = LD64((R(5)+0x3d0ull));
    goto L_169e185;
L_169e185:
    R(13) = LDS64((R(4)+0x20ull));
    R(1) = LD64((R(5)+0x400ull));
    { uint64_t a_ = LD32((R(13)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(10) = LD64((R(1)));
    if (CC_E(&F)) { goto L_169e33f; }
    goto L_169e1a2;
L_169e1a2:
    { uint64_t a_ = LD64((R(7)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169e1ba; }
    goto L_169e1ac;
L_169e1ac:
    { uint64_t a_ = LD64((R(7)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169e308; }
    goto L_169e1ba;
L_169e1ba:
    R(9) = LD64((R(5)+0x3e8ull));
    x_XORPS(&x3_, x3_);
    R(0) = LD64((R(9)+0x100ull));
    R(2) = LD64((R(9)+0x60ull));
    R(1) = LD64((R(9)+0x80ull));
    R(8) = LD64((R(9)+0xa0ull));
    x2_ = XLD((R(0)+R(6)*4), 4);
    R(0) = LD64((R(9)+0xe0ull));
    x0_ = XLD((R(2)+R(6)*4), 4);
    x_ADDSS(&x2_, XLD((R(8)+R(6)*4), 4));
    x1_ = XLD((R(0)+R(6)*4), 4);
    R(0) = LD64((R(9)+0xc0ull));
    x_ADDSS(&x1_, XLD((R(1)+R(6)*4), 4));
    XST((R(5)+0xffffffffffffffa0ull), x2_, 4);
    x_ADDSS(&x0_, XLD((R(0)+R(6)*4), 4));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffff98ull), x0_, 8);
    memcpy(&x3_, &x0_, 8);
    { uint64_t a_ = LD8((R(9)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_.q[1] = x2_.q[0];
    if (CC_E(&F)) { goto L_169e24f; }
    goto L_169e228;
L_169e228:
    R(0) = LD64((R(9)+0x4c0ull));
    x1_ = x8_;
    x0_ = XLD((R(0)+R(6)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    x_ANDPS(&x3_, x8_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x3_;
    x3_ = x1_;
    x_ORPS(&x3_, x0_);
    goto L_169e24f;
L_169e24f:
    R(0) = LD64((R(5)+0x3b0ull));
    x_PSHUFD(&x1_, x3_, 170);
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x1_, XLD((R(0)+0xa0ull), 16));
    x_MULPS(&x2_, XLD((R(0)+0x90ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(0)+0x80ull), 16));
    R(0) = LD64((R(7)+0x98ull));
    XST((R(5)+0x120ull), x2_, 16);
    XST((R(5)+0x130ull), x1_, 16);
    x_ADDPS(&x2_, x1_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169e2b9; }
    goto L_169e29a;
L_169e29a:
    XST((R(0)+R(14)), x2_, 4);
    x1_ = x2_;
    x_PSHUFD(&x0_, x2_, 85);
    x1_.q[0] = x2_.q[1];
    XST((R(0)+R(14)+0x4ull), x0_, 4);
    XST((R(0)+R(14)+0x8ull), x1_, 4);
    goto L_169e2b9;
L_169e2b9:
    { uint64_t a_ = LD64((R(7)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = LD64((R(5)+0x400ull));
    if (CC_E(&F)) { goto L_169e308; }
    goto L_169e2ca;
L_169e2ca:
    R(0) = LD64((R(7)+0xa0ull));
    x1_ = x8_;
    x_MULPS(&x2_, x2_);
    x_PSHUFD(&x0_, x10_, 0);
    x_ANDPS(&x0_, x8_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    XST((R(0)+R(14)), x1_, 4);
    XST((R(5)+0x190ull), x1_, 16);
    goto L_169e308;
L_169e308:
    R(0) = LD64((R(7)+0x50ull));
    R(3) = LD64((R(5)+0x3d8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169e346; }
    goto L_169e318;
L_169e318:
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(0)+R(14)), x0_, 4);
    x_PSHUFD(&x2_, XLD((R(3)+0x30ull), 16), 85);
    XST((R(0)+R(14)+0x4ull), x2_, 4);
    x0_ = XLD((R(3)+0x30ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(0)+R(14)+0x8ull), x0_, 4);
    goto L_169e346;
L_169e33f:
    R(3) = LD64((R(5)+0x3d8ull));
    goto L_169e346;
L_169e346:
    R(6) = LD64((R(5)+0x3a0ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x10_ = XLDS((R(4)+0x400ull), 16);
    x8_ = XLDS((R(4)+0x420ull), 16);
    ST32((R(5)+0x3d0ull), (uint64_t)(uint32_t)R(11));
    R(0) = LD64((R(6)+0x18ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_169e847; }
    goto L_169e377;
L_169e377:
    R(15) = LD64((R(5)+0x3e0ull));
    R(0) = (uint32_t)(LD8((R(5)+0x3c1ull)));
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x3c0ull)));
    x4_ = XLDS(0x1f6e150ull, 4);
    ST8((R(5)+0x3a8ull), (uint64_t)(uint8_t)R(0));
    goto L_169e3a0;
L_169e3a0:
    { uint64_t a_ = LD8((R(5)+0x3b8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169e3bd; }
    goto L_169e3a9;
L_169e3a9:
    x3_ = XLD((R(15)+0xfffffffffffffffcull), 8);
    x0_ = XLD((R(15)+0x4ull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_169e520;
L_169e3bd:
    R(2) = (uint32_t)(LD16((R(15))));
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
    if (CC_NE(&F)) { goto L_169e3ed; }
    goto L_169e3e6;
L_169e3e6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169e419;
L_169e3ed:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169e419; }
    goto L_169e3f2;
L_169e3f2:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    ST32((R(5)+0x3b0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x3b0ull), 4);
    x_ADDSS(&x0_, x4_);
    XST((R(5)+0x3b0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x3b0ull)));
    goto L_169e419;
L_169e419:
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
    ST32((R(5)+0x3e0ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD16((R(15)+0xfffffffffffffffeull)));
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
    if (CC_NE(&F)) { goto L_169e45b; }
    goto L_169e454;
L_169e454:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169e487;
L_169e45b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169e487; }
    goto L_169e460;
L_169e460:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    ST32((R(5)+0x3b0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x3b0ull), 4);
    x_ADDSS(&x0_, x4_);
    XST((R(5)+0x3b0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x3b0ull)));
    goto L_169e487;
L_169e487:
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
    R(2) = (uint32_t)(LD16((R(15)+0xfffffffffffffffcull)));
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
    if (CC_NE(&F)) { goto L_169e4c7; }
    goto L_169e4c0;
L_169e4c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169e4f3;
L_169e4c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169e4f3; }
    goto L_169e4cc;
L_169e4cc:
    R(0) = (uint32_t)((R(9)+0x38800000ull));
    ST32((R(5)+0x3b0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x3b0ull), 4);
    x_ADDSS(&x0_, x4_);
    XST((R(5)+0x3b0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x3b0ull)));
    goto L_169e4f3;
L_169e4f3:
    x0_ = XLDS((R(4)+0x20ull), 4);
    x2_ = XLD((R(5)+0x3e0ull), 4);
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
    ST32((R(5)+0x3b0ull), (uint64_t)(uint32_t)R(2));
    x3_ = XLD((R(5)+0x3b0ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_169e520;
L_169e520:
    { uint64_t a_ = R(15), b_ = LDS64((R(4)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x_PSHUFD(&x1_, x3_, 170);
    x_MULPS(&x1_, XLD((R(3)+0x20ull), 16));
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x2_, XLD((R(3)+0x10ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(3)), 16));
    XST((R(5)+0x150ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x160ull), x1_, 16);
    x_ADDPS(&x2_, XLD((R(3)+0x30ull), 16));
    XST((R(10)), x2_, 4);
    x_PSHUFD(&x0_, x2_, 85);
    XST((R(10)+0x4ull), x0_, 4);
    x2_.q[0] = x2_.q[1];
    XST((R(10)+0x8ull), x2_, 4);
    R(8) = LDS64((R(4)+0x28ull));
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
    R(0) = (uint32_t)(LD8((R(5)+0x3a8ull)));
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
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0x28ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x28ull), r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169e781; }
    goto L_169e5fe;
L_169e5fe:
    goto L_169e600;
L_169e600:
    R(9) = R(8);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = LD8((R(4)+R(8)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = LD64((R(5)+R(9)*8+0x240ull));
    if (CC_NE(&F)) { goto L_169e624; }
    goto L_169e616;
L_169e616:
    x1_ = XLD((R(3)), 4);
    x0_ = XLD((R(3)+0x4ull), 4);
    goto L_169e70b;
L_169e624:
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
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169e652; }
    goto L_169e64b;
L_169e64b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169e67d;
L_169e652:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169e67d; }
    goto L_169e657;
L_169e657:
    R(0) = (uint32_t)((R(6)+0x38800000ull));
    ST32((R(5)+0x3b0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x3b0ull), 4);
    x_ADDSS(&x0_, x4_);
    XST((R(5)+0x3b0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x3b0ull)));
    goto L_169e67d;
L_169e67d:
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
    ST32((R(5)+0x3e0ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169e6bd; }
    goto L_169e6b6;
L_169e6b6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169e6e8;
L_169e6bd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169e6e8; }
    goto L_169e6c2;
L_169e6c2:
    R(0) = (uint32_t)((R(3)+0x38800000ull));
    ST32((R(5)+0x3b0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x3b0ull), 4);
    x_ADDSS(&x0_, x4_);
    XST((R(5)+0x3b0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x3b0ull)));
    goto L_169e6e8;
L_169e6e8:
    x1_ = XLD((R(5)+0x3e0ull), 4);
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
    ST32((R(5)+0x3b0ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0x3b0ull), 4);
    goto L_169e70b;
L_169e70b:
    { uint64_t a_ = LD32((R(13)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169e737; }
    goto L_169e715;
L_169e715:
    { uint64_t a_ = LD64((R(7)+R(8)*8+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169e757; }
    goto L_169e71d;
L_169e71d:
    R(0) = LD64((R(7)+R(8)*8+0x20ull));
    x_UNPCKLPS(&x1_, x0_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x170ull), x1_, 16);
    XST((R(0)+R(14)), x1_, 8);
    goto L_169e757;
L_169e737:
    XST((R(10)), x1_, 4);
    XST((R(10)+0x4ull), x0_, 4);
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169e757; }
    goto L_169e74c;
L_169e74c:
    ST64((R(10)), 0x0ull);
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_169e757;
L_169e757:
    R(0) = LD64((R(5)+R(9)*8+0x248ull));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD64((R(5)+R(9)*8+0x240ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+R(9)*8+0x240ull), r_);
    }
    { uint64_t a_ = R(8), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x169e76dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_169e600; }
    goto L_169e773;
L_169e773:
    R(11) = (uint32_t)(LD32((R(5)+0x3d0ull)));
    R(6) = LD64((R(5)+0x3a0ull));
    goto L_169e781;
L_169e781:
    { uint64_t a_ = LD32((R(13)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169e817; }
    goto L_169e78f;
L_169e78f:
    { uint64_t a_ = LD64((R(7)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169e7a8; }
    goto L_169e796;
L_169e796:
    R(0) = LD64((R(7)+0x58ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(11) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(14)+R(0)), x0_, 4);
    goto L_169e7a8;
L_169e7a8:
    R(3) = LDS64((R(4)+0x70ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_169e7f8; }
    goto L_169e7ba;
L_169e7ba:
    R(0) = (uint32_t)((R(3)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)*4));
    goto L_169e7d0;
L_169e7d0:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x169e7f6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_169e7d0; }
    goto L_169e7f8;
L_169e7f8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_169e817; }
    goto L_169e7fd;
L_169e7fd:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_169e806;
L_169e806:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x169e815ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_169e806; }
    goto L_169e817;
L_169e817:
    R(0) = LD64((R(6)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(3) = LD64((R(5)+0x3d8ull));
    ST32((R(5)+0x3d0ull), (uint64_t)(uint32_t)R(11));
    R(2) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x169e835ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_169e3a0; }
    goto L_169e83b;
L_169e83b:
    R(0) = LD64((R(5)+0x400ull));
    ST64((R(0)), R(10));
    goto L_169e84a;
L_169e847:
    ST64((R(1)), R(10));
    goto L_169e84a;
L_169e84a:
    x11_ = XLDS((R(4)+0x3f0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x458ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_169e870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_169e870:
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
    R(5) = (R(0)+0xfffffffffffffbb8ull);
    { uint64_t a_ = R(4), b_ = 0x508ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x488ull));
    x_XORPS(&x0_, x0_);
    R(8) = LD64((R(5)+0x4a0ull));
    R(14) = R(1);
    R(7) = LD64((R(5)+0x4a8ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = x0_;
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f70450ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x1_ = x11_;
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    R(0) = LD64((R(5)+0x478ull));
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(13) = R(6);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(0)+0x4cull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(13), (int64_t)LD64((R(5)+0x4a0ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(13) = r_;
    }
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(5)+0xffffffffffffff98ull), R(8));
    ST32((R(5)+0x480ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x58ull), 0x0ull);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x0_, x11_);
    STS32((R(4)+0x60ull), 0x0ull);
    ST32((R(5)+0x4a0ull), 0xffffffffull);
    STS64((R(4)+0x38ull), 0x0ull);
    x2_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x2_, x2_);
    STS64((R(4)+0x70ull), R(6));
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    x_ANDNPS(&x1_, x2_);
    x2_ = x11_;
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x9_, 0);
    x_ANDPS(&x1_, x11_);
    x_PSHUFD(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x190ull), x4_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x9_, 0);
    x_ANDPS(&x1_, x11_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = x11_;
    x_PSHUFD(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(3)), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x200ull), x3_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6f270ull, 16);
    XST((R(5)+0xffffffffffffffe0ull), x2_, 16);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x50ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x60ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x1_, XLDS(0x1f6f5b0ull, 16));
    x0_ = x1_;
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169ea4c; }
    goto L_169ea28;
L_169ea28:
    x_XORPS(&x10_, x10_);
    x_XORPS(&x6_, x6_);
    XST((R(5)+0x70ull), x10_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(5)+0x80ull), x10_, 16);
    XST((R(5)+0x90ull), x10_, 16);
    goto L_169ec0d;
L_169ea4c:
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
    XST((R(5)+0x20ull), x5_, 16);
    x_PSHUFD(&x0_, x3_, 146);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x1_, x2_);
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
    x1_ = x11_;
    x_ANDNPS(&x1_, x5_);
    x5_ = x6_;
    x_UNPCKHPS(&x5_, x3_);
    x_UNPCKLPS(&x6_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    x_PSHUFD(&x2_, x0_, 146);
    x_PSHUFD(&x0_, x9_, 0);
    x_ANDPS(&x0_, x11_);
    XST((R(5)+0xb0ull), x3_, 16);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0xf0ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_UNPCKHPS(&x0_, x2_);
    x5_.q[1] = x0_.q[0];
    x_UNPCKLPS(&x2_, x2_);
    x4_ = x2_;
    XST((R(5)+0x230ull), x5_, 16);
    x0_ = x1_;
    x4_.q[0] = x6_.q[1];
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x6_.q[1] = x2_.q[0];
    x_XORPS(&x2_, x2_);
    x1_ = x0_;
    XST((R(5)+0x210ull), x6_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x2_, x0_);
    XST((R(5)+0x220ull), x4_, 16);
    XST((R(5)+0xd0ull), x2_, 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x7_ = x2_;
    XST((R(5)+0xc0ull), x1_, 16);
    x_ANDPS(&x7_, x1_);
    XST((R(5)+0xe0ull), x1_, 16);
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x7_, x2_);
    x10_ = x7_;
    x_MULPS(&x10_, x6_);
    x6_ = x7_;
    x_MULPS(&x6_, x4_);
    x_MULPS(&x7_, x5_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169ebe4; }
    goto L_169ebbf;
L_169ebbf:
    R(2) = (R(5)+0x20ull);
    R(1) = (R(5)+0x330ull);
    R(4) -= 8; STS64(R(4), 0x169ebcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1535de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD((R(0)), 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    x7_ = XLD((R(0)+0x20ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x10_, 16);
    XST((R(5)), x6_, 16);
    goto L_169ebe4;
L_169ebe4:
    x_PSHUFD(&x2_, x8_, 170);
    x_PSHUFD(&x1_, x8_, 85);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x10_, x0_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0xfffffffffffffff0ull), x10_, 16);
    XST((R(5)), x6_, 16);
    XST((R(5)+0x10ull), x7_, 16);
    goto L_169ec0d;
L_169ec0d:
    x3_ = XLDS(0x1f70010ull, 16);
    x13_ = x10_;
    x_XORPS(&x3_, XLD((R(3)+0x30ull), 16));
    x2_ = x7_;
    R(3) = LD64((R(14)+0x18ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_UNPCKHPS(&x13_, x6_);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_PSHUFD(&x0_, x3_, 170);
    x_MULPS(&x2_, x0_);
    R(2) = LD64((R(3)+0x98ull));
    x_PSHUFD(&x0_, x3_, 0);
    XST((R(5)+0x270ull), x10_, 16);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x1_, x6_);
    XST((R(5)+0x290ull), x7_, 16);
    XST((R(5)+0x280ull), x6_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_UNPCKLPS(&x10_, x6_);
    x_UNPCKHPS(&x0_, x7_);
    x_UNPCKLPS(&x7_, x7_);
    x13_.q[1] = x0_.q[0];
    x14_ = x7_;
    x14_.q[0] = x10_.q[1];
    x10_.q[1] = x7_.q[0];
    XST((R(5)+0x110ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0x120ull), x13_, 16);
    XST((R(5)+0x130ull), x14_, 16);
    XST((R(5)+0x140ull), x10_, 16);
    XST((R(5)+0x2a0ull), x1_, 16);
    XST((R(5)+0x240ull), x10_, 16);
    XST((R(5)+0x250ull), x14_, 16);
    XST((R(5)+0x260ull), x13_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169ed0e; }
    goto L_169ecd4;
L_169ecd4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(5)+0x478ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169ed0e; }
    goto L_169ece2;
L_169ece2:
    R(1) = (uint32_t)(LD8((R(3))));
    R(14) = (uint32_t)(LD8((R(3)+0x1ull)));
    R(0) = (R(1)+R(1)*2);
    R(15) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS64((R(4)+0x48ull), R(15));
    STS64((R(4)+0x40ull), R(14));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_169ed1c;
L_169ed0e:
    STS64((R(4)+0x40ull), R(15));
    STS64((R(4)+0x48ull), 0x1ull);
    goto L_169ed1c;
L_169ed1c:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x169ed2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x169ed41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x3ull);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x169ed53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x2b0ull);
    R(1) = (uint32_t)(0x8ull);
    goto L_169ed60;
L_169ed60:
    ST64((R(0)), R(15));
    ST64((R(0)+0x8ull), 0x1ull);
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169ed73ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169ed60; }
    goto L_169ed75;
L_169ed75:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffa0ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169ed88; }
    goto L_169ed7b;
L_169ed7b:
    R(0) = (R(4)+0x58ull);
    ST64((R(5)+0xffffffffffffffa8ull), R(15));
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    goto L_169ed88;
L_169ed88:
    { uint64_t a_ = LDS64((R(4)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169ed9e; }
    goto L_169ed90;
L_169ed90:
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x28ull), R(15));
    STS64((R(4)+0x20ull), R(0));
    goto L_169ed9e;
L_169ed9e:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169edb4; }
    goto L_169eda5;
L_169eda5:
    R(0) = (R(5)+0x4a0ull);
    ST64((R(5)+0xffffffffffffffb8ull), R(15));
    ST64((R(5)+0xffffffffffffffb0ull), R(0));
    goto L_169edb4;
L_169edb4:
    R(0) = (uint32_t)(LD8((R(3)+0x2ull)));
    R(14) = (R(4)+0x38ull);
    ST8((R(5)+0x458ull), (uint64_t)(uint8_t)R(0));
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(0) = (uint32_t)(LD8((R(3)+0xaull)));
    ST8((R(5)+0x468ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x480ull)));
    STS64((R(4)+0x30ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169ee9a; }
    goto L_169ede4;
L_169ede4:
    R(10) = (R(5)+0x4a8ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = (R(5)+0x2b0ull);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (R(3)+0x10ull);
    goto L_169ee00;
L_169ee00:
    R(11) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169ee3f; }
    goto L_169ee0c;
L_169ee0c:
    ST32((R(5)+0x4a8ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(8)+R(10))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169ee3f; }
    goto L_169ee1f;
L_169ee1f:
    R(1) = (uint32_t)(LD8((R(8))));
    R(0) = (R(1)+R(1)*2);
    R(6) = (uint32_t)(LD32((R(3)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_169ee46;
L_169ee3f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)(0x1ull);
    goto L_169ee46;
L_169ee46:
    ST64((R(2)), R(0));
    ST64((R(2)+0x8ull), R(6));
    { uint64_t a_ = LD8((R(8)+0x2ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = LD64((R(2)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(4)+R(9)+0x50ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169ee70; }
    goto L_169ee62;
L_169ee62:
    ST64((R(2)), R(14));
    ST64((R(2)+0x8ull), R(15));
    ST8((R(4)+R(9)+0x50ull), (uint64_t)(uint8_t)R(12));
    goto L_169ee7b;
L_169ee70:
    R(15) = LD64((R(2)+0x8ull));
    R(14) = R(1);
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_169ee7b;
L_169ee7b:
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
    { uint64_t a_ = R(9), b_ = LDS64((R(4)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169ee8full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169ee00; }
    goto L_169ee95;
L_169ee95:
    R(6) = LDS64((R(4)+0x70ull));
    goto L_169ee9a;
L_169ee9a:
    R(14) = LD64((R(5)+0xffffffffffffff80ull));
    R(12) = LD64((R(5)+0x4b0ull));
    { uint64_t a_ = LD32((R(14)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(9) = LD64((R(12)));
    if (CC_E(&F)) { goto L_169f050; }
    goto L_169eeb7;
L_169eeb7:
    { uint64_t a_ = LD64((R(7)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169eecf; }
    goto L_169eec1;
L_169eec1:
    { uint64_t a_ = LD64((R(7)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169f016; }
    goto L_169eecf;
L_169eecf:
    R(10) = LD64((R(5)+0x498ull));
    x_XORPS(&x3_, x3_);
    R(0) = LD64((R(10)+0x100ull));
    R(2) = LD64((R(10)+0x60ull));
    R(1) = LD64((R(10)+0x80ull));
    R(8) = LD64((R(10)+0xa0ull));
    x2_ = XLD((R(0)+R(6)*4), 4);
    R(0) = LD64((R(10)+0xe0ull));
    x0_ = XLD((R(2)+R(6)*4), 4);
    x_ADDSS(&x2_, XLD((R(8)+R(6)*4), 4));
    x1_ = XLD((R(0)+R(6)*4), 4);
    R(0) = LD64((R(10)+0xc0ull));
    x_ADDSS(&x1_, XLD((R(1)+R(6)*4), 4));
    XST((R(5)+0xffffffffffffffc8ull), x2_, 4);
    x_ADDSS(&x0_, XLD((R(0)+R(6)*4), 4));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 8);
    memcpy(&x3_, &x0_, 8);
    { uint64_t a_ = LD8((R(10)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_.q[1] = x2_.q[0];
    if (CC_E(&F)) { goto L_169ef64; }
    goto L_169ef3d;
L_169ef3d:
    R(0) = LD64((R(10)+0x4c0ull));
    x1_ = x11_;
    x0_ = XLD((R(0)+R(6)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    x_ANDPS(&x3_, x11_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x3_;
    x3_ = x1_;
    x_ORPS(&x3_, x0_);
    goto L_169ef64;
L_169ef64:
    R(0) = LD64((R(5)+0x460ull));
    x_PSHUFD(&x1_, x3_, 170);
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x1_, XLD((R(0)+0xa0ull), 16));
    x_MULPS(&x2_, XLD((R(0)+0x90ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(0)+0x80ull), 16));
    R(0) = LD64((R(7)+0x98ull));
    XST((R(5)+0x150ull), x2_, 16);
    XST((R(5)+0x160ull), x1_, 16);
    x_ADDPS(&x2_, x1_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169efce; }
    goto L_169efaf;
L_169efaf:
    XST((R(0)+R(13)), x2_, 4);
    x1_ = x2_;
    x_PSHUFD(&x0_, x2_, 85);
    x1_.q[0] = x2_.q[1];
    XST((R(0)+R(13)+0x4ull), x0_, 4);
    XST((R(0)+R(13)+0x8ull), x1_, 4);
    goto L_169efce;
L_169efce:
    { uint64_t a_ = LD64((R(7)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169f016; }
    goto L_169efd8;
L_169efd8:
    R(0) = LD64((R(7)+0xa0ull));
    x1_ = x11_;
    x_MULPS(&x2_, x2_);
    x_PSHUFD(&x0_, x9_, 0);
    x_ANDPS(&x0_, x11_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    XST((R(0)+R(13)), x1_, 4);
    XST((R(5)+0x170ull), x1_, 16);
    goto L_169f016;
L_169f016:
    R(0) = LD64((R(7)+0x50ull));
    R(10) = LD64((R(5)+0x488ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169f057; }
    goto L_169f026;
L_169f026:
    x0_ = XLD((R(10)+0x30ull), 16);
    XST((R(0)+R(13)), x0_, 4);
    x_PSHUFD(&x2_, XLD((R(10)+0x30ull), 16), 85);
    XST((R(0)+R(13)+0x4ull), x2_, 4);
    x0_ = XLD((R(10)+0x30ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(0)+R(13)+0x8ull), x0_, 4);
    goto L_169f057;
L_169f050:
    R(10) = LD64((R(5)+0x488ull));
    goto L_169f057;
L_169f057:
    R(11) = LD64((R(5)+0x450ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(11)+0x18ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_169f7aa; }
    goto L_169f070;
L_169f070:
    x0_ = XLDS(0x1f6fb80ull, 16);
    x_XORPS(&x8_, x8_);
    R(6) = LDS64((R(4)+0x40ull));
    x5_ = XLDS(0x1f6e150ull, 4);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(12) = (uint32_t)(LD8((R(5)+0x458ull)));
    x_PSHUFD(&x7_, x9_, 0);
    x9_ = XLDS(0x1f6f820ull, 16);
    x_ANDPS(&x7_, x11_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    XSTS((R(4)+0x460ull), x15_, 16);
    x15_ = XLDS(0x1f6ff80ull, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    goto L_169f0c7;
L_169f0c7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169f0df; }
    goto L_169f0cd;
L_169f0cd:
    x3_ = XLD((R(6)+0xfffffffffffffffcull), 8);
    x0_ = XLD((R(6)+0x4ull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_169f237;
L_169f0df:
    R(1) = (uint32_t)(LD16((R(6))));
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
    if (CC_NE(&F)) { goto L_169f10b; }
    goto L_169f104;
L_169f104:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169f136;
L_169f10b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169f136; }
    goto L_169f10f;
L_169f10f:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    ST32((R(5)+0x458ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x458ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x458ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x458ull)));
    goto L_169f136;
L_169f136:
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
    ST32((R(5)+0x460ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD16((R(6)+0xfffffffffffffffeull)));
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
    if (CC_NE(&F)) { goto L_169f174; }
    goto L_169f16d;
L_169f16d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169f19f;
L_169f174:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169f19f; }
    goto L_169f178;
L_169f178:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    ST32((R(5)+0x458ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x458ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x458ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x458ull)));
    goto L_169f19f;
L_169f19f:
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
    ST32((R(5)+0x480ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD16((R(6)+0xfffffffffffffffcull)));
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
    if (CC_NE(&F)) { goto L_169f1dd; }
    goto L_169f1d6;
L_169f1d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169f208;
L_169f1dd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169f208; }
    goto L_169f1e1;
L_169f1e1:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    ST32((R(5)+0x458ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x458ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x458ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x458ull)));
    goto L_169f208;
L_169f208:
    x0_ = XLD((R(5)+0x480ull), 4);
    x2_ = XLD((R(5)+0x460ull), 4);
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
    ST32((R(5)+0x458ull), (uint64_t)(uint32_t)R(1));
    x3_ = XLD((R(5)+0x458ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_169f237;
L_169f237:
    { uint64_t a_ = R(6), b_ = LDS64((R(4)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_PSHUFD(&x1_, x3_, 170);
    x_MULPS(&x1_, XLD((R(10)+0x20ull), 16));
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x2_, XLD((R(10)+0x10ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(10)), 16));
    XST((R(5)+0x180ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x1f0ull), x1_, 16);
    x_ADDPS(&x2_, XLD((R(10)+0x30ull), 16));
    XST((R(9)), x2_, 4);
    x_PSHUFD(&x0_, x2_, 85);
    XST((R(9)+0x4ull), x0_, 4);
    x2_.q[0] = x2_.q[1];
    XST((R(9)+0x8ull), x2_, 4);
    { uint64_t a_ = LD8((R(5)+0x468ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169f2af; }
    goto L_169f294;
L_169f294:
    R(0) = LDS64((R(4)+0x20ull));
    x0_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)), 8);
    x6_ = XLD((R(0)+0xcull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_169f481;
L_169f2af:
    R(8) = LDS64((R(4)+0x20ull));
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
    if (CC_NE(&F)) { goto L_169f2e2; }
    goto L_169f2db;
L_169f2db:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169f30d;
L_169f2e2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169f30d; }
    goto L_169f2e6;
L_169f2e6:
    R(0) = (uint32_t)((R(10)+0x38800000ull));
    ST32((R(5)+0x458ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x458ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x458ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x458ull)));
    goto L_169f30d;
L_169f30d:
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
    ST32((R(5)+0x460ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD16((R(8)+0x2ull)));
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
    if (CC_NE(&F)) { goto L_169f34c; }
    goto L_169f345;
L_169f345:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169f377;
L_169f34c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169f377; }
    goto L_169f350;
L_169f350:
    R(0) = (uint32_t)((R(10)+0x38800000ull));
    ST32((R(5)+0x458ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x458ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x458ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x458ull)));
    goto L_169f377;
L_169f377:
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
    ST32((R(5)+0x480ull), (uint64_t)(uint32_t)R(1));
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
    if (CC_NE(&F)) { goto L_169f3b5; }
    goto L_169f3ae;
L_169f3ae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169f3e0;
L_169f3b5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169f3e0; }
    goto L_169f3b9;
L_169f3b9:
    R(0) = (uint32_t)((R(10)+0x38800000ull));
    ST32((R(5)+0x458ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x458ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x458ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x458ull)));
    goto L_169f3e0;
L_169f3e0:
    x0_ = XLD((R(5)+0x480ull), 4);
    x2_ = XLD((R(5)+0x460ull), 4);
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
    ST32((R(5)+0x458ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x3_ = XLD((R(5)+0x458ull), 4);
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
    if (CC_NE(&F)) { goto L_169f43d; }
    goto L_169f436;
L_169f436:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169f468;
L_169f43d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169f468; }
    goto L_169f441;
L_169f441:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    ST32((R(5)+0x458ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x458ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x458ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x458ull)));
    goto L_169f468;
L_169f468:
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
    ST32((R(5)+0x458ull), (uint64_t)(uint32_t)R(1));
    x6_ = XLD((R(5)+0x458ull), 4);
    goto L_169f481;
L_169f481:
    R(1) = LDS64((R(4)+0x30ull));
    R(2) = R(3);
    x_PSHUFD(&x0_, x3_, 170);
    x_MULPS(&x0_, x13_);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x1_, x14_);
    x_PSHUFD(&x4_, x3_, 0);
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_MULPS(&x4_, x10_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x1a0ull), x8_, 16);
    XST((R(5)+0x1d0ull), x8_, 16);
    x_ADDPS(&x4_, x1_);
    x1_ = x11_;
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x7_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_CMPPS(&x3_, x1_, 1);
    x_RSQRTPS(&x2_, x1_);
    XST((R(5)+0x1c0ull), x3_, 16);
    x_MULPS(&x2_, x9_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MINPS(&x2_, x15_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLDS((R(4)+0x70ull), 16));
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x1b0ull), x1_, 16);
    x_MULPS(&x1_, x4_);
    x_ANDPS(&x3_, x1_);
    XST((R(9)+0xcull), x3_, 4);
    x_PSHUFD(&x0_, x3_, 85);
    XST((R(9)+0x10ull), x0_, 4);
    x3_.q[0] = x3_.q[1];
    XST((R(9)+0x14ull), x3_, 4);
    XST((R(9)+0x18ull), x6_, 4);
    { uint64_t a_ = R(9), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = LDS64((R(4)+0x20ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x20ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169f6e4; }
    goto L_169f556;
L_169f556:
    goto L_169f560;
L_169f560:
    R(8) = R(2);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(4)+R(2)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(11) = LD64((R(5)+R(8)*8+0x2b0ull));
    if (CC_NE(&F)) { goto L_169f585; }
    goto L_169f575;
L_169f575:
    x1_ = XLD((R(11)), 4);
    x0_ = XLD((R(11)+0x4ull), 4);
    goto L_169f675;
L_169f585:
    R(0) = (uint32_t)(LD16((R(11))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169f5b4; }
    goto L_169f5ad;
L_169f5ad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169f5df;
L_169f5b4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169f5df; }
    goto L_169f5b9;
L_169f5b9:
    R(0) = (uint32_t)((R(3)+0x38800000ull));
    ST32((R(5)+0x458ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x458ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x458ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x458ull)));
    goto L_169f5df;
L_169f5df:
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
    ST32((R(5)+0x460ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD16((R(11)+0x2ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169f621; }
    goto L_169f61a;
L_169f61a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_169f64d;
L_169f621:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169f64d; }
    goto L_169f626;
L_169f626:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    ST32((R(5)+0x458ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x458ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x458ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x458ull)));
    goto L_169f64d;
L_169f64d:
    x1_ = XLD((R(5)+0x460ull), 4);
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
    ST32((R(5)+0x458ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0x458ull), 4);
    R(1) = LDS64((R(4)+0x30ull));
    goto L_169f675;
L_169f675:
    { uint64_t a_ = LD32((R(14)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169f6a1; }
    goto L_169f67f;
L_169f67f:
    { uint64_t a_ = LD64((R(7)+R(2)*8+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169f6c1; }
    goto L_169f687;
L_169f687:
    R(0) = LD64((R(7)+R(2)*8+0x20ull));
    x_UNPCKLPS(&x1_, x0_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x1e0ull), x1_, 16);
    XST((R(0)+R(13)), x1_, 8);
    goto L_169f6c1;
L_169f6a1:
    XST((R(9)), x1_, 4);
    XST((R(9)+0x4ull), x0_, 4);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169f6c1; }
    goto L_169f6b6;
L_169f6b6:
    ST64((R(9)), 0x0ull);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_169f6c1;
L_169f6c1:
    R(0) = LD64((R(5)+R(8)*8+0x2b8ull));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD64((R(5)+R(8)*8+0x2b0ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+R(8)*8+0x2b0ull), r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169f6d7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169f560; }
    goto L_169f6dd;
L_169f6dd:
    R(11) = LD64((R(5)+0x450ull));
    goto L_169f6e4;
L_169f6e4:
    { uint64_t a_ = LD32((R(14)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169f777; }
    goto L_169f6f2;
L_169f6f2:
    { uint64_t a_ = LD64((R(7)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169f70b; }
    goto L_169f6f9;
L_169f6f9:
    R(0) = LD64((R(7)+0x58ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(15) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(0)+R(13)), x0_, 4);
    goto L_169f70b;
L_169f70b:
    R(10) = LD64((R(5)+0xffffffffffffff98ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = LD64((R(5)+0xffffffffffffff90ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_169f758; }
    goto L_169f71c;
L_169f71c:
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
    goto L_169f730;
L_169f730:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169f756ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169f730; }
    goto L_169f758;
L_169f758:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_169f777; }
    goto L_169f75d;
L_169f75d:
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_169f766;
L_169f766:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169f775ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169f766; }
    goto L_169f777;
L_169f777:
    R(0) = LD64((R(11)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    R(10) = LD64((R(5)+0x488ull));
    R(1) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x169f78eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_169f0c7; }
    goto L_169f794;
L_169f794:
    R(12) = LD64((R(5)+0x4b0ull));
    ST64((R(12)), R(9));
    x15_ = XLDS((R(4)+0x460ull), 16);
    goto L_169f7ae;
L_169f7aa:
    ST64((R(12)), R(9));
    goto L_169f7ae;
L_169f7ae:
    R(11) = (R(4)+0x508ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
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

void F_169f800(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_169f800:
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
    R(5) = (R(0)+0xfffffffffffffc68ull);
    { uint64_t a_ = R(4), b_ = 0x458ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x3d8ull));
    x_XORPS(&x0_, x0_);
    R(9) = LD64((R(5)+0x3f0ull));
    R(13) = R(1);
    R(3) = LD64((R(5)+0x3f8ull));
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f70450ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x1_ = x8_;
    R(0) = LD64((R(5)+0x3c8ull));
    x10_ = x0_;
    STS64((R(4)+0x50ull), R(0));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(14) = R(6);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(15) = (uint32_t)(LD32((R(0)+0x4cull)));
    R(0) = LD64((R(3)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)LD64((R(5)+0x3f0ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    XST((R(5)+0xffffffffffffffa8ull), x0_, 16);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x0_, x8_);
    STS64((R(4)+0x38ull), 0x0ull);
    STS32((R(4)+0x40ull), 0x0ull);
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x3f0ull), 0xffffffffull);
    STS64((R(4)+0x20ull), 0x0ull);
    x2_ = XLD((R(7)+0x20ull), 16);
    x_MULPS(&x2_, x2_);
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x3ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    STS64((R(4)+0x58ull), R(0));
    ST32((R(5)+0x3a8ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x60ull), R(9));
    x_ANDNPS(&x1_, x2_);
    STS64((R(4)+0x48ull), R(6));
    x_ORPS(&x1_, x0_);
    x2_ = x8_;
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x10_, 0);
    x_ANDPS(&x1_, x8_);
    x_PSHUFD(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(7)+0x10ull), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x140ull), x4_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x10_, 0);
    x_ANDPS(&x1_, x8_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x2_ = x8_;
    x_PSHUFD(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(7)), 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0x180ull), x3_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x20ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x30ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x1_, XLDS(0x1f6f5b0ull, 16));
    x0_ = x1_;
    x_CMPPS(&x0_, XLDS(0x1f6f270ull, 16), 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169f9b3; }
    goto L_169f999;
L_169f999:
    x_XORPS(&x3_, x3_);
    x_XORPS(&x6_, x6_);
    XST((R(5)+0x40ull), x3_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(5)+0x50ull), x3_, 16);
    XST((R(5)+0x60ull), x3_, 16);
    goto L_169fb7d;
L_169f9b3:
    XSTS((R(4)+0x410ull), x9_, 16);
    x3_ = XLD((R(7)+0x20ull), 16);
    x_RSQRTPS(&x9_, x1_);
    x_MULPS(&x9_, XLD(0x21a3c60ull, 16));
    x_PSHUFD(&x0_, x9_, 170);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x4_, x9_, 85);
    x_MULPS(&x4_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x0_, x3_, 146);
    x1_ = x3_;
    x_PSHUFD(&x5_, x9_, 0);
    x_MULPS(&x5_, XLD((R(7)), 16));
    x2_ = x4_;
    XST((R(5)+0x10ull), x3_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 146);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    x_PSHUFD(&x0_, x3_, 146);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x1_, x2_);
    XST((R(5)), x4_, 16);
    XST((R(5)+0x70ull), x9_, 16);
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
    x1_ = x8_;
    x_ANDNPS(&x1_, x5_);
    x5_ = x6_;
    x_UNPCKHPS(&x5_, x3_);
    x_UNPCKLPS(&x6_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    x_PSHUFD(&x2_, x0_, 146);
    x_PSHUFD(&x0_, x10_, 0);
    x_ANDPS(&x0_, x8_);
    XST((R(5)+0x80ull), x3_, 16);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0xc0ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_UNPCKHPS(&x0_, x2_);
    x5_.q[1] = x0_.q[0];
    x_UNPCKLPS(&x2_, x2_);
    x4_ = x2_;
    XST((R(5)+0x1c0ull), x5_, 16);
    x0_ = x1_;
    x4_.q[0] = x6_.q[1];
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x6_.q[1] = x2_.q[0];
    x_XORPS(&x2_, x2_);
    x1_ = x0_;
    XST((R(5)+0x1a0ull), x6_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x2_, x0_);
    XST((R(5)+0x1b0ull), x4_, 16);
    XST((R(5)+0xa0ull), x2_, 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x7_ = x2_;
    XST((R(5)+0x90ull), x1_, 16);
    x_ANDPS(&x7_, x1_);
    XST((R(5)+0xb0ull), x1_, 16);
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x7_, x2_);
    x3_ = x7_;
    x_MULPS(&x3_, x6_);
    x6_ = x7_;
    x_MULPS(&x6_, x4_);
    x_MULPS(&x7_, x5_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169fb4d; }
    goto L_169fb2a;
L_169fb2a:
    R(2) = (R(5)+0xfffffffffffffff0ull);
    R(1) = (R(5)+0x2c0ull);
    R(4) -= 8; STS64(R(4), 0x169fb3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1535de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(0)), 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    x7_ = XLD((R(0)+0x20ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x6_, 16);
    goto L_169fb4d;
L_169fb4d:
    x_PSHUFD(&x2_, x9_, 170);
    x_PSHUFD(&x1_, x9_, 85);
    x_PSHUFD(&x0_, x9_, 0);
    x9_ = XLDS((R(4)+0x410ull), 16);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0xffffffffffffffc0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x6_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x7_, 16);
    goto L_169fb7d;
L_169fb7d:
    x2_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x2_, XLD((R(7)+0x30ull), 16));
    R(7) = LD64((R(13)+0x18ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0x220ull), x7_, 16);
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    XST((R(5)+0x200ull), x3_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_MULPS(&x0_, x7_);
    R(2) = LD64((R(7)+0x98ull));
    x_PSHUFD(&x1_, x2_, 85);
    x_MULPS(&x1_, x6_);
    XST((R(5)+0x210ull), x6_, 16);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 0);
    x_MULPS(&x0_, x3_);
    XST((R(5)+0xd0ull), x1_, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    x_ADDPS(&x0_, x1_);
    x1_ = x3_;
    x_UNPCKLPS(&x3_, x6_);
    x_UNPCKHPS(&x1_, x6_);
    x6_ = XLDS((R(4)+0x440ull), 16);
    XST((R(5)+0x230ull), x0_, 16);
    x0_ = x7_;
    x_UNPCKHPS(&x0_, x7_);
    x1_.q[1] = x0_.q[0];
    x_UNPCKLPS(&x7_, x7_);
    XST((R(5)+0xf0ull), x1_, 16);
    x0_ = x7_;
    x0_.q[0] = x3_.q[1];
    x3_.q[1] = x7_.q[0];
    x7_ = XLDS((R(4)+0x430ull), 16);
    XST((R(5)+0x110ull), x3_, 16);
    XST((R(5)+0x1d0ull), x3_, 16);
    XST((R(5)+0x100ull), x0_, 16);
    XST((R(5)+0x1e0ull), x0_, 16);
    XST((R(5)+0x1f0ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169fc7f; }
    goto L_169fc3f;
L_169fc3f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST32((R(5)+0x3c8ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD32((R(7))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169fc7f; }
    goto L_169fc4d;
L_169fc4d:
    R(1) = (uint32_t)(LD8((R(7))));
    R(15) = (uint32_t)(LD8((R(7)+0x1ull)));
    R(0) = (R(1)+R(1)*2);
    R(12) = (uint32_t)(LD32((R(7)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(7)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(4)+0x28ull), R(12));
    ST64((R(5)+0x3d0ull), R(15));
    R(15) = (uint32_t)(LD32((R(5)+0x3a8ull)));
    goto L_169fc8f;
L_169fc7f:
    ST64((R(5)+0x3d0ull), R(13));
    STS64((R(4)+0x28ull), 0x1ull);
    goto L_169fc8f;
L_169fc8f:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(4)+0x68ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x169fca2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = (R(4)+0x78ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x169fcb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x3ull);
    R(2) = (R(5)+0xffffffffffffff88ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x169fcc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_7e6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x240ull);
    R(1) = (uint32_t)(0x8ull);
    goto L_169fce0;
L_169fce0:
    ST64((R(0)), R(13));
    ST64((R(0)+0x8ull), 0x1ull);
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x169fcf3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_169fce0; }
    goto L_169fcf5;
L_169fcf5:
    { uint64_t a_ = LDS64((R(4)+0x68ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169fd0b; }
    goto L_169fcfc;
L_169fcfc:
    R(0) = (R(4)+0x38ull);
    STS64((R(4)+0x70ull), R(13));
    STS64((R(4)+0x68ull), R(0));
    goto L_169fd0b;
L_169fd0b:
    { uint64_t a_ = LDS64((R(4)+0x78ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169fd1f; }
    goto L_169fd12;
L_169fd12:
    R(0) = (R(5)+0xffffffffffffffa8ull);
    ST64((R(5)+0xffffffffffffff80ull), R(13));
    STS64((R(4)+0x78ull), R(0));
    goto L_169fd1f;
L_169fd1f:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffff88ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169fd34; }
    goto L_169fd25;
L_169fd25:
    R(0) = (R(5)+0x3f0ull);
    ST64((R(5)+0xffffffffffffff90ull), R(13));
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    goto L_169fd34;
L_169fd34:
    R(11) = (uint32_t)(LD8((R(7)+0x2ull)));
    R(12) = (R(4)+0x20ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST8((R(5)+0x3b8ull), (uint64_t)(uint8_t)R(11));
    ST8((R(5)+0x3a8ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169fe1b; }
    goto L_169fd56;
L_169fd56:
    R(10) = (R(5)+0x3f8ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = (R(5)+0x240ull);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (R(7)+0x10ull);
    goto L_169fd72;
L_169fd72:
    R(11) = LD64((R(7)+0x98ull));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169fdb1; }
    goto L_169fd7e;
L_169fd7e:
    ST32((R(5)+0x3f8ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(10)+R(8))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169fdb1; }
    goto L_169fd91;
L_169fd91:
    R(1) = (uint32_t)(LD8((R(8))));
    R(0) = (R(1)+R(1)*2);
    R(6) = (uint32_t)(LD32((R(7)+R(0)*4+0x40ull)));
    R(0) = (R(1)+R(1)*2);
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(7)+R(0)*4+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_169fdb8;
L_169fdb1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)(0x1ull);
    goto L_169fdb8;
L_169fdb8:
    ST64((R(2)), R(0));
    ST64((R(2)+0x8ull), R(6));
    { uint64_t a_ = LD8((R(8)+0x2ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = LD64((R(2)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(4)+R(9)+0x30ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169fde9; }
    goto L_169fdd4;
L_169fdd4:
    R(0) = (uint32_t)(LD8((R(5)+0x3a8ull)));
    ST64((R(2)), R(12));
    ST64((R(2)+0x8ull), R(13));
    ST8((R(4)+R(9)+0x30ull), (uint64_t)(uint8_t)R(0));
    goto L_169fdf6;
L_169fde9:
    R(13) = LD64((R(2)+0x8ull));
    R(12) = R(1);
    ST8((R(5)+0x3a8ull), (uint64_t)(uint8_t)R(0));
    goto L_169fdf6;
L_169fdf6:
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
    { uint64_t a_ = R(9), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x169fe08ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_169fd72; }
    goto L_169fe0e;
L_169fe0e:
    R(6) = LDS64((R(4)+0x48ull));
    R(11) = (uint32_t)(LD8((R(5)+0x3b8ull)));
    goto L_169fe1b;
L_169fe1b:
    R(13) = LDS64((R(4)+0x50ull));
    R(1) = LD64((R(5)+0x400ull));
    { uint64_t a_ = LD32((R(13)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(9) = LD64((R(1)));
    if (CC_E(&F)) { goto L_169ffd8; }
    goto L_169fe38;
L_169fe38:
    { uint64_t a_ = LD64((R(3)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_169fe50; }
    goto L_169fe42;
L_169fe42:
    { uint64_t a_ = LD64((R(3)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169ff9e; }
    goto L_169fe50;
L_169fe50:
    R(10) = LD64((R(5)+0x3e8ull));
    x_XORPS(&x3_, x3_);
    R(0) = LD64((R(10)+0x100ull));
    R(2) = LD64((R(10)+0x60ull));
    R(1) = LD64((R(10)+0x80ull));
    R(8) = LD64((R(10)+0xa0ull));
    x2_ = XLD((R(0)+R(6)*4), 4);
    R(0) = LD64((R(10)+0xe0ull));
    x0_ = XLD((R(2)+R(6)*4), 4);
    x_ADDSS(&x2_, XLD((R(8)+R(6)*4), 4));
    x1_ = XLD((R(0)+R(6)*4), 4);
    R(0) = LD64((R(10)+0xc0ull));
    x_ADDSS(&x1_, XLD((R(1)+R(6)*4), 4));
    XST((R(5)+0xffffffffffffffa0ull), x2_, 4);
    x_ADDSS(&x0_, XLD((R(0)+R(6)*4), 4));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffff98ull), x0_, 8);
    memcpy(&x3_, &x0_, 8);
    { uint64_t a_ = LD8((R(10)+0x7d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_.q[1] = x2_.q[0];
    if (CC_E(&F)) { goto L_169fee5; }
    goto L_169febe;
L_169febe:
    R(0) = LD64((R(10)+0x4c0ull));
    x1_ = x8_;
    x0_ = XLD((R(0)+R(6)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    x_ANDPS(&x3_, x8_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x3_;
    x3_ = x1_;
    x_ORPS(&x3_, x0_);
    goto L_169fee5;
L_169fee5:
    R(0) = LD64((R(5)+0x3b0ull));
    x_PSHUFD(&x1_, x3_, 170);
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x1_, XLD((R(0)+0xa0ull), 16));
    x_MULPS(&x2_, XLD((R(0)+0x90ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(0)+0x80ull), 16));
    R(0) = LD64((R(3)+0x98ull));
    XST((R(5)+0x120ull), x2_, 16);
    XST((R(5)+0x130ull), x1_, 16);
    x_ADDPS(&x2_, x1_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169ff4f; }
    goto L_169ff30;
L_169ff30:
    XST((R(0)+R(14)), x2_, 4);
    x1_ = x2_;
    x_PSHUFD(&x0_, x2_, 85);
    x1_.q[0] = x2_.q[1];
    XST((R(0)+R(14)+0x4ull), x0_, 4);
    XST((R(0)+R(14)+0x8ull), x1_, 4);
    goto L_169ff4f;
L_169ff4f:
    { uint64_t a_ = LD64((R(3)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = LD64((R(5)+0x400ull));
    if (CC_E(&F)) { goto L_169ff9e; }
    goto L_169ff60;
L_169ff60:
    R(0) = LD64((R(3)+0xa0ull));
    x1_ = x8_;
    x_MULPS(&x2_, x2_);
    x_PSHUFD(&x0_, x10_, 0);
    x_ANDPS(&x0_, x8_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    XST((R(0)+R(14)), x1_, 4);
    XST((R(5)+0x190ull), x1_, 16);
    goto L_169ff9e;
L_169ff9e:
    R(0) = LD64((R(3)+0x50ull));
    R(10) = LD64((R(5)+0x3d8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_169ffdf; }
    goto L_169ffae;
L_169ffae:
    x0_ = XLD((R(10)+0x30ull), 16);
    XST((R(0)+R(14)), x0_, 4);
    x_PSHUFD(&x2_, XLD((R(10)+0x30ull), 16), 85);
    XST((R(0)+R(14)+0x4ull), x2_, 4);
    x0_ = XLD((R(10)+0x30ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(0)+R(14)+0x8ull), x0_, 4);
    goto L_169ffdf;
L_169ffd8:
    R(10) = LD64((R(5)+0x3d8ull));
    goto L_169ffdf;
L_169ffdf:
    R(7) = LD64((R(5)+0x3a0ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x10_ = XLDS((R(4)+0x400ull), 16);
    x8_ = XLDS((R(4)+0x420ull), 16);
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_16a0451; }
    goto L_16a0009;
L_16a0009:
    R(6) = LD64((R(5)+0x3d0ull));
    x4_ = XLDS(0x1f6e150ull, 4);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_16a0020;
L_16a0020:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16a0038; }
    goto L_16a0026;
L_16a0026:
    x3_ = XLD((R(6)+0xfffffffffffffffcull), 8);
    x0_ = XLD((R(6)+0x4ull), 4);
    x3_.q[1] = x0_.q[0];
    goto L_16a0190;
L_16a0038:
    R(1) = (uint32_t)(LD16((R(6))));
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
    if (CC_NE(&F)) { goto L_16a0064; }
    goto L_16a005d;
L_16a005d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16a008f;
L_16a0064:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16a008f; }
    goto L_16a0068;
L_16a0068:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    ST32((R(5)+0x3a8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x3a8ull), 4);
    x_ADDSS(&x0_, x4_);
    XST((R(5)+0x3a8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x3a8ull)));
    goto L_16a008f;
L_16a008f:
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
    ST32((R(5)+0x3b0ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD16((R(6)+0xfffffffffffffffeull)));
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
    if (CC_NE(&F)) { goto L_16a00cd; }
    goto L_16a00c6;
L_16a00c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16a00f8;
L_16a00cd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16a00f8; }
    goto L_16a00d1;
L_16a00d1:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    ST32((R(5)+0x3a8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x3a8ull), 4);
    x_ADDSS(&x0_, x4_);
    XST((R(5)+0x3a8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x3a8ull)));
    goto L_16a00f8;
L_16a00f8:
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
    ST32((R(5)+0x3d0ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD16((R(6)+0xfffffffffffffffcull)));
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
    if (CC_NE(&F)) { goto L_16a0136; }
    goto L_16a012f;
L_16a012f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16a0161;
L_16a0136:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16a0161; }
    goto L_16a013a;
L_16a013a:
    R(0) = (uint32_t)((R(8)+0x38800000ull));
    ST32((R(5)+0x3a8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x3a8ull), 4);
    x_ADDSS(&x0_, x4_);
    XST((R(5)+0x3a8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x3a8ull)));
    goto L_16a0161;
L_16a0161:
    x0_ = XLD((R(5)+0x3d0ull), 4);
    x2_ = XLD((R(5)+0x3b0ull), 4);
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
    ST32((R(5)+0x3a8ull), (uint64_t)(uint32_t)R(1));
    x3_ = XLD((R(5)+0x3a8ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    goto L_16a0190;
L_16a0190:
    { uint64_t a_ = R(6), b_ = LDS64((R(4)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_PSHUFD(&x1_, x3_, 170);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_MULPS(&x1_, XLD((R(10)+0x20ull), 16));
    x_PSHUFD(&x2_, x3_, 85);
    x_MULPS(&x2_, XLD((R(10)+0x10ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(10)), 16));
    XST((R(5)+0x150ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x160ull), x1_, 16);
    x_ADDPS(&x2_, XLD((R(10)+0x30ull), 16));
    XST((R(9)), x2_, 4);
    x_PSHUFD(&x0_, x2_, 85);
    XST((R(9)+0x4ull), x0_, 4);
    x2_.q[0] = x2_.q[1];
    XST((R(9)+0x8ull), x2_, 4);
    { uint64_t a_ = R(9), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16a0387; }
    goto L_16a01f7;
L_16a01f7:
    goto L_16a0200;
L_16a0200:
    R(8) = R(2);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(4)+R(2)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(10) = LD64((R(5)+R(8)*8+0x240ull));
    if (CC_NE(&F)) { goto L_16a0225; }
    goto L_16a0215;
L_16a0215:
    x1_ = XLD((R(10)), 4);
    x0_ = XLD((R(10)+0x4ull), 4);
    goto L_16a0311;
L_16a0225:
    R(0) = (uint32_t)(LD16((R(10))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16a0254; }
    goto L_16a024d;
L_16a024d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16a027f;
L_16a0254:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16a027f; }
    goto L_16a0259;
L_16a0259:
    R(0) = (uint32_t)((R(7)+0x38800000ull));
    ST32((R(5)+0x3a8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x3a8ull), 4);
    x_ADDSS(&x0_, x4_);
    XST((R(5)+0x3a8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x3a8ull)));
    goto L_16a027f;
L_16a027f:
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
    ST32((R(5)+0x3b0ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD16((R(10)+0x2ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xf800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xf800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16a02c1; }
    goto L_16a02ba;
L_16a02ba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_16a02ed;
L_16a02c1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16a02ed; }
    goto L_16a02c6;
L_16a02c6:
    R(0) = (uint32_t)((R(11)+0x38800000ull));
    ST32((R(5)+0x3a8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x3a8ull), 4);
    x_ADDSS(&x0_, x4_);
    XST((R(5)+0x3a8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x3a8ull)));
    goto L_16a02ed;
L_16a02ed:
    x1_ = XLD((R(5)+0x3b0ull), 4);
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
    ST32((R(5)+0x3a8ull), (uint64_t)(uint32_t)R(1));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0x3a8ull), 4);
    goto L_16a0311;
L_16a0311:
    { uint64_t a_ = LD32((R(13)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16a033d; }
    goto L_16a031b;
L_16a031b:
    { uint64_t a_ = LD64((R(3)+R(2)*8+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16a035d; }
    goto L_16a0323;
L_16a0323:
    R(0) = LD64((R(3)+R(2)*8+0x20ull));
    x_UNPCKLPS(&x1_, x0_);
    x1_.q[1] = x1_.q[0];
    XST((R(5)+0x170ull), x1_, 16);
    XST((R(0)+R(14)), x1_, 8);
    goto L_16a035d;
L_16a033d:
    XST((R(9)), x1_, 4);
    XST((R(9)+0x4ull), x0_, 4);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16a035d; }
    goto L_16a0352;
L_16a0352:
    ST64((R(9)), 0x0ull);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_16a035d;
L_16a035d:
    R(0) = LD64((R(5)+R(8)*8+0x248ull));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD64((R(5)+R(8)*8+0x240ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+R(8)*8+0x240ull), r_);
    }
    { uint64_t a_ = R(2), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x16a0373ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_16a0200; }
    goto L_16a0379;
L_16a0379:
    R(10) = LD64((R(5)+0x3d8ull));
    R(7) = LD64((R(5)+0x3a0ull));
    goto L_16a0387;
L_16a0387:
    { uint64_t a_ = LD32((R(13)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16a0427; }
    goto L_16a0395;
L_16a0395:
    { uint64_t a_ = LD64((R(3)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16a03ae; }
    goto L_16a039c;
L_16a039c:
    R(0) = LD64((R(3)+0x58ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(12) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(14)+R(0)), x0_, 4);
    goto L_16a03ae;
L_16a03ae:
    R(1) = LDS64((R(4)+0x58ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(11) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_16a0408; }
    goto L_16a03c1;
L_16a03c1:
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(0)*4));
    goto L_16a03e0;
L_16a03e0:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x16a0406ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_16a03e0; }
    goto L_16a0408;
L_16a0408:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_16a0427; }
    goto L_16a040d;
L_16a040d:
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_16a0416;
L_16a0416:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x16a0425ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_16a0416; }
    goto L_16a0427;
L_16a0427:
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(LD8((R(5)+0x3b8ull)));
    R(1) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x16a043full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_16a0020; }
    goto L_16a0445;
L_16a0445:
    R(0) = LD64((R(5)+0x400ull));
    ST64((R(0)), R(9));
    goto L_16a0454;
L_16a0451:
    ST64((R(1)), R(9));
    goto L_16a0454;
L_16a0454:
    x11_ = XLDS((R(4)+0x3f0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x458ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}
