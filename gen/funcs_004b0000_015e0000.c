#define LIFTED 1
#include "rt.h"
void F_15d3070(CPU* __restrict);
void F_15d4960(CPU* __restrict);
void F_15d4d70(CPU* __restrict);
void F_15d4ff0(CPU* __restrict);
void F_15e0870(CPU* __restrict);
void F_15e11e0(CPU* __restrict);
void F_15e1b60(CPU* __restrict);
void F_15e2600(CPU* __restrict);
void F_15e2b60(CPU* __restrict);
void F_15e3050(CPU* __restrict);
void F_15e3590(CPU* __restrict);
void F_15e3b30(CPU* __restrict);
void F_15e3f70(CPU* __restrict);
void F_15e42b0(CPU* __restrict);
void F_15e45f0(CPU* __restrict);
void F_15e4a00(CPU* __restrict);
void F_15e5290(CPU* __restrict);
void F_15e5a50(CPU* __restrict);
void F_15e6220(CPU* __restrict);
void F_15e6b20(CPU* __restrict);
void F_15e6e20(CPU* __restrict);
void F_15e7070(CPU* __restrict);
void F_15e73f0(CPU* __restrict);
void F_15e79d0(CPU* __restrict);
void F_15e7fc0(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);

void F_15e0870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15e0870:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffa68ull);
    { uint64_t a_ = R(4), b_ = 0x670ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6fb10ull, 16);
    R(14) = R(2);
    x1_ = XLDS(0x1f6fb00ull, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x4_ = XLD((R(1)+0x70ull), 4);
    x_MULSS(&x4_, XLDS(0x1f6d970ull, 4));
    R(6) = LD64((R(2)+0x10ull));
    x15_ = XLDS(0x1f6d91cull, 4);
    XST((R(5)+0x180ull), x10_, 16);
    x_SHUFPS(&x4_, x4_, 0);
    XST((R(5)+0x70ull), x4_, 16);
    x14_ = XLD((R(1)+0x18ull), 4);
    x6_ = XLD((R(1)+0x54ull), 4);
    x_RCPPS(&x3_, x4_);
    x_SHUFPS(&x6_, x6_, 0);
    x0_ = x3_;
    XST((R(5)+0x1a0ull), x3_, 16);
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x14_, x14_, 0);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x2_;
    XST((R(5)+0x360ull), x2_, 16);
    x_CMPPS(&x1_, x2_, 0);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x1_;
    XST((R(5)+0x3f0ull), x2_, 16);
    x_ANDNPS(&x1_, x3_);
    XST((R(5)+0x400ull), x2_, 16);
    x3_ = XLD((R(9)+0x4ull), 4);
    x_ANDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x_ORPS(&x0_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x1_, XLD((R(1)+0x58ull), 4));
    XST((R(5)+0x1b0ull), x0_, 16);
    XST((R(5)+0x1c0ull), x0_, 16);
    x0_ = x10_;
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x0_, x3_);
    x_MAXSS(&x15_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x2_, x3_);
    x_UNPCKLPS(&x3_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
    XST((R(5)+0x1e0ull), x1_, 16);
    x_UNPCKHPS(&x1_, x2_);
    x_SHUFPS(&x3_, x1_, 204);
    XST((R(5)+0x40ull), x3_, 16);
    x0_ = XLD((R(1)+0x78ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x15_, x15_, 0);
    XST((R(5)+0x1d0ull), x2_, 16);
    XST((R(5)+0x200ull), x3_, 16);
    XST((R(5)+0x50ull), x0_, 16);
    x12_ = XLD((R(1)+0x290ull), 8);
    x13_ = XLD((R(1)+0x298ull), 8);
    x_ADDSD(&x12_, x12_);
    x7_ = XLD((R(9)), 4);
    x_ADDSD(&x13_, x13_);
    x_SHUFPS(&x7_, x7_, 0);
    x_MULSD(&x12_, XLDS(0x1f6dce0ull, 8));
    x_MULSD(&x13_, XLDS(0x1f6dce0ull, 8));
    x1_ = XLD((R(1)+0x50ull), 4);
    x_MULSS(&x1_, XLDS(0x1f6d970ull, 4));
    STS64((R(4)+0x70ull), 0x0ull);
    { uint64_t a_ = LD64((R(1)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    x8_ = XLDS(0x1f6f530ull, 16);
    x2_ = XLDS(0x1f6e940ull, 16);
    x3_ = x8_;
    x11_ = XLDS(0x1f6f590ull, 16);
    x6_ = XLDS(0x1f6fd00ull, 16);
    x4_ = x11_;
    x5_ = XLDS(0x1f702a0ull, 16);
    x9_ = XLDS(0x1f6fbf0ull, 16);
    XST((R(5)+0x210ull), x2_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x220ull), x1_, 16);
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    XST((R(5)+0x160ull), x7_, 16);
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0x170ull), x8_, 16);
    x2_ = XLDS(0x1f702d0ull, 16);
    XST((R(5)+0x80ull), x2_, 16);
    XST((R(5)+0x230ull), x8_, 16);
    XST((R(5)+0x190ull), x11_, 16);
    x_CVTPS2DQ(&x0_, x3_);
    XST((R(5)+0xa0ull), x5_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f6fd80ull, 16);
    x_SUBPS(&x3_, x1_);
    XST((R(5)+0x90ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x9_, 16);
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x4_, x3_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x2_, x1_);
    x3_ = x1_;
    x_MULPS(&x3_, x1_);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x0_, x9_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x3_, x6_);
    x6_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_ADDPS(&x2_, x3_);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x0_, x2_, 255);
    XST((R(5)+0xd0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XST((R(5)+0xc0ull), x0_, 16);
    if (CC_E(&F)) { goto L_15e0bba; }
    goto L_15e0b48;
L_15e0b48:
    R(0) = (R(1)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(1) = LD64((R(1)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15e0b64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(7)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15e0b78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15e0bba;
L_15e0bba:
    R(3) = LD64((R(5)+0x5d0ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15e118e; }
    goto L_15e0bca;
L_15e0bca:
    x0_ = XLDS(0x1f70120ull, 16);
    x9_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(5)+0xb0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = XLDS(0x1f6f310ull, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLDS(0x1f6f270ull, 16);
    XST((R(5)+0xf0ull), x0_, 16);
    x0_ = XLDS(0x1f6f820ull, 16);
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = XLDS(0x1f6ff80ull, 16);
    STS64((R(4)+0x6a0ull), R(12));
    R(12) = (uint32_t)(LD8((R(5)+0x5d8ull)));
    XST((R(5)+0x110ull), x0_, 16);
    x0_ = XLDS(0x1f6fb80ull, 16);
    STS64((R(4)+0x6a8ull), R(13));
    R(13) = LD64((R(5)+0x5c8ull));
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    STS64((R(4)+0x6b8ull), R(15));
    R(15) = (R(7)+0x240ull);
    XST((R(5)+0x130ull), x0_, 16);
    XST((R(5)), x9_, 16);
    goto L_15e0c70;
L_15e0c70:
    R(0) = (R(5)+0x40ull);
    XST((R(5)+0x60ull), x7_, 16);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0x70ull);
    R(0) = (R(5)+0x50ull);
    x2_ = x13_;
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0x240ull);
    R(0) = (R(5)+0x60ull);
    x1_ = x12_;
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15e0ca7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4d70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(15)), 16);
    x3_ = x11_;
    x0_ = XLD((R(15)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)), 16));
    x4_ = XLD((R(0)), 16);
    x2_ = x1_;
    XST((R(15)), x0_, 16);
    x0_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x0_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x_MULPS(&x4_, x8_);
    x1_ = XLD((R(15)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)+0x30ull), 16));
    XST((R(5)+0x260ull), x1_, 16);
    x_PXOR(&x1_, x2_);
    XST((R(15)+0x30ull), x1_, 16);
    x_PAND(&x1_, x9_);
    x_CVTDQ2PS(&x0_, x1_);
    x9_ = x10_;
    XST((R(5)+0x250ull), x2_, 16);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x2_ = x4_;
    x_SUBPS(&x9_, x0_);
    x_MULPS(&x0_, x15_);
    x_MULPS(&x9_, x10_);
    XST((R(5)+0x280ull), x0_, 16);
    XST((R(5)+0x270ull), x9_, 16);
    x_ADDPS(&x9_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x2_ = XLD((R(5)+0xb0ull), 16);
    x_ADDPS(&x2_, x4_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x10_ = x0_;
    x1_ = x0_;
    x_MULPS(&x10_, XLD((R(5)+0x80ull), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xa0ull), 16));
    x_ADDPS(&x10_, XLD((R(5)+0x90ull), 16));
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x10_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x10_, x0_);
    x_CVTPS2DQ(&x0_, x2_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_ADDPS(&x10_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x10_, x3_);
    x3_ = x11_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x11_ = x0_;
    x1_ = x0_;
    x_MULPS(&x11_, XLD((R(5)+0x80ull), 16));
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x11_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x11_, x1_);
    x_MULPS(&x0_, XLD((R(5)+0xa0ull), 16));
    x4_ = XLD((R(5)+0xf0ull), 16);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_ADDPS(&x11_, x0_);
    x_SQRTPS(&x0_, x9_);
    x_ADDPS(&x11_, x1_);
    x_MULPS(&x11_, x3_);
    x3_ = x0_;
    x_MULPS(&x3_, x10_);
    x2_ = x11_;
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xc0ull), 16);
    x1_ = x0_;
    XST((R(5)+0x390ull), x3_, 16);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x3a0ull), x2_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    XST((R(5)+0x3c0ull), x2_, 16);
    XST((R(5)+0x20ull), x0_, 16);
    XST((R(5)+0x3e0ull), x0_, 16);
    x0_ = XLD((R(5)+0xd0ull), 16);
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = x14_;
    XST((R(5)+0x3d0ull), x1_, 16);
    x1_ = x14_;
    x_MULPS(&x1_, x2_);
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x3b0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0x380ull), x2_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(5)+0xe0ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x1_ = XLD((R(15)), 16);
    x0_ = XLD((R(15)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)), 16));
    XST((R(15)), x0_, 16);
    x2_ = x1_;
    x0_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x0_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x410ull), x0_, 16);
    XST((R(5)+0x420ull), x0_, 16);
    XST((R(5)+0x430ull), x0_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    XST((R(5)+0x370ull), x3_, 16);
    x1_ = XLD((R(15)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)+0x30ull), 16));
    XST((R(5)+0x2a0ull), x1_, 16);
    x_PXOR(&x1_, x2_);
    XST((R(15)+0x30ull), x1_, 16);
    x_PAND(&x1_, XLD((R(5)), 16));
    x5_ = XLD((R(5)+0x30ull), 16);
    x7_ = XLD((R(5)+0x10ull), 16);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_CVTDQ2PS(&x8_, x1_);
    XST((R(5)+0x290ull), x2_, 16);
    x_MULPS(&x8_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x8_, x6_);
    x6_ = XLD((R(5)+0x20ull), 16);
    x2_ = x6_;
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, x0_);
    x_RSQRTPS(&x1_, x2_);
    x_CMPPS(&x4_, x2_, 1);
    x_MULPS(&x1_, XLD((R(5)+0x100ull), 16));
    x_MINPS(&x1_, XLD((R(5)+0x110ull), 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = XLD((R(5)+0x120ull), 16);
    R(8) = R(14);
    R(9) = LD64((R(5)+0x5b0ull));
    R(2) = R(13);
    R(1) = LD64((R(5)+0x5c0ull));
    x_MULPS(&x0_, x1_);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    x_MULPS(&x1_, XLD((R(5)+0x130ull), 16));
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x_SUBPS(&x2_, x0_);
    x3_ = x4_;
    x0_ = x4_;
    x_MULPS(&x2_, x1_);
    x1_ = x8_;
    x_MULPS(&x7_, x2_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x5_, x2_);
    x2_ = x8_;
    XST((R(5)+0x440ull), x7_, 16);
    x_ANDPS(&x7_, x4_);
    x_ANDPS(&x0_, x6_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x2_, x0_);
    x_ANDPS(&x3_, x5_);
    XST((R(5)+0x2c0ull), x0_, 16);
    XST((R(5)+0x480ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x4a0ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x2b0ull), x3_, 16);
    XST((R(5)+0x490ull), x3_, 16);
    x_MULPS(&x3_, x8_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x450ull), x6_, 16);
    XST((R(5)+0x460ull), x5_, 16);
    XST((R(5)+0x2d0ull), x7_, 16);
    XST((R(5)+0x470ull), x7_, 16);
    XST((R(5)+0x4b0ull), x2_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(0) = (uint32_t)(LD8((R(7)+0x14cull)));
    x0_ = XLD((R(7)+0x148ull), 4);
    x1_ = XLD((R(7)+0x144ull), 4);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x10ull);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(7)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(3));
    XST((R(5)+0x4c0ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x15e109aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e1140; }
    goto L_15e10a8;
L_15e10a8:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e1140; }
    goto L_15e10b3;
L_15e10b3:
    x1_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0x140ull);
    x0_ = x9_;
    XST((R(5)+0x2e0ull), x1_, 16);
    x_MULPS(&x0_, x11_);
    R(9) = (R(5)+0x150ull);
    R(1) = (R(4)+0x70ull);
    R(8) = R(3);
    x_MULPS(&x9_, x10_);
    R(2) = R(14);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x2f0ull), x1_, 16);
    XST((R(5)+0x300ull), x0_, 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x340ull), x9_, 16);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x310ull), x0_, 16);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x320ull), x1_, 16);
    XST((R(5)+0x330ull), x1_, 16);
    XST((R(5)+0x350ull), x9_, 16);
    x_ADDPS(&x9_, x1_);
    XST((R(5)+0x140ull), x0_, 16);
    XST((R(5)+0x150ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x15e1140ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e1140;
L_15e1140:
    x6_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLD((R(5)+0x160ull), 16);
    x8_ = XLD((R(5)+0x170ull), 16);
    x10_ = XLD((R(5)+0x180ull), 16);
    x11_ = XLD((R(5)+0x190ull), 16);
    x9_ = XLD((R(5)), 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15e1170ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15e0c70; }
    goto L_15e1176;
L_15e1176:
    R(15) = LDS64((R(4)+0x6b8ull));
    R(13) = LDS64((R(4)+0x6a8ull));
    R(12) = LDS64((R(4)+0x6a0ull));
    goto L_15e118e;
L_15e118e:
    R(11) = (R(4)+0x670ull);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15e11e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15e11e0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffa68ull);
    { uint64_t a_ = R(4), b_ = 0x670ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6fb10ull, 16);
    R(14) = R(2);
    x1_ = XLDS(0x1f6fb00ull, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x4_ = XLD((R(1)+0x70ull), 4);
    R(6) = LD64((R(2)+0x10ull));
    x_MULSS(&x4_, XLDS(0x1f6d970ull, 4));
    x15_ = XLDS(0x1f6d91cull, 4);
    XST((R(5)+0x190ull), x10_, 16);
    x_SHUFPS(&x4_, x4_, 0);
    XST((R(5)+0x80ull), x4_, 16);
    x_RCPPS(&x3_, x4_);
    x0_ = x3_;
    XST((R(5)+0x1b0ull), x3_, 16);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x2_;
    XST((R(5)+0x360ull), x2_, 16);
    x_CMPPS(&x1_, x2_, 0);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x1_;
    XST((R(5)+0x3f0ull), x2_, 16);
    x_ANDNPS(&x1_, x3_);
    XST((R(5)+0x400ull), x2_, 16);
    x_ANDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x_ORPS(&x0_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0x70ull), x0_, 16);
    x_SUBSS(&x1_, XLD((R(1)+0x58ull), 4));
    x3_ = XLD((R(9)+0x4ull), 4);
    x14_ = XLD((R(1)+0x18ull), 4);
    x6_ = XLD((R(1)+0x54ull), 4);
    XST((R(5)+0x1c0ull), x0_, 16);
    x0_ = x10_;
    x_SHUFPS(&x3_, x3_, 0);
    x_MAXSS(&x15_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x1_, x3_);
    x_SHUFPS(&x6_, x6_, 0);
    x_ADDPS(&x2_, x3_);
    x_SHUFPS(&x14_, x14_, 0);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    x_SHUFPS(&x15_, x15_, 0);
    x_UNPCKLPS(&x3_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
    XST((R(5)+0x1e0ull), x1_, 16);
    x_UNPCKHPS(&x1_, x2_);
    x_SHUFPS(&x3_, x1_, 204);
    XST((R(5)+0x40ull), x3_, 16);
    x0_ = XLD((R(1)+0x78ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x4_);
    XST((R(5)+0x1d0ull), x2_, 16);
    XST((R(5)+0x200ull), x3_, 16);
    XST((R(5)+0x50ull), x0_, 16);
    x12_ = XLD((R(1)+0x290ull), 8);
    x13_ = XLD((R(1)+0x298ull), 8);
    x_ADDSD(&x12_, x12_);
    x7_ = XLD((R(9)), 4);
    x_ADDSD(&x13_, x13_);
    x_SHUFPS(&x7_, x7_, 0);
    x_MULSD(&x12_, XLDS(0x1f6dce0ull, 8));
    x_MULSD(&x13_, XLDS(0x1f6dce0ull, 8));
    x1_ = XLD((R(1)+0x50ull), 4);
    x_MULSS(&x1_, XLDS(0x1f6d970ull, 4));
    STS64((R(4)+0x70ull), 0x0ull);
    { uint64_t a_ = LD64((R(1)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    x8_ = XLDS(0x1f6f530ull, 16);
    x2_ = XLDS(0x1f6e940ull, 16);
    x3_ = x8_;
    x11_ = XLDS(0x1f6f590ull, 16);
    x6_ = XLDS(0x1f6fd00ull, 16);
    x4_ = x11_;
    x5_ = XLDS(0x1f702a0ull, 16);
    x9_ = XLDS(0x1f6fbf0ull, 16);
    XST((R(5)+0x210ull), x2_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x220ull), x1_, 16);
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    XST((R(5)+0x170ull), x7_, 16);
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0x180ull), x8_, 16);
    x2_ = XLDS(0x1f702d0ull, 16);
    XST((R(5)+0x90ull), x2_, 16);
    XST((R(5)+0x230ull), x8_, 16);
    XST((R(5)+0x1a0ull), x11_, 16);
    x_CVTPS2DQ(&x0_, x3_);
    XST((R(5)+0xb0ull), x5_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f6fd80ull, 16);
    x_SUBPS(&x3_, x1_);
    XST((R(5)+0xa0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x9_, 16);
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x4_, x3_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x2_, x1_);
    x3_ = x1_;
    x_MULPS(&x3_, x1_);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x0_, x9_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x3_, x6_);
    x6_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_ADDPS(&x2_, x3_);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x0_, x2_, 255);
    XST((R(5)+0xe0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XST((R(5)+0xd0ull), x0_, 16);
    if (CC_E(&F)) { goto L_15e152a; }
    goto L_15e14b8;
L_15e14b8:
    R(0) = (R(1)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(1) = LD64((R(1)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15e14d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(7)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15e14e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15e152a;
L_15e152a:
    R(3) = LD64((R(5)+0x5d0ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15e1b0a; }
    goto L_15e153a;
L_15e153a:
    x0_ = XLDS(0x1f70120ull, 16);
    x9_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xf0ull), x0_, 16);
    x0_ = XLDS(0x1f6f310ull, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLDS(0x1f6f270ull, 16);
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = XLDS(0x1f6f820ull, 16);
    XST((R(5)+0x110ull), x0_, 16);
    x0_ = XLDS(0x1f6ff80ull, 16);
    STS64((R(4)+0x6a0ull), R(12));
    R(12) = (uint32_t)(LD8((R(5)+0x5d8ull)));
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = XLDS(0x1f6fb80ull, 16);
    STS64((R(4)+0x6a8ull), R(13));
    R(13) = LD64((R(5)+0x5c8ull));
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    STS64((R(4)+0x6b8ull), R(15));
    R(15) = (R(7)+0x240ull);
    XST((R(5)+0x140ull), x0_, 16);
    XST((R(5)), x9_, 16);
    goto L_15e15e0;
L_15e15e0:
    R(0) = (R(5)+0x40ull);
    XST((R(5)+0x60ull), x7_, 16);
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(5)+0x80ull);
    R(0) = (R(5)+0x50ull);
    x2_ = x13_;
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(5)+0x240ull);
    R(0) = (R(5)+0x60ull);
    x1_ = x12_;
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15e1623ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(15)), 16);
    x3_ = x11_;
    x0_ = XLD((R(15)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)), 16));
    x4_ = XLD((R(0)), 16);
    x2_ = x1_;
    XST((R(15)), x0_, 16);
    x0_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x0_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x_MULPS(&x4_, x8_);
    x1_ = XLD((R(15)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)+0x30ull), 16));
    XST((R(5)+0x260ull), x1_, 16);
    x_PXOR(&x1_, x2_);
    XST((R(15)+0x30ull), x1_, 16);
    x_PAND(&x1_, x9_);
    x_CVTDQ2PS(&x0_, x1_);
    x9_ = x10_;
    XST((R(5)+0x250ull), x2_, 16);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x2_ = x4_;
    x_SUBPS(&x9_, x0_);
    x_MULPS(&x0_, x15_);
    x_MULPS(&x9_, x10_);
    XST((R(5)+0x280ull), x0_, 16);
    XST((R(5)+0x270ull), x9_, 16);
    x_ADDPS(&x9_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x2_ = XLD((R(5)+0xc0ull), 16);
    x_ADDPS(&x2_, x4_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x10_ = x0_;
    x1_ = x0_;
    x_MULPS(&x10_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xb0ull), 16));
    x_ADDPS(&x10_, XLD((R(5)+0xa0ull), 16));
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x10_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x10_, x0_);
    x_CVTPS2DQ(&x0_, x2_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_ADDPS(&x10_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x10_, x3_);
    x3_ = x11_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x11_ = x0_;
    x_MULPS(&x11_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xb0ull), 16));
    x_ADDPS(&x11_, XLD((R(5)+0xa0ull), 16));
    x4_ = XLD((R(5)+0x100ull), 16);
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x11_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x11_, x0_);
    x_SQRTPS(&x0_, x9_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_ADDPS(&x11_, x1_);
    x_MULPS(&x11_, x3_);
    x3_ = x0_;
    x_MULPS(&x3_, x10_);
    x2_ = x11_;
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xd0ull), 16);
    x1_ = x0_;
    XST((R(5)+0x390ull), x3_, 16);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x3a0ull), x2_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    XST((R(5)+0x3c0ull), x2_, 16);
    XST((R(5)+0x20ull), x0_, 16);
    XST((R(5)+0x3d0ull), x1_, 16);
    x1_ = x14_;
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x3e0ull), x0_, 16);
    x0_ = XLD((R(5)+0xe0ull), 16);
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = x14_;
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0x3b0ull), x3_, 16);
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x380ull), x2_, 16);
    XST((R(5)+0x370ull), x3_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(5)+0xf0ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x1_ = XLD((R(15)), 16);
    x0_ = XLD((R(15)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)), 16));
    XST((R(15)), x0_, 16);
    x2_ = x1_;
    x0_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x0_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    XST((R(5)+0x410ull), x0_, 16);
    x1_ = XLD((R(15)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)+0x30ull), 16));
    XST((R(5)+0x2a0ull), x1_, 16);
    x_PXOR(&x1_, x2_);
    XST((R(15)+0x30ull), x1_, 16);
    x_PAND(&x1_, XLD((R(5)), 16));
    x5_ = XLD((R(5)+0x30ull), 16);
    x7_ = XLD((R(5)+0x10ull), 16);
    x_CVTDQ2PS(&x8_, x1_);
    XST((R(5)+0x290ull), x2_, 16);
    x_MULPS(&x8_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    XST((R(5)+0x420ull), x0_, 16);
    XST((R(5)+0x430ull), x0_, 16);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_MULPS(&x8_, x6_);
    x6_ = XLD((R(5)+0x20ull), 16);
    x2_ = x6_;
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, x0_);
    x_RSQRTPS(&x1_, x2_);
    x_CMPPS(&x4_, x2_, 1);
    x_MULPS(&x1_, XLD((R(5)+0x110ull), 16));
    x_MINPS(&x1_, XLD((R(5)+0x120ull), 16));
    R(9) = LD64((R(5)+0x5b0ull));
    x0_ = x1_;
    R(1) = LD64((R(5)+0x5c0ull));
    R(8) = R(14);
    x_MULPS(&x0_, x2_);
    R(2) = R(13);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    x2_ = XLD((R(5)+0x130ull), 16);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x3_ = x4_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLD((R(5)+0x140ull), 16));
    x_SUBPS(&x2_, x0_);
    x0_ = x4_;
    x_MULPS(&x2_, x1_);
    x1_ = x8_;
    x_MULPS(&x7_, x2_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x5_, x2_);
    x2_ = x8_;
    XST((R(5)+0x440ull), x7_, 16);
    x_ANDPS(&x7_, x4_);
    x_ANDPS(&x0_, x6_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x2_, x0_);
    x_ANDPS(&x3_, x5_);
    XST((R(5)+0x2c0ull), x0_, 16);
    XST((R(5)+0x480ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x4a0ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x2b0ull), x3_, 16);
    XST((R(5)+0x490ull), x3_, 16);
    x_MULPS(&x3_, x8_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x450ull), x6_, 16);
    XST((R(5)+0x460ull), x5_, 16);
    XST((R(5)+0x2d0ull), x7_, 16);
    XST((R(5)+0x470ull), x7_, 16);
    XST((R(5)+0x4b0ull), x2_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(0) = (uint32_t)(LD8((R(7)+0x14cull)));
    x0_ = XLD((R(7)+0x148ull), 4);
    x1_ = XLD((R(7)+0x144ull), 4);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x10ull);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(7)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(3));
    XST((R(5)+0x4c0ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x15e1a16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e1abc; }
    goto L_15e1a24;
L_15e1a24:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e1abc; }
    goto L_15e1a2f;
L_15e1a2f:
    x1_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0x150ull);
    x0_ = x9_;
    XST((R(5)+0x2e0ull), x1_, 16);
    x_MULPS(&x0_, x11_);
    R(9) = (R(5)+0x160ull);
    R(1) = (R(4)+0x70ull);
    R(8) = R(3);
    x_MULPS(&x9_, x10_);
    R(2) = R(14);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x2f0ull), x1_, 16);
    XST((R(5)+0x300ull), x0_, 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x340ull), x9_, 16);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x310ull), x0_, 16);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x320ull), x1_, 16);
    XST((R(5)+0x330ull), x1_, 16);
    XST((R(5)+0x350ull), x9_, 16);
    x_ADDPS(&x9_, x1_);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x160ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x15e1abcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e1abc;
L_15e1abc:
    x6_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLD((R(5)+0x170ull), 16);
    x8_ = XLD((R(5)+0x180ull), 16);
    x10_ = XLD((R(5)+0x190ull), 16);
    x11_ = XLD((R(5)+0x1a0ull), 16);
    x9_ = XLD((R(5)), 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15e1aecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15e15e0; }
    goto L_15e1af2;
L_15e1af2:
    R(15) = LDS64((R(4)+0x6b8ull));
    R(13) = LDS64((R(4)+0x6a8ull));
    R(12) = LDS64((R(4)+0x6a0ull));
    goto L_15e1b0a;
L_15e1b0a:
    R(11) = (R(4)+0x670ull);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15e1b60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15e1b60:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff9b8ull);
    { uint64_t a_ = R(4), b_ = 0x720ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLDS(0x1f6fb00ull, 16);
    R(6) = R(2);
    x4_ = XLDS(0x1f6fb10ull, 16);
    x1_ = x5_;
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x2_ = x4_;
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(7) = R(1);
    x7_ = XLDS(0x1f6d91cull, 4);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLDS(0x1f6d970ull, 4);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x13_ = XLD((R(1)+0x70ull), 4);
    x12_ = XLD((R(1)+0x78ull), 4);
    x6_ = XLD((R(1)+0x18ull), 4);
    R(14) = LD64((R(2)+0x10ull));
    x_MULSS(&x13_, x8_);
    x_SHUFPS(&x12_, x12_, 0);
    x_SHUFPS(&x6_, x6_, 0);
    x_SHUFPS(&x13_, x13_, 0);
    x_RCPPS(&x3_, x13_);
    x_MULPS(&x12_, x13_);
    x0_ = x3_;
    XST((R(5)+0x370ull), x13_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x190ull), x3_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    XST((R(5)+0x1d0ull), x5_, 16);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x210ull), x12_, 16);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x13_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x2_;
    XST((R(5)+0x4a0ull), x2_, 16);
    x_CMPPS(&x1_, x2_, 0);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x1_;
    XST((R(5)+0x4b0ull), x2_, 16);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0x180ull), x2_, 16);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x0_, x1_);
    XST((R(5)+0x1c0ull), x2_, 16);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x1_, XLD((R(1)+0x58ull), 4));
    XST((R(5)+0x1a0ull), x0_, 16);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(1)+0x54ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MAXSS(&x7_, x1_);
    XST((R(5)+0xc0ull), x0_, 16);
    x0_ = XLDS(0x1f6f970ull, 16);
    x1_ = x5_;
    x_UNPCKLPS(&x10_, x0_);
    XST((R(5)+0x60ull), x0_, 16);
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = XLD((R(1)+0x70ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6dff4ull, 4)).f[0]);
    x_UNPCKHPS(&x1_, x2_);
    x_SHUFPS(&x10_, x1_, 204);
    x_SHUFPS(&x7_, x7_, 0);
    XST((R(5)+0x160ull), x7_, 16);
    XST((R(5)+0x1f0ull), x10_, 16);
    XST((R(5)+0x200ull), x10_, 16);
    if (CC_P(&F)) { goto L_15e1da8; }
    goto L_15e1d11;
L_15e1d11:
    if (CC_NE(&F)) { goto L_15e1da8; }
    goto L_15e1d17;
L_15e1d17:
    R(1) = LD64((R(5)+0x690ull));
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15e1d2d; }
    goto L_15e1d26;
L_15e1d26:
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_15e1d42;
L_15e1d2d:
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_ADDSS(&x0_, x0_);
    goto L_15e1d42;
L_15e1d42:
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x250ull), x2_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x4_, x2_);
    x0_ = x4_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x4_, x5_);
    x0_ = x4_;
    XST((R(5)+0x220ull), x4_, 16);
    x_CMPPS(&x0_, x4_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x11_ = x0_;
    XST((R(5)+0x230ull), x4_, 16);
    x_ANDPS(&x11_, x4_);
    XST((R(5)+0x240ull), x4_, 16);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x11_, x0_);
    XST((R(5)+0x260ull), x11_, 16);
    goto L_15e1e43;
L_15e1da8:
    R(1) = LD64((R(5)+0x690ull));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = R(0);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15e1dcd; }
    goto L_15e1dc6;
L_15e1dc6:
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_15e1de2;
L_15e1dcd:
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_ADDSS(&x0_, x0_);
    goto L_15e1de2;
L_15e1de2:
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x2_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x2a0ull), x2_, 16);
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x4_, x2_);
    x0_ = x4_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x4_, x5_);
    x0_ = x4_;
    XST((R(5)+0x270ull), x4_, 16);
    x_CMPPS(&x0_, x4_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x11_ = x0_;
    XST((R(5)+0x280ull), x4_, 16);
    x_ANDPS(&x11_, x4_);
    XST((R(5)+0x290ull), x4_, 16);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x11_, x0_);
    XST((R(5)+0x2b0ull), x11_, 16);
    goto L_15e1e43;
L_15e1e43:
    x1_ = XLD((R(7)+0x50ull), 4);
    x5_ = XLDS(0x1f6f530ull, 16);
    x2_ = XLDS(0x1f6e940ull, 16);
    x3_ = x5_;
    x6_ = XLDS(0x1f6fd00ull, 16);
    x9_ = XLDS(0x1f702a0ull, 16);
    x15_ = XLDS(0x1f6fbf0ull, 16);
    XST((R(5)+0x2c0ull), x2_, 16);
    x_MULSS(&x1_, x8_);
    STS64((R(4)+0x70ull), 0x0ull);
    { uint64_t a_ = LD64((R(7)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    x8_ = XLDS(0x1f6f590ull, 16);
    x_SHUFPS(&x1_, x1_, 0);
    x4_ = x8_;
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x2d0ull), x1_, 16);
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    XST((R(5)), x5_, 16);
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0x2e0ull), x5_, 16);
    x2_ = XLDS(0x1f702d0ull, 16);
    XST((R(5)+0x70ull), x2_, 16);
    XST((R(5)+0x170ull), x8_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x9_, 16);
    x_CVTPS2DQ(&x0_, x3_);
    XST((R(5)+0xffffffffffffffe0ull), x15_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f6fd80ull, 16);
    x_SUBPS(&x3_, x1_);
    XST((R(5)+0x80ull), x0_, 16);
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x4_, x3_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x2_, x1_);
    x3_ = x1_;
    x_MULPS(&x3_, x1_);
    x_ADDPS(&x2_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x0_, x15_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x3_, x6_);
    x6_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_ADDPS(&x2_, x3_);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x0_, x2_, 255);
    XST((R(5)+0xb0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XST((R(5)+0xa0ull), x0_, 16);
    if (CC_E(&F)) { goto L_15e1fc2; }
    goto L_15e1f45;
L_15e1f45:
    R(0) = (R(7)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(1) = LD64((R(7)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15e1f61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(7)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15e1f75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x5_ = XLD((R(5)), 16);
    R(8) = LD64((R(5)+0x660ull));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15e1fc2;
L_15e1fc2:
    R(3) = LD64((R(5)+0x680ull));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15e25b2; }
    goto L_15e1fd2;
L_15e1fd2:
    x1_ = XLDS(0x1f70120ull, 16);
    x0_ = XLDS(0x1f6fba0ull, 16);
    x3_ = XLDS(0x1f6f1d0ull, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    R(1) = LD64((R(5)+0x670ull));
    XST((R(5)+0x90ull), x1_, 16);
    x1_ = XLDS(0x1f6f270ull, 16);
    XST((R(5)+0xd0ull), x1_, 16);
    x1_ = XLDS(0x1f6f820ull, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    x1_ = XLDS(0x1f6ff80ull, 16);
    STS64((R(4)+0x750ull), R(12));
    R(12) = (uint32_t)(LD8((R(5)+0x688ull)));
    XST((R(5)+0xf0ull), x1_, 16);
    x1_ = XLDS(0x1f6fb80ull, 16);
    STS64((R(4)+0x758ull), R(13));
    R(13) = LD64((R(5)+0x678ull));
    XST((R(5)+0x100ull), x1_, 16);
    x1_ = XLDS(0x1f6f6c0ull, 16);
    STS64((R(4)+0x768ull), R(15));
    R(15) = (R(7)+0x240ull);
    XST((R(5)+0x110ull), x1_, 16);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x10ull), x3_, 16);
    XST((R(5)+0x20ull), x9_, 16);
    goto L_15e2090;
L_15e2090:
    x4_ = x11_;
    XST((R(5)+0x2f0ull), x11_, 16);
    x_MULPS(&x4_, x10_);
    x_ADDPS(&x10_, x0_);
    x0_ = x14_;
    x_CMPPS(&x0_, x12_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x_MULPS(&x4_, x13_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e20de; }
    goto L_15e20be;
L_15e20be:
    x_DIVPS(&x4_, x12_);
    x1_ = x4_;
    x_CVTPS2DQ(&x0_, x4_);
    x_CVTDQ2PS(&x4_, x0_);
    x_CMPPS(&x1_, x4_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x4_, x1_);
    x_MULPS(&x4_, x12_);
    goto L_15e20de;
L_15e20de:
    x1_ = XLD((R(15)), 16);
    x0_ = XLD((R(15)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)), 16));
    XST((R(15)), x0_, 16);
    x2_ = x1_;
    x0_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x0_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    x_MULPS(&x4_, x5_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLD((R(15)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)+0x30ull), 16));
    XST((R(5)+0x310ull), x1_, 16);
    x_PXOR(&x1_, x2_);
    XST((R(15)+0x30ull), x1_, 16);
    x_PAND(&x1_, x3_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x300ull), x2_, 16);
    x3_ = x8_;
    x_MULPS(&x0_, x9_);
    x2_ = x4_;
    x9_ = XLD((R(5)+0x60ull), 16);
    x_SUBPS(&x9_, x0_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x9_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x330ull), x0_, 16);
    XST((R(5)+0x320ull), x9_, 16);
    x_ADDPS(&x9_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x_ADDPS(&x4_, XLD((R(5)+0x90ull), 16));
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x2_ = x8_;
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x15_ = x0_;
    x1_ = x0_;
    x_MULPS(&x15_, XLD((R(5)+0x70ull), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ADDPS(&x15_, XLD((R(5)+0x80ull), 16));
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x15_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x15_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_ADDPS(&x15_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x15_, x3_);
    x_SUBPS(&x4_, x1_);
    x_ANDPS(&x4_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x2_, x4_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x4_ = x0_;
    x1_ = x0_;
    x_MULPS(&x4_, XLD((R(5)+0x70ull), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0x80ull), 16));
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x4_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x4_, x0_);
    x_SQRTPS(&x0_, x9_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x3_ = x0_;
    x_MULPS(&x3_, x15_);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x420ull), x3_, 16);
    x_MULPS(&x4_, x2_);
    x2_ = x4_;
    XST((R(5)+0x120ull), x4_, 16);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x4_ = XLD((R(5)+0xd0ull), 16);
    x1_ = x0_;
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x450ull), x2_, 16);
    XST((R(5)+0x470ull), x2_, 16);
    x_MULPS(&x1_, x3_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x490ull), x0_, 16);
    x0_ = XLD((R(5)+0xb0ull), 16);
    XST((R(5)+0x50ull), x0_, 16);
    x0_ = x6_;
    XST((R(5)+0x30ull), x1_, 16);
    XST((R(5)+0x480ull), x1_, 16);
    x1_ = x6_;
    x_MULPS(&x1_, x2_);
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x440ull), x3_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0x460ull), x3_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x14_, 16);
    x1_ = XLD((R(15)), 16);
    x0_ = XLD((R(15)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)), 16));
    XST((R(15)), x0_, 16);
    x0_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x0_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x430ull), x2_, 16);
    x2_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    XST((R(5)+0x4c0ull), x0_, 16);
    x1_ = XLD((R(15)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)+0x30ull), 16));
    XST((R(5)+0x340ull), x2_, 16);
    XST((R(5)+0x4d0ull), x0_, 16);
    XST((R(5)+0x4e0ull), x0_, 16);
    XST((R(5)+0x350ull), x1_, 16);
    x_PXOR(&x1_, x2_);
    XST((R(15)+0x30ull), x1_, 16);
    x_PAND(&x1_, XLD((R(5)+0x10ull), 16));
    x6_ = XLD((R(5)+0x40ull), 16);
    x5_ = XLD((R(5)+0x50ull), 16);
    x2_ = x6_;
    x7_ = XLD((R(5)+0x30ull), 16);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_MULPS(&x2_, x6_);
    x_CVTDQ2PS(&x8_, x1_);
    x_ADDPS(&x2_, x0_);
    x0_ = x7_;
    x_MULPS(&x8_, XLD((R(5)+0x20ull), 16));
    x_MULPS(&x0_, x7_);
    x_MULPS(&x8_, XLD((R(5)+0xc0ull), 16));
    x_ADDPS(&x2_, x0_);
    x_RSQRTPS(&x1_, x2_);
    x_CMPPS(&x4_, x2_, 1);
    x_MULPS(&x1_, XLD((R(5)+0xe0ull), 16));
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x3_ = x4_;
    x_MINPS(&x1_, XLD((R(5)+0xf0ull), 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = XLD((R(5)+0x100ull), 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLD((R(5)+0x110ull), 16));
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x7_, x2_);
    x_MULPS(&x6_, x2_);
    XST((R(5)+0x510ull), x5_, 16);
    x_ANDPS(&x3_, x5_);
    XST((R(5)+0x4f0ull), x7_, 16);
    XST((R(5)+0x500ull), x6_, 16);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    x_ANDPS(&x7_, x4_);
    x1_ = x8_;
    XST((R(5)+0x360ull), x3_, 16);
    x_MULPS(&x1_, x7_);
    x0_ = x4_;
    R(9) = R(8);
    R(8) = R(6);
    x_ANDPS(&x0_, x6_);
    XST((R(5)+0x540ull), x3_, 16);
    XST((R(5)+0x410ull), x0_, 16);
    x2_ = x8_;
    x_MULPS(&x2_, x0_);
    R(2) = R(13);
    XST((R(5)+0x530ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x550ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_MULPS(&x3_, x8_);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x380ull), x7_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x520ull), x7_, 16);
    XST((R(5)+0x560ull), x2_, 16);
    XST((R(5)+0x570ull), x3_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(0) = (uint32_t)(LD8((R(7)+0x14cull)));
    x0_ = XLD((R(7)+0x148ull), 4);
    x1_ = XLD((R(7)+0x144ull), 4);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x30ull);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(7)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x15e24aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e2557; }
    goto L_15e24bc;
L_15e24bc:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e2557; }
    goto L_15e24c7;
L_15e24c7:
    x1_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0x130ull);
    x0_ = x9_;
    XST((R(5)+0x390ull), x1_, 16);
    x_MULPS(&x0_, XLD((R(5)+0x120ull), 16));
    R(9) = (R(5)+0x140ull);
    R(1) = (R(4)+0x70ull);
    R(8) = R(3);
    x_MULPS(&x9_, x15_);
    R(2) = R(6);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x3a0ull), x1_, 16);
    XST((R(5)+0x3b0ull), x0_, 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x3f0ull), x9_, 16);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x3c0ull), x0_, 16);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x3d0ull), x1_, 16);
    XST((R(5)+0x3e0ull), x1_, 16);
    XST((R(5)+0x400ull), x9_, 16);
    x_ADDPS(&x9_, x1_);
    XST((R(5)+0x130ull), x0_, 16);
    XST((R(5)+0x140ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x15e2557ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e2557;
L_15e2557:
    x0_ = XLD((R(5)+0x150ull), 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x6_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(5)+0x160ull), 16);
    x5_ = XLD((R(5)), 16);
    x8_ = XLD((R(5)+0x170ull), 16);
    x3_ = XLD((R(5)+0x10ull), 16);
    x9_ = XLD((R(5)+0x20ull), 16);
    R(1) = LD64((R(5)+0x670ull));
    R(8) = LD64((R(5)+0x660ull));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15e2594ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15e2090; }
    goto L_15e259a;
L_15e259a:
    R(15) = LDS64((R(4)+0x768ull));
    R(13) = LDS64((R(4)+0x758ull));
    R(12) = LDS64((R(4)+0x750ull));
    goto L_15e25b2;
L_15e25b2:
    R(11) = (R(4)+0x720ull);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15e2600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15e2600:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff28ull);
    { uint64_t a_ = R(4), b_ = 0x1b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    R(6) = R(1);
    x_SUBSS(&x0_, XLD((R(1)+0x58ull), 4));
    R(14) = LD64((R(2)+0x10ull));
    R(13) = R(8);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(15) = R(2);
    x8_ = XLD((R(1)+0x78ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD((R(1)+0x70ull), 4);
    x_MULSS(&x9_, XLDS(0x1f6d970ull, 4));
    STS64((R(4)+0x70ull), 0x0ull);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    x14_ = XLD((R(1)+0x18ull), 4);
    R(1) = LD64((R(1)+0x168ull));
    x_MULSS(&x0_, x0_);
    x_SHUFPS(&x9_, x9_, 0);
    x_SHUFPS(&x8_, x8_, 0);
    x_SHUFPS(&x14_, x14_, 0);
    x13_ = x0_;
    x_SHUFPS(&x13_, x13_, 0);
    x_MULPS(&x8_, x9_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e270c; }
    goto L_15e26a1;
L_15e26a1:
    R(0) = (R(6)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15e26b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LD64((R(6)+0x168ull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15e26caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLD((R(6)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15e270c;
L_15e270c:
    R(7) = LD64((R(5)+0x110ull));
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15e2b31; }
    goto L_15e271c;
L_15e271c:
    x5_ = XLDS(0x1f6f590ull, 16);
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x1e0ull), R(3));
    R(3) = (R(6)+0x240ull);
    STS64((R(4)+0x1e8ull), R(12));
    XSTS((R(4)+0x1a0ull), x6_, 16);
    XSTS((R(4)+0x190ull), x7_, 16);
    x7_ = XLDS(0x1f702d0ull, 16);
    XSTS((R(4)+0x160ull), x10_, 16);
    XSTS((R(4)+0x150ull), x11_, 16);
    x11_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x140ull), x12_, 16);
    x12_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x110ull), x15_, 16);
    x15_ = XLDS(0x1f6f970ull, 16);
    x_CMPPS(&x0_, x8_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_SUBPS(&x15_, x13_);
    R(12) = (uint32_t)((uint32_t)x0_.q[0]);
    goto L_15e27b0;
L_15e27b0:
    x3_ = XLD((R(3)), 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(3)), 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e2864; }
    goto L_15e27c6;
L_15e27c6:
    x5_ = XLDS(0x1f6f590ull, 16);
    x1_ = x9_;
    x_DIVPS(&x1_, x8_);
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x4_ = x2_;
    XST((R(3)), x0_, 16);
    x_CMPPS(&x4_, x1_, 1);
    x1_ = XLD((R(3)+0x20ull), 16);
    x_ANDPS(&x4_, XLDS(0x1f6f970ull, 16));
    x_ADDPS(&x4_, x2_);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    x2_ = x3_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    x0_ = x8_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    x_PXOR(&x1_, x2_);
    x_MULPS(&x0_, x4_);
    XST((R(3)+0x30ull), x1_, 16);
    x_PAND(&x1_, x11_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x2_, x0_);
    x_DIVPS(&x2_, x8_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x6_, x0_);
    x_CMPPS(&x2_, x6_, 1);
    x_ANDPS(&x2_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x6_, x2_);
    x_MULPS(&x6_, x8_);
    goto L_15e28b6;
L_15e2864:
    x0_ = XLD((R(3)+0x10ull), 16);
    x2_ = x3_;
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(3)+0x30ull), x1_, 16);
    x_PAND(&x1_, x11_);
    x_CVTDQ2PS(&x6_, x1_);
    x_MULPS(&x6_, x12_);
    x_MULPS(&x6_, x9_);
    goto L_15e28b6;
L_15e28b6:
    x_MULPS(&x6_, XLDS(0x1f6f530ull, 16));
    x3_ = XLD((R(3)), 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(3)), 16));
    XST((R(3)), x0_, 16);
    x2_ = x3_;
    x1_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x3_ = x5_;
    x_PXOR(&x1_, x2_);
    x2_ = x6_;
    XST((R(3)+0x30ull), x1_, 16);
    x_PAND(&x1_, x11_);
    x_CVTDQ2PS(&x0_, x1_);
    x1_ = x15_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x1_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x_ADDPS(&x6_, XLDS(0x1f70120ull, 16));
    x_ADDPS(&x1_, x13_);
    x_SQRTPS(&x10_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f702a0ull, 16);
    x4_ = x10_;
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x4_, x14_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x7_, x1_);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_ADDPS(&x7_, XLDS(0x1f6fd80ull, 16));
    x_MULPS(&x7_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x7_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x_MULPS(&x2_, XLDS(0x1f6fd00ull, 16));
    x_CVTDQ2PS(&x1_, x0_);
    x_ADDPS(&x7_, x2_);
    x2_ = x5_;
    x_SUBPS(&x6_, x1_);
    x_MULPS(&x7_, x3_);
    x_ANDPS(&x6_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x2_, x6_);
    XST((R(5)+0xffffffffffffffb0ull), x7_, 16);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x6_ = x0_;
    x1_ = x0_;
    x_MULPS(&x6_, XLDS(0x1f702d0ull, 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLDS(0x1f702a0ull, 16));
    x_ADDPS(&x6_, XLDS(0x1f6fd80ull, 16));
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x6_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x6_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x4_);
    x_MULPS(&x1_, XLDS(0x1f6fd00ull, 16));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)), x0_, 16);
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x6_, x2_);
    x1_ = x6_;
    XST((R(5)+0xffffffffffffffc0ull), x6_, 16);
    x_MULPS(&x1_, x4_);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    R(0) = (uint32_t)(LD8((R(5)+0x118ull)));
    R(9) = R(13);
    x1_ = XLD((R(6)+0x144ull), 4);
    R(8) = R(15);
    R(2) = LD64((R(5)+0x108ull));
    R(1) = LD64((R(5)+0x100ull));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x14cull)));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(6)+0x148ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(6)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(3));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x15e2a81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e2ad2; }
    goto L_15e2a8b;
L_15e2a8b:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e2ad2; }
    goto L_15e2a92;
L_15e2a92:
    x0_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0xffffffffffffff90ull);
    x_MULPS(&x6_, x10_);
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (R(4)+0x70ull);
    R(8) = R(7);
    x_MULPS(&x7_, x10_);
    R(2) = R(15);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x6_, x0_);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x6_, x0_);
    x_ADDPS(&x7_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x15e2ad2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e2ad2;
L_15e2ad2:
    x5_ = XLDS(0x1f6f590ull, 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x7_ = XLDS(0x1f702d0ull, 16);
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15e2ae7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15e27b0; }
    goto L_15e2aed;
L_15e2aed:
    x15_ = XLDS((R(4)+0x110ull), 16);
    x12_ = XLDS((R(4)+0x140ull), 16);
    x11_ = XLDS((R(4)+0x150ull), 16);
    x10_ = XLDS((R(4)+0x160ull), 16);
    x7_ = XLDS((R(4)+0x190ull), 16);
    x6_ = XLDS((R(4)+0x1a0ull), 16);
    R(12) = LDS64((R(4)+0x1e8ull));
    R(3) = LDS64((R(4)+0x1e0ull));
    goto L_15e2b31;
L_15e2b31:
    R(11) = (R(4)+0x1b0ull);
    R(6) = LD64((R(11)+0x40ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15e2b60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15e2b60:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffed8ull);
    { uint64_t a_ = R(4), b_ = 0x200ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    R(7) = R(1);
    x_SUBSS(&x0_, XLD((R(1)+0x58ull), 4));
    x4_ = XLD((R(1)+0x70ull), 4);
    R(14) = R(2);
    x3_ = XLD((R(9)+0x4ull), 4);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_MULSS(&x4_, XLDS(0x1f6d970ull, 4));
    R(6) = LD64((R(2)+0x10ull));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLD((R(9)), 4);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD((R(1)+0x290ull), 8);
    x_MULSS(&x0_, x0_);
    x_ADDSD(&x9_, x9_);
    STS64((R(4)+0x70ull), 0x0ull);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLD((R(1)+0x298ull), 8);
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDSD(&x10_, x10_);
    x_MULSD(&x9_, XLDS(0x1f6dce0ull, 8));
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x_ADDPS(&x2_, x3_);
    x12_ = XLDS(0x1f6f970ull, 16);
    x_ADDPS(&x1_, x3_);
    x13_ = XLD((R(1)+0x18ull), 4);
    x11_ = x0_;
    x_MULSD(&x10_, XLDS(0x1f6dce0ull, 8));
    x0_ = x3_;
    x_ADDPS(&x0_, x12_);
    x_SHUFPS(&x4_, x4_, 0);
    x_UNPCKHPS(&x1_, x2_);
    XST((R(5)+0xffffffffffffffc0ull), x4_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    x_SHUFPS(&x11_, x11_, 0);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(1)+0x78ull), 4);
    R(1) = LD64((R(1)+0x168ull));
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x3_, x1_, 204);
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e2ce7; }
    goto L_15e2c7c;
L_15e2c7c:
    R(0) = (R(7)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15e2c91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LD64((R(7)+0x168ull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15e2ca5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15e2ce7;
L_15e2ce7:
    R(3) = LD64((R(5)+0x160ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15e301b; }
    goto L_15e2cf7;
L_15e2cf7:
    STS64((R(4)+0x230ull), R(12));
    x_SUBPS(&x12_, x11_);
    R(12) = (uint32_t)(LD8((R(5)+0x168ull)));
    STS64((R(4)+0x238ull), R(13));
    R(13) = LD64((R(5)+0x158ull));
    STS64((R(4)+0x248ull), R(15));
    R(15) = (R(7)+0x240ull);
    XSTS((R(4)+0x1e0ull), x7_, 16);
    x7_ = XLDS(0x1f702a0ull, 16);
    XSTS((R(4)+0x1d0ull), x8_, 16);
    XSTS((R(4)+0x170ull), x14_, 16);
    x14_ = XLDS(0x1f6f590ull, 16);
    XSTS((R(4)+0x160ull), x15_, 16);
    x15_ = XLDS(0x1f702d0ull, 16);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    goto L_15e2d70;
L_15e2d70:
    R(0) = (R(5)+0xffffffffffffff90ull);
    x2_ = x10_;
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0xffffffffffffffc0ull);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x1_ = x9_;
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0x50ull);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15e2da0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4d70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(15)), 16);
    x6_ = x15_;
    x0_ = XLD((R(15)+0x10ull), 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(15)), 16));
    x4_ = XLD((R(0)), 16);
    x2_ = x3_;
    x_MULPS(&x4_, XLDS(0x1f6f530ull, 16));
    XST((R(15)), x0_, 16);
    x1_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x1_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    x1_ = XLD((R(15)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x3_ = x14_;
    x_PXOR(&x1_, x2_);
    x2_ = x4_;
    XST((R(15)+0x30ull), x1_, 16);
    x_PAND(&x1_, XLDS(0x1f6f1d0ull, 16));
    x_CVTDQ2PS(&x0_, x1_);
    x1_ = x12_;
    x_MULPS(&x0_, XLDS(0x1f6f310ull, 16));
    x_MULPS(&x1_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x_ADDPS(&x1_, x11_);
    x_SQRTPS(&x8_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x5_ = x8_;
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x5_, x13_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_ADDPS(&x6_, XLDS(0x1f6fd80ull, 16));
    x_MULPS(&x6_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x2_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x6_, x2_);
    x2_ = XLDS(0x1f70120ull, 16);
    x_ADDPS(&x2_, x4_);
    x_MULPS(&x6_, x3_);
    x3_ = x14_;
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x7_ = x0_;
    x1_ = x0_;
    x_MULPS(&x7_, x15_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLDS(0x1f702a0ull, 16));
    x_ADDPS(&x7_, XLDS(0x1f6fd80ull, 16));
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x7_, x1_);
    x_ADDPS(&x7_, x0_);
    R(0) = (uint32_t)(LD8((R(7)+0x14cull)));
    x0_ = x6_;
    R(9) = LD64((R(5)+0x140ull));
    R(8) = R(14);
    R(1) = LD64((R(5)+0x150ull));
    R(2) = R(13);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    x_MULPS(&x1_, x1_);
    x_MULPS(&x0_, x5_);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    x_MULPS(&x1_, XLDS(0x1f6fd00ull, 16));
    XST((R(5)+0x20ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = XLD((R(7)+0x148ull), 4);
    x_ADDPS(&x7_, x1_);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(7)+0x140ull), 4);
    x_MULPS(&x7_, x3_);
    x1_ = x7_;
    XST((R(5)), x7_, 16);
    x_MULPS(&x1_, x5_);
    XST((R(5)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x144ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x20ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x15e2f7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e2fcc; }
    goto L_15e2f85;
L_15e2f85:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e2fcc; }
    goto L_15e2f8c;
L_15e2f8c:
    x0_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    x_MULPS(&x7_, x8_);
    R(9) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (R(4)+0x70ull);
    R(8) = R(3);
    x_MULPS(&x6_, x8_);
    R(2) = R(14);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x7_, x0_);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x6_, x0_);
    XST((R(5)+0xffffffffffffffd0ull), x7_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15e2fccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e2fcc;
L_15e2fcc:
    x7_ = XLDS(0x1f702a0ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15e2fdaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15e2d70; }
    goto L_15e2fe0;
L_15e2fe0:
    x15_ = XLDS((R(4)+0x160ull), 16);
    x14_ = XLDS((R(4)+0x170ull), 16);
    x8_ = XLDS((R(4)+0x1d0ull), 16);
    x7_ = XLDS((R(4)+0x1e0ull), 16);
    R(15) = LDS64((R(4)+0x248ull));
    R(13) = LDS64((R(4)+0x238ull));
    R(12) = LDS64((R(4)+0x230ull));
    goto L_15e301b;
L_15e301b:
    R(11) = (R(4)+0x200ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15e3050(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15e3050:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffec8ull);
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(1)+0x70ull), 4);
    R(7) = R(1);
    x_MULSS(&x4_, XLDS(0x1f6d970ull, 4));
    R(14) = R(2);
    R(6) = LD64((R(2)+0x10ull));
    x2_ = XLDS(0x1f6fb10ull, 16);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SHUFPS(&x4_, x4_, 0);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLD((R(9)), 4);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD((R(1)+0x290ull), 8);
    x_RCPPS(&x3_, x4_);
    STS64((R(4)+0x70ull), 0x0ull);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x_ADDSD(&x9_, x9_);
    x10_ = XLD((R(1)+0x298ull), 8);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_ADDSD(&x10_, x10_);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x_MULSD(&x9_, XLDS(0x1f6dce0ull, 8));
    x_MULSD(&x10_, XLDS(0x1f6dce0ull, 8));
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x_SUBPS(&x2_, x0_);
    x12_ = XLDS(0x1f6f970ull, 16);
    x13_ = XLD((R(1)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffd0ull), x4_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    x_MULPS(&x2_, x3_);
    x_SHUFPS(&x6_, x6_, 0);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x2_;
    x_CMPPS(&x1_, x2_, 0);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x1_;
    x_ANDNPS(&x1_, x3_);
    x3_ = XLD((R(9)+0x4ull), 4);
    x_ANDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x_ORPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x0_, XLD((R(1)+0x58ull), 4));
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x2_, x3_);
    x_ADDPS(&x1_, x3_);
    x_MULSS(&x0_, x0_);
    x_UNPCKHPS(&x1_, x2_);
    x11_ = x0_;
    x0_ = x3_;
    x_ADDPS(&x0_, x12_);
    x_SHUFPS(&x11_, x11_, 0);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(1)+0x78ull), 4);
    R(1) = LD64((R(1)+0x168ull));
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x3_, x1_, 204);
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e321c; }
    goto L_15e31b1;
L_15e31b1:
    R(0) = (R(7)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15e31c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LD64((R(7)+0x168ull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15e31daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15e321c;
L_15e321c:
    R(3) = LD64((R(5)+0x170ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15e3554; }
    goto L_15e322c;
L_15e322c:
    STS64((R(4)+0x240ull), R(12));
    x_SUBPS(&x12_, x11_);
    R(12) = (uint32_t)(LD8((R(5)+0x178ull)));
    STS64((R(4)+0x248ull), R(13));
    R(13) = LD64((R(5)+0x168ull));
    STS64((R(4)+0x258ull), R(15));
    R(15) = (R(7)+0x240ull);
    XSTS((R(4)+0x1f0ull), x7_, 16);
    x7_ = XLDS(0x1f702a0ull, 16);
    XSTS((R(4)+0x1e0ull), x8_, 16);
    XSTS((R(4)+0x180ull), x14_, 16);
    x14_ = XLDS(0x1f6f590ull, 16);
    XSTS((R(4)+0x170ull), x15_, 16);
    x15_ = XLDS(0x1f702d0ull, 16);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    goto L_15e32a0;
L_15e32a0:
    R(0) = (R(5)+0xffffffffffffff90ull);
    x2_ = x10_;
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(5)+0xffffffffffffffd0ull);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x1_ = x9_;
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(5)+0x60ull);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15e32d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(15)), 16);
    x6_ = x15_;
    x0_ = XLD((R(15)+0x10ull), 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(15)), 16));
    x4_ = XLD((R(0)), 16);
    x2_ = x3_;
    x_MULPS(&x4_, XLDS(0x1f6f530ull, 16));
    XST((R(15)), x0_, 16);
    x1_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x1_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    x1_ = XLD((R(15)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x3_ = x14_;
    x_PXOR(&x1_, x2_);
    x2_ = x4_;
    XST((R(15)+0x30ull), x1_, 16);
    x_PAND(&x1_, XLDS(0x1f6f1d0ull, 16));
    x_CVTDQ2PS(&x0_, x1_);
    x1_ = x12_;
    x_MULPS(&x0_, XLDS(0x1f6f310ull, 16));
    x_MULPS(&x1_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x_ADDPS(&x1_, x11_);
    x_SQRTPS(&x8_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x5_ = x8_;
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x5_, x13_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x6_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x6_, XLDS(0x1f6fd80ull, 16));
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x6_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x2_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x6_, x2_);
    x2_ = XLDS(0x1f70120ull, 16);
    x_ADDPS(&x2_, x4_);
    x_MULPS(&x6_, x3_);
    x3_ = x14_;
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x7_ = x0_;
    x1_ = x0_;
    x_MULPS(&x7_, x15_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLDS(0x1f702a0ull, 16));
    x_ADDPS(&x7_, XLDS(0x1f6fd80ull, 16));
    x_MULPS(&x7_, x1_);
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    R(0) = (uint32_t)(LD8((R(7)+0x14cull)));
    R(8) = R(14);
    R(9) = LD64((R(5)+0x150ull));
    R(2) = R(13);
    R(1) = LD64((R(5)+0x160ull));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x1_, x1_);
    R(0) = (R(5));
    x0_ = x6_;
    XST((R(5)), x6_, 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, XLDS(0x1f6fd00ull, 16));
    XST((R(5)+0x30ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x50ull), x0_, 16);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x148ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(7)+0x140ull), 4);
    x_MULPS(&x7_, x3_);
    x1_ = x7_;
    XST((R(5)+0x10ull), x7_, 16);
    x_MULPS(&x1_, x5_);
    XST((R(5)+0x40ull), x1_, 16);
    x1_ = XLD((R(7)+0x144ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x15e34b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e3505; }
    goto L_15e34be;
L_15e34be:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e3505; }
    goto L_15e34c5;
L_15e34c5:
    x0_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0xffffffffffffffe0ull);
    x_MULPS(&x7_, x8_);
    R(9) = (R(5)+0xfffffffffffffff0ull);
    R(1) = (R(4)+0x70ull);
    R(8) = R(3);
    x_MULPS(&x6_, x8_);
    R(2) = R(14);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x7_, x0_);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x6_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x7_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15e3505ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e3505;
L_15e3505:
    x7_ = XLDS(0x1f702a0ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15e3513ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15e32a0; }
    goto L_15e3519;
L_15e3519:
    x15_ = XLDS((R(4)+0x170ull), 16);
    x14_ = XLDS((R(4)+0x180ull), 16);
    x8_ = XLDS((R(4)+0x1e0ull), 16);
    x7_ = XLDS((R(4)+0x1f0ull), 16);
    R(15) = LDS64((R(4)+0x258ull));
    R(13) = LDS64((R(4)+0x248ull));
    R(12) = LDS64((R(4)+0x240ull));
    goto L_15e3554;
L_15e3554:
    R(11) = (R(4)+0x210ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15e3590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15e3590:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff18ull);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    R(14) = R(2);
    x_SUBSS(&x0_, XLD((R(1)+0x58ull), 4));
    x3_ = XLD((R(1)+0x70ull), 4);
    R(7) = R(1);
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1f6dff4ull, 4)).f[0]);
    R(6) = LD64((R(2)+0x10ull));
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_UNPCKHPS(&x1_, XLDS(0x1f6fb70ull, 16));
    x4_ = XLDS(0x1f6fb10ull, 16);
    x5_ = XLDS(0x1f6fb00ull, 16);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD((R(1)+0x78ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = x3_;
    x_MULSS(&x11_, XLDS(0x1f6d970ull, 4));
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x15_ = XLD((R(1)+0x18ull), 4);
    x_MULSS(&x0_, x0_);
    x_SHUFPS(&x11_, x11_, 0);
    x_UNPCKLPS(&x8_, x7_);
    x13_ = x0_;
    x_SHUFPS(&x9_, x9_, 0);
    x_SHUFPS(&x13_, x13_, 0);
    x_MULPS(&x9_, x11_);
    x_SHUFPS(&x15_, x15_, 0);
    x_SHUFPS(&x8_, x1_, 204);
    if (CC_P(&F)) { goto L_15e36b9; }
    goto L_15e366b;
L_15e366b:
    if (CC_NE(&F)) { goto L_15e36b9; }
    goto L_15e366d;
L_15e366d:
    R(1) = LD64((R(5)+0x130ull));
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15e3683; }
    goto L_15e367c;
L_15e367c:
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_15e3698;
L_15e3683:
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_ADDSS(&x0_, x0_);
    goto L_15e3698;
L_15e3698:
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x4_, x2_);
    x0_ = x4_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    goto L_15e370f;
L_15e36b9:
    R(1) = LD64((R(5)+0x130ull));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = R(0);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15e36de; }
    goto L_15e36d7;
L_15e36d7:
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_15e36f3;
L_15e36de:
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_ADDSS(&x0_, x0_);
    goto L_15e36f3;
L_15e36f3:
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x2_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x1_, x4_);
    x_SUBPS(&x5_, x1_);
    goto L_15e370f;
L_15e370f:
    R(1) = LD64((R(7)+0x168ull));
    x_MULPS(&x4_, x5_);
    STS64((R(4)+0x70ull), 0x0ull);
    x0_ = x4_;
    x_CMPPS(&x0_, x4_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x10_ = x0_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x10_, x4_);
    x_ORPS(&x10_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e37b4; }
    goto L_15e3742;
L_15e3742:
    R(0) = (R(7)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15e3757ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LD64((R(7)+0x168ull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15e376bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    R(8) = LD64((R(5)+0x100ull));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15e37b4;
L_15e37b4:
    R(3) = LD64((R(5)+0x120ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15e3aea; }
    goto L_15e37c4;
L_15e37c4:
    STS64((R(4)+0x1f0ull), R(12));
    x_SUBPS(&x7_, x13_);
    STS64((R(4)+0x1f8ull), R(13));
    R(12) = (R(7)+0x240ull);
    R(13) = (uint32_t)(LD8((R(5)+0x128ull)));
    STS64((R(4)+0x208ull), R(15));
    x_CMPPS(&x6_, x9_, 1);
    { XMM t_ = x6_; x_PSRLD(&t_, immx(31)); x6_ = t_; }
    XSTS((R(4)+0x150ull), x12_, 16);
    XSTS((R(4)+0x130ull), x14_, 16);
    x14_ = XLDS(0x1f6fba0ull, 16);
    R(15) = (uint32_t)((uint32_t)x6_.q[0]);
    x6_ = XLDS(0x1f6f590ull, 16);
    XST((R(5)+0xffffffffffffffb0ull), x7_, 16);
    goto L_15e3830;
L_15e3830:
    x5_ = x10_;
    x_MULPS(&x5_, x8_);
    x_ADDPS(&x8_, x14_);
    x_MULPS(&x5_, x11_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e3865; }
    goto L_15e3845;
L_15e3845:
    x_DIVPS(&x5_, x9_);
    x1_ = x5_;
    x_CVTPS2DQ(&x0_, x5_);
    x_CVTDQ2PS(&x5_, x0_);
    x_CMPPS(&x1_, x5_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x5_, x9_);
    goto L_15e3865;
L_15e3865:
    x3_ = XLD((R(12)), 16);
    x0_ = XLD((R(12)+0x10ull), 16);
    x_MULPS(&x5_, XLDS(0x1f6f530ull, 16));
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(12)), 16));
    XST((R(12)), x0_, 16);
    x2_ = x3_;
    x1_ = XLD((R(12)+0x20ull), 16);
    XST((R(12)+0x10ull), x1_, 16);
    x0_ = XLD((R(12)+0x30ull), 16);
    XST((R(12)+0x20ull), x0_, 16);
    x1_ = XLD((R(12)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(12)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x3_ = x6_;
    x6_ = XLDS(0x1f702d0ull, 16);
    x_PXOR(&x1_, x2_);
    XST((R(12)+0x30ull), x1_, 16);
    x2_ = x5_;
    x_PAND(&x1_, XLDS(0x1f6f1d0ull, 16));
    x_CVTDQ2PS(&x0_, x1_);
    x1_ = x7_;
    x_MULPS(&x0_, XLDS(0x1f6f310ull, 16));
    x_MULPS(&x1_, x0_);
    x_CVTPS2DQ(&x0_, x5_);
    x_ADDPS(&x5_, XLDS(0x1f70120ull, 16));
    x_ADDPS(&x1_, x13_);
    x_SQRTPS(&x12_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f702a0ull, 16);
    x4_ = x12_;
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x4_, x15_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x6_, x1_);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_ADDPS(&x6_, XLDS(0x1f6fd80ull, 16));
    x_MULPS(&x6_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x6_, x0_);
    x_CVTPS2DQ(&x0_, x5_);
    x_MULPS(&x2_, XLDS(0x1f6fd00ull, 16));
    x_CVTDQ2PS(&x1_, x0_);
    x_ADDPS(&x6_, x2_);
    x2_ = XLDS(0x1f6f590ull, 16);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x6_, x3_);
    x_ANDPS(&x5_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x2_, x5_);
    XST((R(5)+0xffffffffffffffc0ull), x6_, 16);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x7_ = x0_;
    x1_ = x0_;
    x_MULPS(&x7_, XLDS(0x1f702d0ull, 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLDS(0x1f702a0ull, 16));
    x_ADDPS(&x7_, XLDS(0x1f6fd80ull, 16));
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x7_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x7_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x4_);
    x_MULPS(&x1_, XLDS(0x1f6fd00ull, 16));
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x10ull), x0_, 16);
    x_ADDPS(&x7_, x1_);
    x_MULPS(&x7_, x2_);
    x1_ = x7_;
    x_MULPS(&x1_, x4_);
    XST((R(5)), x1_, 16);
    R(0) = (uint32_t)(LD8((R(7)+0x14cull)));
    R(9) = R(8);
    x1_ = XLD((R(7)+0x144ull), 4);
    R(8) = R(14);
    R(2) = LD64((R(5)+0x118ull));
    R(1) = LD64((R(5)+0x110ull));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(13));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(7)+0x148ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(7)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(12));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(3));
    XST((R(5)+0xffffffffffffffd0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x15e3a50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e3aa1; }
    goto L_15e3a5a;
L_15e3a5a:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e3aa1; }
    goto L_15e3a61;
L_15e3a61:
    x0_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0xffffffffffffff90ull);
    x_MULPS(&x7_, x12_);
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (R(4)+0x70ull);
    R(8) = R(3);
    x_MULPS(&x6_, x12_);
    R(2) = R(14);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x7_, x0_);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x6_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x7_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15e3aa1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e3aa1;
L_15e3aa1:
    x7_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x6_ = XLDS(0x1f6f590ull, 16);
    R(8) = LD64((R(5)+0x100ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15e3abaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15e3830; }
    goto L_15e3ac0;
L_15e3ac0:
    x14_ = XLDS((R(4)+0x130ull), 16);
    x12_ = XLDS((R(4)+0x150ull), 16);
    R(15) = LDS64((R(4)+0x208ull));
    R(13) = LDS64((R(4)+0x1f8ull));
    R(12) = LDS64((R(4)+0x1f0ull));
    goto L_15e3aea;
L_15e3aea:
    R(11) = (R(4)+0x1c0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15e3b30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15e3b30:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff28ull);
    { uint64_t a_ = R(4), b_ = 0x1b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(1)+0x18ull), 4);
    R(7) = R(1);
    x2_ = XLDS(0x1f6fb10ull, 16);
    R(14) = R(2);
    x1_ = XLDS(0x1f6fb00ull, 16);
    R(15) = LD64((R(2)+0x10ull));
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = x4_;
    x_MULSS(&x4_, XLD((R(1)+0x20ull), 4));
    R(1) = LD64((R(1)+0x168ull));
    x_SHUFPS(&x8_, x8_, 0);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLDS(0x1f70010ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = x4_;
    x_SHUFPS(&x12_, x12_, 0);
    x_XORPS(&x11_, x8_);
    STS64((R(4)+0x70ull), 0x0ull);
    x_RCPPS(&x3_, x8_);
    x0_ = x3_;
    x_MULPS(&x0_, x8_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x8_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x9_ = x0_;
    x_ANDPS(&x0_, x2_);
    x_ANDNPS(&x9_, x3_);
    x_ORPS(&x9_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e3c66; }
    goto L_15e3bf4;
L_15e3bf4:
    R(0) = (R(7)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15e3c09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    R(1) = LD64((R(7)+0x168ull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15e3c1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    R(8) = LD64((R(5)+0xf0ull));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15e3c66;
L_15e3c66:
    R(6) = LD64((R(5)+0x110ull));
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15e3f43; }
    goto L_15e3c76;
L_15e3c76:
    STS64((R(4)+0x1e0ull), R(3));
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x1e8ull), R(12));
    R(3) = (R(7)+0x240ull);
    STS64((R(4)+0x1f8ull), R(13));
    R(13) = (uint32_t)(LD8((R(5)+0x118ull)));
    XSTS((R(4)+0x1a0ull), x6_, 16);
    XSTS((R(4)+0x190ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XSTS((R(4)+0x160ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XSTS((R(4)+0x130ull), x13_, 16);
    x13_ = XLDS(0x1f6fb00ull, 16);
    XSTS((R(4)+0x120ull), x14_, 16);
    x14_ = XLDS(0x1f6f970ull, 16);
    x_CMPPS(&x0_, x12_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    XSTS((R(4)+0x110ull), x15_, 16);
    x15_ = XLDS(0x1f6f1d0ull, 16);
    R(12) = (uint32_t)((uint32_t)x0_.q[0]);
    goto L_15e3d10;
L_15e3d10:
    x3_ = XLD((R(3)), 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(3)), 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e3dc0; }
    goto L_15e3d26;
L_15e3d26:
    x1_ = x8_;
    x_DIVPS(&x1_, x12_);
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x4_ = x2_;
    XST((R(3)), x0_, 16);
    x_CMPPS(&x4_, x1_, 1);
    x1_ = XLD((R(3)+0x20ull), 16);
    x_ANDPS(&x4_, XLDS(0x1f6f970ull, 16));
    x_ADDPS(&x4_, x2_);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    x2_ = x3_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    x0_ = x12_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    x_PXOR(&x1_, x2_);
    x_MULPS(&x0_, x4_);
    XST((R(3)+0x30ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, XLDS(0x1f6f310ull, 16));
    x_MULPS(&x2_, x0_);
    x_DIVPS(&x2_, x12_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x6_, x0_);
    x_CMPPS(&x2_, x6_, 1);
    x_ANDPS(&x2_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x6_, x2_);
    x_MULPS(&x6_, x12_);
    goto L_15e3e15;
L_15e3dc0:
    x0_ = XLD((R(3)+0x10ull), 16);
    x2_ = x3_;
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(3)+0x30ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x6_, x1_);
    x_MULPS(&x6_, XLDS(0x1f6f310ull, 16));
    x_MULPS(&x6_, x8_);
    goto L_15e3e15;
L_15e3e15:
    R(0) = (uint32_t)(LD8((R(7)+0x14cull)));
    x0_ = x6_;
    x1_ = XLD((R(7)+0x144ull), 4);
    R(9) = R(8);
    R(2) = LD64((R(5)+0x108ull));
    R(8) = R(14);
    R(1) = LD64((R(5)+0x100ull));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(13));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0xfffffffffffffff0ull), x7_, 16);
    XST((R(5)), x7_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x7_, 16);
    x_ADDPS(&x0_, x11_);
    XST((R(5)+0xffffffffffffffc0ull), x14_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x7_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(7)+0x148ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(7)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(3));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x15e3ea8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e3ee3; }
    goto L_15e3eb2;
L_15e3eb2:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e3ee3; }
    goto L_15e3eb9;
L_15e3eb9:
    R(0) = (R(5)+0xffffffffffffff90ull);
    x_MULPS(&x6_, x9_);
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(8) = R(6);
    R(1) = (R(4)+0x70ull);
    XST((R(5)+0xffffffffffffff90ull), x10_, 16);
    R(2) = R(14);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffa0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15e3ee3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_15e3ee3;
L_15e3ee3:
    R(8) = LD64((R(5)+0xf0ull));
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15e3ef1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15e3d10; }
    goto L_15e3ef7;
L_15e3ef7:
    x15_ = XLDS((R(4)+0x110ull), 16);
    x14_ = XLDS((R(4)+0x120ull), 16);
    x13_ = XLDS((R(4)+0x130ull), 16);
    x10_ = XLDS((R(4)+0x160ull), 16);
    x7_ = XLDS((R(4)+0x190ull), 16);
    x6_ = XLDS((R(4)+0x1a0ull), 16);
    R(13) = LDS64((R(4)+0x1f8ull));
    R(12) = LDS64((R(4)+0x1e8ull));
    R(3) = LDS64((R(4)+0x1e0ull));
    goto L_15e3f43;
L_15e3f43:
    R(11) = (R(4)+0x1b0ull);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15e3f70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_15e3f70:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff18ull);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(1)+0x18ull), 4);
    R(3) = R(1);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = x5_;
    x_MULSS(&x5_, XLD((R(1)+0x20ull), 4));
    R(6) = R(2);
    R(1) = LD64((R(1)+0x168ull));
    x1_ = XLDS(0x1f6fb00ull, 16);
    R(14) = LD64((R(2)+0x10ull));
    x_SHUFPS(&x4_, x4_, 0);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLD((R(9)), 4);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLDS(0x1f70010ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x_XORPS(&x9_, x4_);
    x10_ = XLDS(0x1f6fb00ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLDS(0x1f6f970ull, 16);
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0xffffffffffffffc0ull), x4_, 16);
    STS64((R(4)+0x70ull), 0x0ull);
    x_RCPPS(&x3_, x4_);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x8_ = x0_;
    x_ANDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x_ANDNPS(&x8_, x3_);
    x3_ = XLD((R(9)+0x4ull), 4);
    x_ORPS(&x8_, x0_);
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x2_, x3_);
    x0_ = x3_;
    x_ADDPS(&x0_, x11_);
    x1_ = x3_;
    x_ADDPS(&x1_, x10_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x5_;
    x_UNPCKHPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x1_, 204);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e40e9; }
    goto L_15e407e;
L_15e407e:
    R(0) = (R(3)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15e4093ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LD64((R(3)+0x168ull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15e40a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLD((R(3)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15e40e9;
L_15e40e9:
    R(7) = LD64((R(5)+0x120ull));
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15e4278; }
    goto L_15e40f9;
L_15e40f9:
    STS64((R(4)+0x1f0ull), R(12));
    R(12) = (uint32_t)(LD8((R(5)+0x128ull)));
    STS64((R(4)+0x1f8ull), R(13));
    R(13) = LD64((R(5)+0x118ull));
    STS64((R(4)+0x208ull), R(15));
    R(15) = (R(3)+0x240ull);
    XSTS((R(4)+0x1a0ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    goto L_15e4140;
L_15e4140:
    x2_ = XLD((R(3)+0x288ull), 8);
    R(0) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLD((R(3)+0x280ull), 8);
    R(9) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(5)+0x50ull);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15e4178ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_15d4d70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)+0x144ull), 4);
    R(8) = R(6);
    R(9) = LD64((R(5)+0x100ull));
    R(2) = R(13);
    R(1) = LD64((R(5)+0x110ull));
    x6_ = XLD((R(0)), 16);
    R(0) = (uint32_t)(LD8((R(3)+0x14cull)));
    x0_ = x6_;
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    x_MULPS(&x0_, x10_);
    XST((R(5)+0x30ull), x7_, 16);
    XST((R(5)+0x40ull), x7_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x7_, 16);
    x_ADDPS(&x0_, x9_);
    XST((R(5)), x11_, 16);
    XST((R(5)+0x10ull), x7_, 16);
    XST((R(5)+0x20ull), x0_, 16);
    x0_ = XLD((R(3)+0x148ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(3)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x20ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x15e420eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e424b; }
    goto L_15e4218;
L_15e4218:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e424b; }
    goto L_15e421f;
L_15e421f:
    x_XORPS(&x0_, x0_);
    x_MULPS(&x6_, x8_);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    R(8) = R(7);
    R(9) = (R(5)+0xffffffffffffffe0ull);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(2) = R(6);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (R(4)+0x70ull);
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15e424bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e424b;
L_15e424b:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x15e4252ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_15e4140; }
    goto L_15e4258;
L_15e4258:
    x7_ = XLDS((R(4)+0x1a0ull), 16);
    R(15) = LDS64((R(4)+0x208ull));
    R(13) = LDS64((R(4)+0x1f8ull));
    R(12) = LDS64((R(4)+0x1f0ull));
    goto L_15e4278;
L_15e4278:
    R(11) = (R(4)+0x1c0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_15e42b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_15e42b0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff08ull);
    { uint64_t a_ = R(4), b_ = 0x1d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(1)+0x18ull), 4);
    R(3) = R(1);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = x5_;
    x_MULSS(&x5_, XLD((R(1)+0x20ull), 4));
    R(6) = R(2);
    R(1) = LD64((R(1)+0x168ull));
    x1_ = XLDS(0x1f6fb00ull, 16);
    R(14) = LD64((R(2)+0x10ull));
    x_SHUFPS(&x4_, x4_, 0);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLD((R(9)), 4);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLDS(0x1f70010ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x_XORPS(&x9_, x4_);
    x10_ = XLDS(0x1f6fb00ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLDS(0x1f6f970ull, 16);
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0xffffffffffffffd0ull), x4_, 16);
    STS64((R(4)+0x70ull), 0x0ull);
    x_RCPPS(&x3_, x4_);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x8_ = x0_;
    x_ANDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x_ANDNPS(&x8_, x3_);
    x3_ = XLD((R(9)+0x4ull), 4);
    x_ORPS(&x8_, x0_);
    x_SHUFPS(&x3_, x3_, 0);
    XST((R(5)+0xffffffffffffffc0ull), x8_, 16);
    x0_ = x3_;
    x_ADDPS(&x0_, x11_);
    x1_ = x3_;
    x_ADDPS(&x2_, x3_);
    x_ADDPS(&x1_, x10_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x0_, 0);
    x_UNPCKHPS(&x1_, x2_);
    x_SHUFPS(&x3_, x1_, 204);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e442e; }
    goto L_15e43c3;
L_15e43c3:
    R(0) = (R(3)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15e43d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LD64((R(3)+0x168ull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15e43ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLD((R(3)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15e442e;
L_15e442e:
    R(7) = LD64((R(5)+0x130ull));
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15e45c1; }
    goto L_15e443e;
L_15e443e:
    STS64((R(4)+0x200ull), R(12));
    R(12) = (uint32_t)(LD8((R(5)+0x138ull)));
    STS64((R(4)+0x208ull), R(13));
    R(13) = LD64((R(5)+0x128ull));
    STS64((R(4)+0x218ull), R(15));
    R(15) = (R(3)+0x240ull);
    XSTS((R(4)+0x1b0ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    goto L_15e4480;
L_15e4480:
    x2_ = XLD((R(3)+0x288ull), 8);
    R(0) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLD((R(3)+0x280ull), 8);
    R(9) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x38ull), R(0));
    R(1) = (R(5)+0x60ull);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15e44c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_15d4ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)+0x144ull), 4);
    R(8) = R(6);
    R(9) = LD64((R(5)+0x110ull));
    R(2) = R(13);
    R(1) = LD64((R(5)+0x120ull));
    x6_ = XLD((R(0)), 16);
    R(0) = (uint32_t)(LD8((R(3)+0x14cull)));
    x0_ = x6_;
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5));
    x_MULPS(&x0_, x10_);
    XST((R(5)+0x40ull), x7_, 16);
    XST((R(5)+0x50ull), x7_, 16);
    XST((R(5)), x7_, 16);
    x_ADDPS(&x0_, x9_);
    XST((R(5)+0x10ull), x11_, 16);
    XST((R(5)+0x20ull), x7_, 16);
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = XLD((R(3)+0x148ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(3)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x15e4557ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e4594; }
    goto L_15e4561;
L_15e4561:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e4594; }
    goto L_15e4568;
L_15e4568:
    x_XORPS(&x0_, x0_);
    x_MULPS(&x6_, x8_);
    R(0) = (R(5)+0xffffffffffffffe0ull);
    R(8) = R(7);
    R(9) = (R(5)+0xfffffffffffffff0ull);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    R(2) = R(6);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (R(4)+0x70ull);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15e4594ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e4594;
L_15e4594:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x15e459bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_15e4480; }
    goto L_15e45a1;
L_15e45a1:
    x7_ = XLDS((R(4)+0x1b0ull), 16);
    R(15) = LDS64((R(4)+0x218ull));
    R(13) = LDS64((R(4)+0x208ull));
    R(12) = LDS64((R(4)+0x200ull));
    goto L_15e45c1;
L_15e45c1:
    R(11) = (R(4)+0x1d0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_15e45f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15e45f0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff28ull);
    { uint64_t a_ = R(4), b_ = 0x1b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(2)+0x10ull));
    R(3) = R(1);
    R(1) = LD64((R(5)+0x120ull));
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = R(0);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15e4668; }
    goto L_15e4661;
L_15e4661:
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_15e467d;
L_15e4668:
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_ADDSS(&x0_, x0_);
    goto L_15e467d;
L_15e467d:
    x5_ = XLDS(0x1f6fb10ull, 16);
    x1_ = x0_;
    x4_ = XLDS(0x1f6fb00ull, 16);
    x2_ = x5_;
    R(1) = LD64((R(3)+0x168ull));
    x_XORPS(&x7_, x7_);
    x15_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x10_, x10_);
    x_SHUFPS(&x1_, x1_, 0);
    STS64((R(4)+0x70ull), 0x0ull);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x2_, x0_);
    x0_ = x4_;
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x13_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x3_ = XLD((R(3)+0x18ull), 4);
    x_ANDPS(&x13_, x2_);
    x_ORPS(&x13_, x0_);
    x12_ = x3_;
    x_MULSS(&x3_, XLD((R(3)+0x20ull), 4));
    x_SHUFPS(&x12_, x12_, 0);
    x_XORPS(&x15_, x12_);
    x9_ = x3_;
    x_SHUFPS(&x9_, x9_, 0);
    x_RCPPS(&x1_, x12_);
    x0_ = x1_;
    x_MULPS(&x0_, x12_);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x1_);
    x0_ = x5_;
    x_MULPS(&x0_, x12_);
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x5_, x4_);
    x4_ = XLDS(0x1f6fb00ull, 16);
    x0_ = x5_;
    x_CMPPS(&x0_, x5_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x14_ = x0_;
    x_ANDPS(&x0_, x5_);
    x5_ = XLDS(0x1f6f970ull, 16);
    x_ANDNPS(&x14_, x1_);
    x_UNPCKLPS(&x7_, x5_);
    x1_ = x4_;
    x_UNPCKHPS(&x1_, XLDS(0x1f6fb70ull, 16));
    x_ORPS(&x14_, x0_);
    x_SHUFPS(&x7_, x1_, 204);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e47eb; }
    goto L_15e476b;
L_15e476b:
    R(0) = (R(3)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15e4780ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LD64((R(3)+0x168ull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15e4794ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLD((R(3)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    R(8) = LD64((R(5)+0xf0ull));
    x4_ = XLDS(0x1f6fb00ull, 16);
    x5_ = XLDS(0x1f6f970ull, 16);
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15e47eb;
L_15e47eb:
    R(7) = LD64((R(5)+0x110ull));
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15e49b8; }
    goto L_15e47fb;
L_15e47fb:
    STS64((R(4)+0x1e0ull), R(12));
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x1e8ull), R(13));
    R(12) = (R(3)+0x240ull);
    R(13) = (uint32_t)(LD8((R(5)+0x118ull)));
    STS64((R(4)+0x1f8ull), R(15));
    XSTS((R(4)+0x1a0ull), x6_, 16);
    XSTS((R(4)+0x180ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    x_CMPPS(&x0_, x9_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    XSTS((R(4)+0x150ull), x11_, 16);
    x11_ = XLDS(0x1f6fba0ull, 16);
    R(15) = (uint32_t)((uint32_t)x0_.q[0]);
    goto L_15e4860;
L_15e4860:
    x6_ = x7_;
    x_ADDPS(&x7_, x11_);
    x_MULPS(&x6_, x13_);
    x_MULPS(&x6_, x12_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e4894; }
    goto L_15e4874;
L_15e4874:
    x_DIVPS(&x6_, x9_);
    x1_ = x6_;
    x_CVTPS2DQ(&x0_, x6_);
    x_CVTDQ2PS(&x6_, x0_);
    x_CMPPS(&x1_, x6_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x6_, x1_);
    x_MULPS(&x6_, x9_);
    goto L_15e4894;
L_15e4894:
    R(0) = (uint32_t)(LD8((R(3)+0x14cull)));
    x0_ = x6_;
    x1_ = XLD((R(3)+0x144ull), 4);
    R(9) = R(8);
    R(2) = LD64((R(5)+0x108ull));
    R(8) = R(6);
    R(1) = LD64((R(5)+0x100ull));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(13));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    x_MULPS(&x0_, x4_);
    XST((R(5)+0xfffffffffffffff0ull), x8_, 16);
    XST((R(5)), x8_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x8_, 16);
    x_ADDPS(&x0_, x15_);
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x8_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(3)+0x148ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(3)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(12));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x15e4929ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e4964; }
    goto L_15e4933;
L_15e4933:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e4964; }
    goto L_15e493a;
L_15e493a:
    R(0) = (R(5)+0xffffffffffffff90ull);
    x_MULPS(&x6_, x14_);
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(8) = R(7);
    R(1) = (R(4)+0x70ull);
    XST((R(5)+0xffffffffffffff90ull), x10_, 16);
    R(2) = R(6);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffa0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15e4964ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e4964;
L_15e4964:
    x4_ = XLDS(0x1f6fb00ull, 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x5_ = XLDS(0x1f6f970ull, 16);
    R(8) = LD64((R(5)+0xf0ull));
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15e4980ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15e4860; }
    goto L_15e4986;
L_15e4986:
    x11_ = XLDS((R(4)+0x150ull), 16);
    x8_ = XLDS((R(4)+0x180ull), 16);
    x6_ = XLDS((R(4)+0x1a0ull), 16);
    R(15) = LDS64((R(4)+0x1f8ull));
    R(13) = LDS64((R(4)+0x1e8ull));
    R(12) = LDS64((R(4)+0x1e0ull));
    goto L_15e49b8;
L_15e49b8:
    R(11) = (R(4)+0x1b0ull);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15e4a00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15e4a00:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc68ull);
    { uint64_t a_ = R(4), b_ = 0x470ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6fb10ull, 16);
    R(14) = R(2);
    x1_ = XLDS(0x1f6fb00ull, 16);
    R(6) = R(1);
    x4_ = XLDS(0x1f6d91cull, 4);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x10_ = XLD((R(1)+0x70ull), 4);
    x_MULSS(&x10_, XLDS(0x1f6d970ull, 4));
    R(15) = LD64((R(2)+0x10ull));
    x9_ = XLD((R(1)+0x78ull), 4);
    x13_ = XLD((R(9)), 4);
    x_SHUFPS(&x10_, x10_, 0);
    x_RCPPS(&x3_, x10_);
    x_SHUFPS(&x9_, x9_, 0);
    x0_ = x3_;
    XST((R(5)+0xe0ull), x3_, 16);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x9_, x10_);
    XST((R(5)+0x200ull), x10_, 16);
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x13_, x13_, 0);
    XST((R(5)+0x160ull), x9_, 16);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x10_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x2_;
    XST((R(5)+0x2a0ull), x2_, 16);
    x_CMPPS(&x1_, x2_, 0);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x1_;
    XST((R(5)+0x2b0ull), x2_, 16);
    x_ANDNPS(&x1_, x3_);
    XST((R(5)+0xd0ull), x2_, 16);
    x3_ = XLD((R(9)+0x4ull), 4);
    x_ANDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x_ORPS(&x0_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x1_, XLD((R(1)+0x58ull), 4));
    XST((R(5)+0xf0ull), x0_, 16);
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = XLD((R(1)+0x18ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_MAXSS(&x4_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x20ull), x0_, 16);
    x_ADDPS(&x1_, x3_);
    x0_ = XLD((R(1)+0x5cull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = x3_;
    x_ADDPS(&x0_, x7_);
    x_SHUFPS(&x4_, x4_, 0);
    XST((R(5)+0x120ull), x1_, 16);
    x_UNPCKHPS(&x1_, x2_);
    STS64((R(4)+0x70ull), 0x0ull);
    { uint64_t a_ = LD64((R(1)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    x_UNPCKLPS(&x3_, x0_);
    x_SHUFPS(&x3_, x1_, 204);
    XST((R(5)+0x140ull), x3_, 16);
    XST((R(5)+0x150ull), x3_, 16);
    XST((R(5)), x4_, 16);
    XST((R(5)+0x110ull), x2_, 16);
    XST((R(5)+0x130ull), x0_, 16);
    if (CC_E(&F)) { goto L_15e4c0a; }
    goto L_15e4b8d;
L_15e4b8d:
    R(0) = (R(1)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(1) = LD64((R(1)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15e4ba9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(6)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15e4bbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x4_ = XLD((R(5)), 16);
    R(8) = LD64((R(5)+0x3b0ull));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15e4c0a;
L_15e4c0a:
    R(7) = LD64((R(5)+0x3d0ull));
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15e5267; }
    goto L_15e4c1a;
L_15e4c1a:
    x0_ = XLDS(0x1f6f530ull, 16);
    x_SUBPS(&x7_, x4_);
    R(1) = LD64((R(5)+0x3c0ull));
    STS64((R(4)+0x4a0ull), R(3));
    R(3) = (R(6)+0x240ull);
    STS64((R(4)+0x4a8ull), R(12));
    R(12) = (uint32_t)(LD8((R(5)+0x3d8ull)));
    STS64((R(4)+0x4b8ull), R(13));
    R(13) = LD64((R(5)+0x3c8ull));
    XSTS((R(4)+0x460ull), x6_, 16);
    x6_ = XLDS(0x1f6ffe0ull, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLDS(0x1f70120ull, 16);
    XSTS((R(4)+0x440ull), x8_, 16);
    x8_ = XLDS(0x1f6f590ull, 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLDS(0x1f6fd80ull, 16);
    XSTS((R(4)+0x410ull), x11_, 16);
    x11_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLDS(0x1f702a0ull, 16);
    XSTS((R(4)+0x400ull), x12_, 16);
    x12_ = XLDS(0x1f6f310ull, 16);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLDS(0x1f6fbf0ull, 16);
    XSTS((R(4)+0x3e0ull), x14_, 16);
    x14_ = XLDS(0x1f702d0ull, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLDS(0x1f6fd00ull, 16);
    XSTS((R(4)+0x3d0ull), x15_, 16);
    x_XORPS(&x15_, x15_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XST((R(5)+0x60ull), x8_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x14_, 16);
    XST((R(5)+0x50ull), x7_, 16);
    goto L_15e4d04;
L_15e4d04:
    x0_ = x15_;
    XST((R(5)+0x170ull), x13_, 16);
    x_CMPPS(&x0_, x9_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e4ddc; }
    goto L_15e4d26;
L_15e4d26:
    x4_ = XLDS(0x1f6f970ull, 16);
    x1_ = x10_;
    x_DIVPS(&x1_, x9_);
    x3_ = x9_;
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x1_ = XLD((R(3)), 16);
    x_ANDPS(&x0_, x4_);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x3_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    x0_ = x1_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x2_ = x1_;
    XST((R(3)), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x0_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    XST((R(5)+0x190ull), x2_, 16);
    x_PXOR(&x2_, x1_);
    XST((R(3)+0x30ull), x2_, 16);
    x_PAND(&x2_, x11_);
    x_CVTDQ2PS(&x1_, x2_);
    x_MULPS(&x1_, x12_);
    x_MULPS(&x1_, x3_);
    x_DIVPS(&x1_, x9_);
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x5_, x0_);
    x_CMPPS(&x1_, x5_, 1);
    x_ANDPS(&x1_, x4_);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x5_, x9_);
    goto L_15e4e43;
L_15e4ddc:
    x1_ = XLD((R(3)), 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)), 16));
    XST((R(3)), x0_, 16);
    x2_ = x1_;
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x0_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(5)+0x1a0ull), x2_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    x_PXOR(&x2_, x1_);
    XST((R(3)+0x30ull), x2_, 16);
    x_PAND(&x2_, x11_);
    x_CVTDQ2PS(&x5_, x2_);
    x_MULPS(&x5_, x12_);
    x_MULPS(&x5_, x10_);
    goto L_15e4e43;
L_15e4e43:
    x_MULPS(&x5_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x3_ = x8_;
    x4_ = XLDS(0x1f6fc00ull, 16);
    XST((R(5)+0x1b0ull), x4_, 16);
    x_CVTPS2DQ(&x0_, x5_);
    x2_ = x5_;
    x_ADDPS(&x5_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x6_);
    x6_ = x14_;
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x6_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x6_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x6_, x0_);
    x_CVTPS2DQ(&x0_, x5_);
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_CVTDQ2PS(&x1_, x0_);
    x_ADDPS(&x6_, x2_);
    x2_ = x8_;
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x6_, x3_);
    x3_ = XLDS(0x1f6ffe0ull, 16);
    x_ANDPS(&x5_, x3_);
    x_SUBPS(&x2_, x5_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x5_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x5_, x14_);
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x5_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x5_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x5_, x1_);
    x1_ = XLD((R(3)), 16);
    x0_ = x1_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    XST((R(3)), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x0_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_MULPS(&x5_, x2_);
    x2_ = x1_;
    XST((R(3)+0x20ull), x0_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(5)+0x1c0ull), x2_, 16);
    x0_ = x1_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0x1d0ull), x1_, 16);
    XST((R(3)+0x30ull), x2_, 16);
    x_PAND(&x2_, x11_);
    x_CVTDQ2PS(&x0_, x2_);
    x_MULPS(&x0_, x12_);
    x_MULPS(&x4_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x_MULPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x3_);
    x_ADDPS(&x4_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x3_ = x8_;
    x_SUBPS(&x3_, x2_);
    x2_ = x8_;
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x14_ = x0_;
    x1_ = x0_;
    x_MULPS(&x14_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_ADDPS(&x14_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_MULPS(&x14_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x14_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x14_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x14_, x3_);
    x_SUBPS(&x4_, x1_);
    x_ANDPS(&x4_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x2_, x4_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x8_ = x0_;
    x1_ = x0_;
    x_MULPS(&x8_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_ADDPS(&x8_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_MULPS(&x8_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x8_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    XST((R(5)+0xa0ull), x0_, 16);
    x_ADDPS(&x8_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, x14_);
    x_MULPS(&x8_, x2_);
    XST((R(5)+0xb0ull), x1_, 16);
    XST((R(5)+0xc0ull), x8_, 16);
    x2_ = XLD((R(3)), 16);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    XST((R(3)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    x0_ = x1_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x3_, x2_);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x1f0ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    XST((R(5)+0x260ull), x1_, 16);
    XST((R(3)+0x30ull), x3_, 16);
    x_PAND(&x3_, x11_);
    x_CVTDQ2PS(&x0_, x3_);
    x_MULPS(&x0_, x12_);
    x_MULPS(&x7_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    x_ADDPS(&x7_, XLD((R(5)), 16));
    x2_ = x7_;
    x_MULPS(&x2_, XLD((R(5)+0x10ull), 16));
    x1_ = x2_;
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x1_, XLD((R(5)+0x20ull), 16));
    x0_ = x1_;
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x70ull), x0_, 16);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    x0_ = x8_;
    x_MULPS(&x0_, x2_);
    R(9) = R(8);
    R(8) = R(14);
    R(2) = R(13);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x90ull), x0_, 16);
    XST((R(5)+0x80ull), x5_, 16);
    R(0) = (uint32_t)(LD8((R(6)+0x14cull)));
    x0_ = XLD((R(6)+0x148ull), 4);
    x1_ = XLD((R(6)+0x144ull), 4);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xa0ull);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(6)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(3));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x15e5157ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e51e9; }
    goto L_15e5165;
L_15e5165:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e51e9; }
    goto L_15e516c;
L_15e516c:
    x0_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0x30ull);
    x_MULPS(&x8_, x7_);
    R(9) = (R(5)+0x40ull);
    R(1) = (R(4)+0x70ull);
    R(8) = R(7);
    x_MULPS(&x7_, x14_);
    R(2) = R(14);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x220ull), x0_, 16);
    XST((R(5)+0x240ull), x8_, 16);
    x_MULPS(&x8_, x0_);
    XST((R(5)+0x280ull), x7_, 16);
    x_MULPS(&x7_, x0_);
    XST((R(5)+0x250ull), x8_, 16);
    x_ADDPS(&x8_, x0_);
    XST((R(5)+0x230ull), x0_, 16);
    XST((R(5)+0x2c0ull), x0_, 16);
    XST((R(5)+0x290ull), x7_, 16);
    x_ADDPS(&x7_, x0_);
    XST((R(5)+0x270ull), x0_, 16);
    XST((R(5)+0x30ull), x8_, 16);
    XST((R(5)+0x40ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x15e51e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e51e9;
L_15e51e9:
    x7_ = XLD((R(5)+0x50ull), 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x8_ = XLD((R(5)+0x60ull), 16);
    x14_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x6_ = XLDS(0x1f6ffe0ull, 16);
    R(1) = LD64((R(5)+0x3c0ull));
    R(8) = LD64((R(5)+0x3b0ull));
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15e5214ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15e4d04; }
    goto L_15e521a;
L_15e521a:
    x15_ = XLDS((R(4)+0x3d0ull), 16);
    x14_ = XLDS((R(4)+0x3e0ull), 16);
    x12_ = XLDS((R(4)+0x400ull), 16);
    x11_ = XLDS((R(4)+0x410ull), 16);
    x8_ = XLDS((R(4)+0x440ull), 16);
    x6_ = XLDS((R(4)+0x460ull), 16);
    R(13) = LDS64((R(4)+0x4b8ull));
    R(12) = LDS64((R(4)+0x4a8ull));
    R(3) = LDS64((R(4)+0x4a0ull));
    goto L_15e5267;
L_15e5267:
    R(11) = (R(4)+0x470ull);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15e5290(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15e5290:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc98ull);
    { uint64_t a_ = R(4), b_ = 0x440ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6fb10ull, 16);
    R(6) = R(2);
    x1_ = XLDS(0x1f6fb00ull, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLDS(0x1f6d91cull, 4);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x13_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x4_ = XLD((R(1)+0x70ull), 4);
    R(14) = LD64((R(2)+0x10ull));
    x_MULSS(&x4_, XLDS(0x1f6d970ull, 4));
    x_SHUFPS(&x4_, x4_, 0);
    XST((R(5)+0x60ull), x4_, 16);
    x14_ = XLD((R(1)+0x18ull), 4);
    x15_ = XLD((R(1)+0x5cull), 4);
    x_RCPPS(&x3_, x4_);
    x_SHUFPS(&x14_, x14_, 0);
    x0_ = x3_;
    XST((R(5)+0x100ull), x3_, 16);
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x15_, x15_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x2_;
    XST((R(5)+0x1f0ull), x2_, 16);
    x_CMPPS(&x1_, x2_, 0);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x1_;
    XST((R(5)+0x270ull), x2_, 16);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0x280ull), x2_, 16);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x_ANDNPS(&x1_, x3_);
    x3_ = XLD((R(9)+0x4ull), 4);
    x_ORPS(&x0_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x1_, XLD((R(1)+0x58ull), 4));
    XST((R(5)+0x110ull), x0_, 16);
    XST((R(5)+0x120ull), x0_, 16);
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x2_, x3_);
    x0_ = x3_;
    x_ADDPS(&x0_, x13_);
    x_MAXSS(&x12_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x130ull), x2_, 16);
    x_UNPCKLPS(&x3_, x0_);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x140ull), x1_, 16);
    x_UNPCKHPS(&x1_, x2_);
    x_SHUFPS(&x3_, x1_, 204);
    XST((R(5)+0x30ull), x3_, 16);
    x0_ = XLD((R(1)+0x78ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x12_, x12_, 0);
    XST((R(5)+0x160ull), x3_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    x9_ = XLD((R(1)+0x290ull), 8);
    x10_ = XLD((R(1)+0x298ull), 8);
    x_ADDSD(&x9_, x9_);
    x0_ = XLD((R(9)), 4);
    x_ADDSD(&x10_, x10_);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x70ull), 0x0ull);
    { uint64_t a_ = LD64((R(1)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    x_MULSD(&x9_, XLDS(0x1f6dce0ull, 8));
    x_MULSD(&x10_, XLDS(0x1f6dce0ull, 8));
    XST((R(5)+0x10ull), x0_, 16);
    if (CC_E(&F)) { goto L_15e54c0; }
    goto L_15e544a;
L_15e544a:
    R(0) = (R(1)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(1) = LD64((R(1)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15e5466ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(7)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15e547aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x0_ = XLD((R(5)+0x10ull), 16);
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15e54c0;
L_15e54c0:
    R(3) = LD64((R(5)+0x3a0ull));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15e5a19; }
    goto L_15e54d0;
L_15e54d0:
    x1_ = XLDS(0x1f6f530ull, 16);
    x_SUBPS(&x13_, x12_);
    STS64((R(4)+0x470ull), R(12));
    R(12) = (uint32_t)(LD8((R(5)+0x3a8ull)));
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLDS(0x1f70120ull, 16);
    STS64((R(4)+0x478ull), R(13));
    R(13) = LD64((R(5)+0x398ull));
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = XLDS(0x1f702a0ull, 16);
    STS64((R(4)+0x488ull), R(15));
    R(15) = (R(7)+0x240ull);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLDS(0x1f6fbf0ull, 16);
    XSTS((R(4)+0x430ull), x6_, 16);
    x6_ = XLDS(0x1f6ffe0ull, 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x1_ = XLDS(0x1f6fd00ull, 16);
    XSTS((R(4)+0x420ull), x7_, 16);
    x7_ = XLDS(0x1f6f590ull, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x410ull), x8_, 16);
    x8_ = XLDS(0x1f702d0ull, 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x3e0ull), x11_, 16);
    x11_ = XLDS(0x1f6fd80ull, 16);
    XST((R(5)), x1_, 16);
    XST((R(5)+0x90ull), x7_, 16);
    XST((R(5)+0x20ull), x8_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x11_, 16);
    goto L_15e55a3;
L_15e55a3:
    R(0) = (R(5)+0x30ull);
    XST((R(5)+0x50ull), x0_, 16);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0x60ull);
    R(0) = (R(5)+0x40ull);
    x2_ = x10_;
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0x170ull);
    R(0) = (R(5)+0x50ull);
    x1_ = x9_;
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15e55daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4d70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x3_ = x7_;
    x_MULPS(&x4_, XLD((R(0)), 16));
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x6_);
    x6_ = x8_;
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x6_, x11_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x6_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_ADDPS(&x2_, x4_);
    x_MULPS(&x6_, x3_);
    x3_ = x7_;
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x5_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x5_, x8_);
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x5_, x11_);
    x_MULPS(&x5_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x5_, x1_);
    x1_ = XLD((R(15)), 16);
    x0_ = x1_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = XLD((R(15)+0x10ull), 16);
    x2_ = x1_;
    x_MULPS(&x5_, x3_);
    x3_ = XLDS(0x1f6fc00ull, 16);
    XST((R(15)), x0_, 16);
    x0_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x0_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    XST((R(5)+0x180ull), x3_, 16);
    x1_ = XLD((R(15)+0x30ull), 16);
    x0_ = x1_;
    XST((R(5)+0x190ull), x2_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x1a0ull), x1_, 16);
    x_PXOR(&x2_, x1_);
    x4_ = x3_;
    XST((R(15)+0x30ull), x2_, 16);
    x3_ = x7_;
    x_PAND(&x2_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_CVTDQ2PS(&x0_, x2_);
    x_MULPS(&x0_, XLD((R(5)), 16));
    x_MULPS(&x4_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    x_MULPS(&x4_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_ADDPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x2_ = x7_;
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x11_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x11_, x8_);
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x11_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x11_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x11_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x11_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x11_, x3_);
    x_SUBPS(&x4_, x1_);
    x_ANDPS(&x4_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x2_, x4_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x8_ = x0_;
    x1_ = x0_;
    x_MULPS(&x8_, XLD((R(5)+0x20ull), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_ADDPS(&x8_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_MULPS(&x8_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x8_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    XST((R(5)+0xd0ull), x0_, 16);
    x_ADDPS(&x8_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, x11_);
    x_MULPS(&x8_, x2_);
    XST((R(5)+0xe0ull), x1_, 16);
    XST((R(5)+0xf0ull), x8_, 16);
    x2_ = XLD((R(15)), 16);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = XLD((R(15)+0x10ull), 16);
    XST((R(15)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x1_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    x1_ = XLD((R(15)+0x30ull), 16);
    x0_ = x1_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x1c0ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    XST((R(5)+0x1d0ull), x1_, 16);
    XST((R(15)+0x30ull), x3_, 16);
    x_PAND(&x3_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x7_ = x13_;
    R(9) = LD64((R(5)+0x380ull));
    R(8) = R(6);
    R(1) = LD64((R(5)+0x390ull));
    R(2) = R(13);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    x_CVTDQ2PS(&x0_, x3_);
    x_MULPS(&x0_, XLD((R(5)), 16));
    x_MULPS(&x7_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x_ADDPS(&x7_, x12_);
    x2_ = x7_;
    x_MULPS(&x2_, x15_);
    x1_ = x2_;
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x1_, x14_);
    x0_ = x1_;
    x_MULPS(&x5_, x1_);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0xb0ull), x5_, 16);
    XST((R(5)+0xa0ull), x0_, 16);
    x0_ = x8_;
    x_MULPS(&x0_, x2_);
    XST((R(5)+0xc0ull), x0_, 16);
    R(0) = (uint32_t)(LD8((R(7)+0x14cull)));
    x0_ = XLD((R(7)+0x148ull), 4);
    x1_ = XLD((R(7)+0x144ull), 4);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xd0ull);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(7)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x15e5919ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e59b5; }
    goto L_15e5927;
L_15e5927:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e59b5; }
    goto L_15e5932;
L_15e5932:
    x0_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0x70ull);
    x_MULPS(&x8_, x7_);
    R(9) = (R(5)+0x80ull);
    R(1) = (R(4)+0x70ull);
    R(8) = R(3);
    x_MULPS(&x7_, x11_);
    R(2) = R(6);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x240ull), x0_, 16);
    XST((R(5)+0x210ull), x8_, 16);
    x_MULPS(&x8_, x0_);
    XST((R(5)+0x250ull), x7_, 16);
    x_MULPS(&x7_, x0_);
    XST((R(5)+0x220ull), x8_, 16);
    x_ADDPS(&x8_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    XST((R(5)+0x230ull), x0_, 16);
    XST((R(5)+0x260ull), x7_, 16);
    x_ADDPS(&x7_, x0_);
    XST((R(5)+0x290ull), x0_, 16);
    XST((R(5)+0x70ull), x8_, 16);
    XST((R(5)+0x80ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x15e59b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e59b5;
L_15e59b5:
    x0_ = XLD((R(5)+0x10ull), 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLD((R(5)+0x90ull), 16);
    x8_ = XLD((R(5)+0x20ull), 16);
    x11_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x6_ = XLDS(0x1f6ffe0ull, 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15e59d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15e55a3; }
    goto L_15e59df;
L_15e59df:
    x11_ = XLDS((R(4)+0x3e0ull), 16);
    x8_ = XLDS((R(4)+0x410ull), 16);
    x7_ = XLDS((R(4)+0x420ull), 16);
    x6_ = XLDS((R(4)+0x430ull), 16);
    R(15) = LDS64((R(4)+0x488ull));
    R(13) = LDS64((R(4)+0x478ull));
    R(12) = LDS64((R(4)+0x470ull));
    goto L_15e5a19;
L_15e5a19:
    R(11) = (R(4)+0x440ull);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15e5a50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15e5a50:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc98ull);
    { uint64_t a_ = R(4), b_ = 0x440ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6fb10ull, 16);
    R(6) = R(2);
    x1_ = XLDS(0x1f6fb00ull, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLDS(0x1f6d91cull, 4);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x13_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x4_ = XLD((R(1)+0x70ull), 4);
    R(14) = LD64((R(2)+0x10ull));
    x_MULSS(&x4_, XLDS(0x1f6d970ull, 4));
    x_SHUFPS(&x4_, x4_, 0);
    XST((R(5)+0x70ull), x4_, 16);
    x_RCPPS(&x3_, x4_);
    x0_ = x3_;
    XST((R(5)+0x110ull), x3_, 16);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x2_;
    XST((R(5)+0x1f0ull), x2_, 16);
    x_CMPPS(&x1_, x2_, 0);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x1_;
    XST((R(5)+0x270ull), x2_, 16);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0x280ull), x2_, 16);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x0_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0x60ull), x0_, 16);
    x_SUBSS(&x1_, XLD((R(1)+0x58ull), 4));
    x3_ = XLD((R(9)+0x4ull), 4);
    x14_ = XLD((R(1)+0x18ull), 4);
    x15_ = XLD((R(1)+0x5cull), 4);
    XST((R(5)+0x120ull), x0_, 16);
    x_SHUFPS(&x3_, x3_, 0);
    x_MAXSS(&x12_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_ADDPS(&x2_, x3_);
    x_ADDPS(&x1_, x3_);
    x_SHUFPS(&x14_, x14_, 0);
    x0_ = x3_;
    x_SHUFPS(&x15_, x15_, 0);
    x_ADDPS(&x0_, x13_);
    x_SHUFPS(&x12_, x12_, 0);
    XST((R(5)+0x130ull), x2_, 16);
    XST((R(5)+0x140ull), x1_, 16);
    x_UNPCKHPS(&x1_, x2_);
    x_UNPCKLPS(&x3_, x0_);
    XST((R(5)+0x150ull), x0_, 16);
    x_SHUFPS(&x3_, x1_, 204);
    XST((R(5)+0x30ull), x3_, 16);
    x0_ = XLD((R(1)+0x78ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x4_);
    XST((R(5)+0x160ull), x3_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    x9_ = XLD((R(1)+0x290ull), 8);
    x10_ = XLD((R(1)+0x298ull), 8);
    x_ADDSD(&x9_, x9_);
    x0_ = XLD((R(9)), 4);
    x_ADDSD(&x10_, x10_);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x70ull), 0x0ull);
    { uint64_t a_ = LD64((R(1)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    x_MULSD(&x9_, XLDS(0x1f6dce0ull, 8));
    x_MULSD(&x10_, XLDS(0x1f6dce0ull, 8));
    XST((R(5)+0x10ull), x0_, 16);
    if (CC_E(&F)) { goto L_15e5c7d; }
    goto L_15e5c07;
L_15e5c07:
    R(0) = (R(1)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(1) = LD64((R(1)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15e5c23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(7)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15e5c37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x0_ = XLD((R(5)+0x10ull), 16);
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15e5c7d;
L_15e5c7d:
    R(3) = LD64((R(5)+0x3a0ull));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15e61e5; }
    goto L_15e5c8d;
L_15e5c8d:
    x1_ = XLDS(0x1f6f530ull, 16);
    x_SUBPS(&x13_, x12_);
    STS64((R(4)+0x470ull), R(12));
    R(12) = (uint32_t)(LD8((R(5)+0x3a8ull)));
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLDS(0x1f70120ull, 16);
    STS64((R(4)+0x478ull), R(13));
    R(13) = LD64((R(5)+0x398ull));
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = XLDS(0x1f702a0ull, 16);
    STS64((R(4)+0x488ull), R(15));
    R(15) = (R(7)+0x240ull);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLDS(0x1f6fbf0ull, 16);
    XSTS((R(4)+0x430ull), x6_, 16);
    x6_ = XLDS(0x1f6ffe0ull, 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x1_ = XLDS(0x1f6fd00ull, 16);
    XSTS((R(4)+0x420ull), x7_, 16);
    x7_ = XLDS(0x1f6f590ull, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x410ull), x8_, 16);
    x8_ = XLDS(0x1f702d0ull, 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x3e0ull), x11_, 16);
    x11_ = XLDS(0x1f6fd80ull, 16);
    XST((R(5)), x1_, 16);
    XST((R(5)+0xa0ull), x7_, 16);
    XST((R(5)+0x20ull), x8_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x11_, 16);
    goto L_15e5d60;
L_15e5d60:
    R(0) = (R(5)+0x30ull);
    XST((R(5)+0x50ull), x0_, 16);
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(5)+0x70ull);
    R(0) = (R(5)+0x40ull);
    x2_ = x10_;
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(5)+0x170ull);
    R(0) = (R(5)+0x50ull);
    x1_ = x9_;
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15e5da0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x3_ = x7_;
    x_MULPS(&x4_, XLD((R(0)), 16));
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x6_);
    x6_ = x8_;
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x6_, x11_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x6_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_ADDPS(&x2_, x4_);
    x_MULPS(&x6_, x3_);
    x3_ = x7_;
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x5_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x5_, x8_);
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x5_, x11_);
    x_MULPS(&x5_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x5_, x1_);
    x1_ = XLD((R(15)), 16);
    x0_ = x1_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = XLD((R(15)+0x10ull), 16);
    x2_ = x1_;
    x_MULPS(&x5_, x3_);
    x3_ = XLDS(0x1f6fc00ull, 16);
    XST((R(15)), x0_, 16);
    x0_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x0_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    XST((R(5)+0x180ull), x3_, 16);
    x1_ = XLD((R(15)+0x30ull), 16);
    x0_ = x1_;
    XST((R(5)+0x190ull), x2_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    x4_ = x3_;
    x_PXOR(&x2_, x1_);
    XST((R(5)+0x1a0ull), x1_, 16);
    XST((R(15)+0x30ull), x2_, 16);
    x3_ = x7_;
    x_PAND(&x2_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_CVTDQ2PS(&x0_, x2_);
    x_MULPS(&x0_, XLD((R(5)), 16));
    x_MULPS(&x4_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    x_MULPS(&x4_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_ADDPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x2_ = x7_;
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x11_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x11_, x8_);
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x11_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x11_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x11_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x11_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x11_, x3_);
    x_SUBPS(&x4_, x1_);
    x_ANDPS(&x4_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x2_, x4_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x8_ = x0_;
    x1_ = x0_;
    x_MULPS(&x8_, XLD((R(5)+0x20ull), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_ADDPS(&x8_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_MULPS(&x8_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x8_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    XST((R(5)+0xe0ull), x0_, 16);
    x_ADDPS(&x8_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, x11_);
    x_MULPS(&x8_, x2_);
    XST((R(5)+0xf0ull), x1_, 16);
    XST((R(5)+0x100ull), x8_, 16);
    x2_ = XLD((R(15)), 16);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = XLD((R(15)+0x10ull), 16);
    XST((R(15)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x1_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    x1_ = XLD((R(15)+0x30ull), 16);
    x0_ = x1_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x3_, x2_);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x1c0ull), x3_, 16);
    XST((R(5)+0x1d0ull), x1_, 16);
    R(1) = LD64((R(5)+0x390ull));
    x_PXOR(&x3_, x1_);
    XST((R(15)+0x30ull), x3_, 16);
    x7_ = x13_;
    x_PAND(&x3_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    R(8) = R(6);
    R(9) = LD64((R(5)+0x380ull));
    R(2) = R(13);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    x_CVTDQ2PS(&x0_, x3_);
    x_MULPS(&x0_, XLD((R(5)), 16));
    x_MULPS(&x7_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x_ADDPS(&x7_, x12_);
    x2_ = x7_;
    x_MULPS(&x2_, x15_);
    x1_ = x2_;
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x1_, x14_);
    x0_ = x1_;
    x_MULPS(&x5_, x1_);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0xc0ull), x5_, 16);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = x8_;
    x_MULPS(&x0_, x2_);
    XST((R(5)+0xd0ull), x0_, 16);
    R(0) = (uint32_t)(LD8((R(7)+0x14cull)));
    x0_ = XLD((R(7)+0x148ull), 4);
    x1_ = XLD((R(7)+0x144ull), 4);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xe0ull);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(7)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x15e60dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e6181; }
    goto L_15e60ed;
L_15e60ed:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e6181; }
    goto L_15e60f8;
L_15e60f8:
    x0_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0x80ull);
    x_MULPS(&x8_, x7_);
    R(9) = (R(5)+0x90ull);
    R(1) = (R(4)+0x70ull);
    R(8) = R(3);
    x_MULPS(&x7_, x11_);
    R(2) = R(6);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x240ull), x0_, 16);
    XST((R(5)+0x210ull), x8_, 16);
    x_MULPS(&x8_, x0_);
    XST((R(5)+0x250ull), x7_, 16);
    x_MULPS(&x7_, x0_);
    XST((R(5)+0x220ull), x8_, 16);
    x_ADDPS(&x8_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    XST((R(5)+0x230ull), x0_, 16);
    XST((R(5)+0x260ull), x7_, 16);
    x_ADDPS(&x7_, x0_);
    XST((R(5)+0x290ull), x0_, 16);
    XST((R(5)+0x80ull), x8_, 16);
    XST((R(5)+0x90ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x15e6181ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e6181;
L_15e6181:
    x0_ = XLD((R(5)+0x10ull), 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLD((R(5)+0xa0ull), 16);
    x8_ = XLD((R(5)+0x20ull), 16);
    x11_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x6_ = XLDS(0x1f6ffe0ull, 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15e61a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15e5d60; }
    goto L_15e61ab;
L_15e61ab:
    x11_ = XLDS((R(4)+0x3e0ull), 16);
    x8_ = XLDS((R(4)+0x410ull), 16);
    x7_ = XLDS((R(4)+0x420ull), 16);
    x6_ = XLDS((R(4)+0x430ull), 16);
    R(15) = LDS64((R(4)+0x488ull));
    R(13) = LDS64((R(4)+0x478ull));
    R(12) = LDS64((R(4)+0x470ull));
    goto L_15e61e5;
L_15e61e5:
    R(11) = (R(4)+0x440ull);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15e6220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15e6220:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbd8ull);
    { uint64_t a_ = R(4), b_ = 0x500ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLDS(0x1f6fb00ull, 16);
    R(6) = R(2);
    x4_ = XLDS(0x1f6fb10ull, 16);
    x1_ = x5_;
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x2_ = x4_;
    x7_ = XLDS(0x1f6f970ull, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    x12_ = XLD((R(1)+0x70ull), 4);
    x_MULSS(&x12_, XLDS(0x1f6d970ull, 4));
    R(14) = LD64((R(2)+0x10ull));
    x11_ = XLD((R(1)+0x78ull), 4);
    x_SHUFPS(&x11_, x11_, 0);
    x_SHUFPS(&x12_, x12_, 0);
    x_RCPPS(&x3_, x12_);
    x_MULPS(&x11_, x12_);
    x0_ = x3_;
    XST((R(5)+0x100ull), x3_, 16);
    x_MULPS(&x0_, x12_);
    x_UNPCKLPS(&x9_, x7_);
    XST((R(5)+0x270ull), x12_, 16);
    XST((R(5)+0x140ull), x5_, 16);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x150ull), x7_, 16);
    XST((R(5)+0x180ull), x11_, 16);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x12_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x2_;
    XST((R(5)+0x330ull), x2_, 16);
    x_CMPPS(&x1_, x2_, 0);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x1_;
    XST((R(5)+0x340ull), x2_, 16);
    x_ANDNPS(&x1_, x3_);
    XST((R(5)+0xf0ull), x2_, 16);
    x3_ = XLDS(0x1f6d91cull, 4);
    x_ANDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x_ORPS(&x0_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x1_, XLD((R(1)+0x58ull), 4));
    XST((R(5)+0x110ull), x0_, 16);
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = XLD((R(1)+0x18ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x40ull), x0_, 16);
    x_MAXSS(&x3_, x1_);
    x0_ = XLD((R(1)+0x5cull), 4);
    x1_ = x5_;
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = XLD((R(1)+0x70ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6dff4ull, 4)).f[0]);
    x_UNPCKHPS(&x1_, x2_);
    x_SHUFPS(&x9_, x1_, 204);
    x_SHUFPS(&x3_, x3_, 0);
    XST((R(5)+0x10ull), x3_, 16);
    XST((R(5)+0x130ull), x2_, 16);
    XST((R(5)+0x160ull), x9_, 16);
    XST((R(5)+0x170ull), x9_, 16);
    if (CC_P(&F)) { goto L_15e6440; }
    goto L_15e63a9;
L_15e63a9:
    if (CC_NE(&F)) { goto L_15e6440; }
    goto L_15e63af;
L_15e63af:
    R(1) = LD64((R(5)+0x470ull));
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15e63c5; }
    goto L_15e63be;
L_15e63be:
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_15e63da;
L_15e63c5:
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_ADDSS(&x0_, x0_);
    goto L_15e63da;
L_15e63da:
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x1c0ull), x2_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x4_, x2_);
    x0_ = x4_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x4_, x5_);
    x0_ = x4_;
    XST((R(5)+0x190ull), x4_, 16);
    x_CMPPS(&x0_, x4_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x10_ = x0_;
    XST((R(5)+0x1a0ull), x4_, 16);
    x_ANDPS(&x10_, x4_);
    XST((R(5)+0x1b0ull), x4_, 16);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x10_, x0_);
    XST((R(5)+0x1d0ull), x10_, 16);
    goto L_15e64d8;
L_15e6440:
    R(1) = LD64((R(5)+0x470ull));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = R(0);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15e6465; }
    goto L_15e645e;
L_15e645e:
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_15e647a;
L_15e6465:
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_ADDSS(&x0_, x0_);
    goto L_15e647a;
L_15e647a:
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x2_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x210ull), x2_, 16);
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x1_, x4_);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x4_, x5_);
    x0_ = x4_;
    XST((R(5)+0x1e0ull), x4_, 16);
    x_CMPPS(&x0_, x4_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x10_ = x0_;
    XST((R(5)+0x1f0ull), x4_, 16);
    x_ANDPS(&x10_, x4_);
    XST((R(5)+0x200ull), x4_, 16);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x10_, x0_);
    XST((R(5)+0x220ull), x10_, 16);
    goto L_15e64d8;
L_15e64d8:
    STS64((R(4)+0x70ull), 0x0ull);
    { uint64_t a_ = LD64((R(7)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e6568; }
    goto L_15e64eb;
L_15e64eb:
    R(0) = (R(7)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(1) = LD64((R(7)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15e6507ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(7)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15e651bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x3_ = XLD((R(5)+0x10ull), 16);
    R(8) = LD64((R(5)+0x440ull));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15e6568;
L_15e6568:
    R(3) = LD64((R(5)+0x460ull));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15e6ae1; }
    goto L_15e6578;
L_15e6578:
    x0_ = XLDS(0x1f70120ull, 16);
    x_SUBPS(&x7_, x3_);
    x2_ = XLDS(0x1f6f530ull, 16);
    x5_ = XLDS(0x1f6fd80ull, 16);
    R(1) = LD64((R(5)+0x450ull));
    STS64((R(4)+0x530ull), R(12));
    R(12) = (uint32_t)(LD8((R(5)+0x468ull)));
    STS64((R(4)+0x538ull), R(13));
    R(13) = LD64((R(5)+0x458ull));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLDS(0x1f702a0ull, 16);
    STS64((R(4)+0x548ull), R(15));
    R(15) = (R(7)+0x240ull);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLDS(0x1f6fbf0ull, 16);
    XSTS((R(4)+0x4f0ull), x6_, 16);
    x6_ = XLDS(0x1f6ffe0ull, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLDS(0x1f6fd00ull, 16);
    XSTS((R(4)+0x4d0ull), x8_, 16);
    x8_ = XLDS(0x1f6f590ull, 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x470ull), x14_, 16);
    x14_ = XLDS(0x1f702d0ull, 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x460ull), x15_, 16);
    x15_ = XLDS(0x1f6fba0ull, 16);
    XST((R(5)), x0_, 16);
    XST((R(5)+0x20ull), x2_, 16);
    XST((R(5)+0x80ull), x8_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x14_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    XST((R(5)+0x70ull), x7_, 16);
    goto L_15e6660;
L_15e6660:
    x0_ = x13_;
    XST((R(5)+0x230ull), x10_, 16);
    x_CMPPS(&x0_, x11_, 1);
    x4_ = x10_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_MULPS(&x4_, x9_);
    x_ADDPS(&x9_, x15_);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x_MULPS(&x4_, x12_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e66ae; }
    goto L_15e668e;
L_15e668e:
    x_DIVPS(&x4_, x11_);
    x1_ = x4_;
    x_CVTPS2DQ(&x0_, x4_);
    x_CVTDQ2PS(&x4_, x0_);
    x_CMPPS(&x1_, x4_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x4_, x1_);
    x_MULPS(&x4_, x11_);
    goto L_15e66ae;
L_15e66ae:
    x_MULPS(&x4_, x2_);
    x3_ = x8_;
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_ADDPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x6_);
    x6_ = x14_;
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x6_, x5_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x6_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_CVTDQ2PS(&x1_, x0_);
    x_ADDPS(&x6_, x2_);
    x2_ = x8_;
    x_SUBPS(&x4_, x1_);
    x_MULPS(&x6_, x3_);
    x3_ = XLDS(0x1f6ffe0ull, 16);
    x_ANDPS(&x4_, x3_);
    x_SUBPS(&x2_, x4_);
    x4_ = XLDS(0x1f6fc00ull, 16);
    XST((R(5)+0x240ull), x4_, 16);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x5_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x5_, x14_);
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x5_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x5_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x5_, x1_);
    x1_ = XLD((R(15)), 16);
    x0_ = x1_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = XLD((R(15)+0x10ull), 16);
    XST((R(15)), x0_, 16);
    x0_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x0_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    x_MULPS(&x5_, x2_);
    x2_ = x1_;
    XST((R(15)+0x20ull), x0_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLD((R(15)+0x30ull), 16);
    XST((R(5)+0x250ull), x2_, 16);
    x0_ = x1_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0x260ull), x1_, 16);
    XST((R(15)+0x30ull), x2_, 16);
    x_PAND(&x2_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_CVTDQ2PS(&x0_, x2_);
    x_MULPS(&x0_, XLD((R(5)), 16));
    x_MULPS(&x4_, x0_);
    XST((R(5)+0x2e0ull), x0_, 16);
    x_MULPS(&x4_, XLD((R(5)+0x20ull), 16));
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x3_);
    x_ADDPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x3_ = x8_;
    x_SUBPS(&x3_, x2_);
    x2_ = x8_;
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x14_ = x0_;
    x1_ = x0_;
    x_MULPS(&x14_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_ADDPS(&x14_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_MULPS(&x14_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x14_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x14_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x14_, x3_);
    x_SUBPS(&x4_, x1_);
    x_ANDPS(&x4_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x2_, x4_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x8_ = x0_;
    x1_ = x0_;
    x_MULPS(&x8_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_ADDPS(&x8_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_MULPS(&x8_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x8_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    XST((R(5)+0xc0ull), x0_, 16);
    x_ADDPS(&x8_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, x14_);
    x_MULPS(&x8_, x2_);
    XST((R(5)+0xd0ull), x1_, 16);
    XST((R(5)+0xe0ull), x8_, 16);
    x2_ = XLD((R(15)), 16);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = XLD((R(15)+0x10ull), 16);
    XST((R(15)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x1_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    x1_ = XLD((R(15)+0x30ull), 16);
    x0_ = x1_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x3_, x2_);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x280ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    XST((R(5)+0x290ull), x1_, 16);
    XST((R(15)+0x30ull), x3_, 16);
    x_PAND(&x3_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_CVTDQ2PS(&x0_, x3_);
    x_MULPS(&x0_, XLD((R(5)), 16));
    x_MULPS(&x7_, x0_);
    XST((R(5)+0x2a0ull), x0_, 16);
    x_ADDPS(&x7_, XLD((R(5)+0x10ull), 16));
    x2_ = x7_;
    x_MULPS(&x2_, XLD((R(5)+0x30ull), 16));
    x1_ = x2_;
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x1_, XLD((R(5)+0x40ull), 16));
    x0_ = x1_;
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x90ull), x0_, 16);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    x0_ = x8_;
    x_MULPS(&x0_, x2_);
    R(9) = R(8);
    R(8) = R(6);
    R(2) = R(13);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0xb0ull), x0_, 16);
    XST((R(5)+0xa0ull), x5_, 16);
    R(0) = (uint32_t)(LD8((R(7)+0x14cull)));
    x0_ = XLD((R(7)+0x148ull), 4);
    x1_ = XLD((R(7)+0x144ull), 4);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xc0ull);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(7)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x15e69d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e6a6a; }
    goto L_15e69e6;
L_15e69e6:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e6a6a; }
    goto L_15e69ed;
L_15e69ed:
    x0_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0x50ull);
    x_MULPS(&x8_, x7_);
    R(9) = (R(5)+0x60ull);
    R(1) = (R(4)+0x70ull);
    R(8) = R(3);
    x_MULPS(&x7_, x14_);
    R(2) = R(6);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x2b0ull), x0_, 16);
    XST((R(5)+0x2d0ull), x8_, 16);
    x_MULPS(&x8_, x0_);
    XST((R(5)+0x310ull), x7_, 16);
    x_MULPS(&x7_, x0_);
    XST((R(5)+0x350ull), x8_, 16);
    x_ADDPS(&x8_, x0_);
    XST((R(5)+0x2c0ull), x0_, 16);
    XST((R(5)+0x2f0ull), x0_, 16);
    XST((R(5)+0x320ull), x7_, 16);
    x_ADDPS(&x7_, x0_);
    XST((R(5)+0x300ull), x0_, 16);
    XST((R(5)+0x50ull), x8_, 16);
    XST((R(5)+0x60ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x15e6a6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e6a6a;
L_15e6a6a:
    x7_ = XLD((R(5)+0x70ull), 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x8_ = XLD((R(5)+0x80ull), 16);
    x14_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x6_ = XLDS(0x1f6ffe0ull, 16);
    x2_ = XLD((R(5)+0x20ull), 16);
    R(1) = LD64((R(5)+0x450ull));
    R(8) = LD64((R(5)+0x440ull));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15e6aa0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15e6660; }
    goto L_15e6aa6;
L_15e6aa6:
    x15_ = XLDS((R(4)+0x460ull), 16);
    x14_ = XLDS((R(4)+0x470ull), 16);
    x8_ = XLDS((R(4)+0x4d0ull), 16);
    x6_ = XLDS((R(4)+0x4f0ull), 16);
    R(15) = LDS64((R(4)+0x548ull));
    R(13) = LDS64((R(4)+0x538ull));
    R(12) = LDS64((R(4)+0x530ull));
    goto L_15e6ae1;
L_15e6ae1:
    R(11) = (R(4)+0x500ull);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15e6b20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_15e6b20:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa0ull);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS64((R(4)+0x70ull), 0x0ull);
    R(1) = LD64((R(1)+0x168ull));
    R(12) = R(8);
    R(14) = R(2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e6bc2; }
    goto L_15e6b57;
L_15e6b57:
    R(0) = (R(3)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15e6b6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    R(1) = LD64((R(3)+0x168ull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15e6b80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    x0_ = XLD((R(3)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x130ull)));
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x138ull)));
    STS8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x139ull)));
    STS8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x13aull)));
    STS8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15e6bc2;
L_15e6bc2:
    R(15) = LD64((R(14)+0x10ull));
    R(6) = LDS64((R(5)+0xc0ull));
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15e6dfd; }
    goto L_15e6bd6;
L_15e6bd6:
    STS64((R(4)+0x190ull), R(7));
    R(7) = (R(3)+0x240ull);
    STS64((R(4)+0x198ull), R(13));
    R(13) = LDS64((R(5)+0xb8ull));
    XSTS((R(4)+0x150ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XSTS((R(4)+0x140ull), x7_, 16);
    x7_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x130ull), x8_, 16);
    x8_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x120ull), x9_, 16);
    x9_ = XLDS(0x1f6f6c0ull, 16);
    XSTS((R(4)+0x110ull), x10_, 16);
    x10_ = XLDS(0x1f6f970ull, 16);
    goto L_15e6c50;
L_15e6c50:
    x2_ = XLD((R(7)), 16);
    R(9) = R(12);
    x0_ = XLD((R(7)+0x10ull), 16);
    R(8) = R(14);
    R(1) = LDS64((R(5)+0xb0ull));
    R(2) = R(13);
    STS8((R(4)+0x60ull), 0x0ull);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(7)), 16));
    XST((R(7)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(7)+0x20ull), 16);
    XST((R(7)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+0x30ull), 16);
    XST((R(7)+0x20ull), x0_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(7)+0x30ull), 16));
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XSTS((R(5)), x6_, 16);
    x_PXOR(&x1_, x3_);
    XSTS((R(5)+0xffffffffffffffb0ull), x6_, 16);
    XST((R(7)+0x30ull), x1_, 16);
    x_PAND(&x1_, x7_);
    x3_ = XLD((R(7)), 16);
    x0_ = XLD((R(7)+0x10ull), 16);
    x_CVTDQ2PS(&x4_, x1_);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(7)), 16));
    XST((R(7)), x0_, 16);
    x2_ = x3_;
    x1_ = XLD((R(7)+0x20ull), 16);
    XST((R(7)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+0x30ull), 16);
    XST((R(7)+0x20ull), x0_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(7)+0x30ull), 16));
    x_MULPS(&x4_, x8_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    XSTS((R(5)+0xffffffffffffffc0ull), x6_, 16);
    x_PXOR(&x1_, x2_);
    XSTS((R(5)+0xffffffffffffffd0ull), x10_, 16);
    XST((R(7)+0x30ull), x1_, 16);
    x_PAND(&x1_, x7_);
    R(0) = (uint32_t)(LD8((R(3)+0x14cull)));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    x_CVTDQ2PS(&x0_, x1_);
    x1_ = XLD((R(3)+0x144ull), 4);
    x_MULPS(&x0_, x8_);
    XSTS((R(5)+0xffffffffffffff90ull), x4_, 16);
    x_SUBPS(&x4_, x9_);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x_SUBPS(&x0_, x9_);
    XSTS((R(5)+0xffffffffffffffe0ull), x4_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(3)+0x148ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(3)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x15e6d98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (R(5)+0xffffffffffffffa0ull);
    R(8) = R(6);
    R(9) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(14);
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x15e6db5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x15e6dbcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_15e6c50; }
    goto L_15e6dc2;
L_15e6dc2:
    x10_ = XLDS((R(4)+0x110ull), 16);
    x9_ = XLDS((R(4)+0x120ull), 16);
    x8_ = XLDS((R(4)+0x130ull), 16);
    x7_ = XLDS((R(4)+0x140ull), 16);
    x6_ = XLDS((R(4)+0x150ull), 16);
    R(13) = LDS64((R(4)+0x198ull));
    R(7) = LDS64((R(4)+0x190ull));
    goto L_15e6dfd;
L_15e6dfd:
    R(3) = LDS64((R(4)+0x1a0ull));
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_15e6e20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_15e6e20:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(2)+0x10ull));
    R(15) = R(8);
    R(7) = LDS64((R(4)+0x1a0ull));
    R(5) = R(2);
    R(6) = R(1);
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15e705c; }
    goto L_15e6e4f;
L_15e6e4f:
    ST64((R(0)+0x8ull), R(3));
    R(3) = (R(1)+0x240ull);
    ST64((R(0)+0x10ull), R(12));
    R(12) = LDS64((R(4)+0x198ull));
    ST64((R(0)+0x18ull), R(13));
    R(13) = LDS64((R(4)+0x190ull));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLDS(0x1f6f6c0ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLDS(0x1f6f970ull, 16);
    goto L_15e6eb0;
L_15e6eb0:
    x2_ = XLD((R(3)), 16);
    R(9) = R(15);
    x0_ = XLD((R(3)+0x10ull), 16);
    R(8) = R(5);
    STS8((R(4)+0x60ull), 0x0ull);
    R(2) = R(12);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    R(1) = R(13);
    x_PXOR(&x2_, XLD((R(3)), 16));
    XST((R(3)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XSTS((R(4)+0xe0ull), x6_, 16);
    x_PXOR(&x1_, x3_);
    XSTS((R(4)+0x90ull), x6_, 16);
    XST((R(3)+0x30ull), x1_, 16);
    x_PAND(&x1_, x7_);
    x3_ = XLD((R(3)), 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_CVTDQ2PS(&x4_, x1_);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(3)), 16));
    XST((R(3)), x0_, 16);
    x2_ = x3_;
    x1_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_MULPS(&x4_, x8_);
    x_PXOR(&x1_, x2_);
    XSTS((R(4)+0xa0ull), x6_, 16);
    XST((R(3)+0x30ull), x1_, 16);
    x_PAND(&x1_, x7_);
    R(0) = (uint32_t)(LD8((R(6)+0x14cull)));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    x_SUBPS(&x4_, x9_);
    x_CVTDQ2PS(&x0_, x1_);
    R(0) = (R(4)+0x90ull);
    x1_ = XLD((R(6)+0x144ull), 4);
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0xc0ull), x4_, 16);
    XSTS((R(4)+0xb0ull), x10_, 16);
    x_SUBPS(&x0_, x9_);
    XSTS((R(4)+0xd0ull), x0_, 16);
    x0_ = XLD((R(6)+0x148ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(6)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(3));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0xc0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x15e700cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x15e7013ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_15e6eb0; }
    goto L_15e7019;
L_15e7019:
    x10_ = XLDS((R(4)+0xf0ull), 16);
    x9_ = XLDS((R(4)+0x100ull), 16);
    x8_ = XLDS((R(4)+0x110ull), 16);
    x7_ = XLDS((R(4)+0x120ull), 16);
    x6_ = XLDS((R(4)+0x130ull), 16);
    R(13) = LDS64((R(4)+0x180ull));
    R(12) = LDS64((R(4)+0x178ull));
    R(3) = LDS64((R(4)+0x170ull));
    goto L_15e705c;
L_15e705c:
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_15e7070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_15e7070:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(12) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    STS64((R(4)+0x20ull), R(14));
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e7321; }
    goto L_15e70af;
L_15e70af:
    R(5) = (R(14)+0xfffffffffffffffcull);
    ST64((R(0)+0x10ull), R(13));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(5) = r_;
    } }
    R(6) = (R(8)+0x8ull);
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    R(3) = (R(1)+0x8ull);
    R(7) = (R(5)*4);
    goto L_15e70d0;
L_15e70d0:
    R(1) = LD64((R(12)));
    R(13) = (uint32_t)(LD32((R(6)+0xfffffffffffffff8ull)));
    R(14) = (uint32_t)(LD32((R(6)+0xfffffffffffffffcull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(12)+0x8ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)LD64((R(12)+0x8ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(2)+R(1)+0x8ull), 4);
    x1_ = XLD((R(2)+R(1)), 4);
    x2_ = XLD((R(2)+R(1)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(8)+R(1)+0x4ull), 4));
    x_SUBSS(&x0_, XLD((R(8)+R(1)+0x8ull), 4));
    x_SUBSS(&x1_, XLD((R(8)+R(1)), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e7138; }
    goto L_15e712f;
L_15e712f:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_15e7140;
L_15e7138:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15e7140ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_15e7140;
L_15e7140:
    ST32((R(3)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(13));
    x_ADDSS(&x6_, x0_);
    ST32((R(3)), (uint64_t)(uint32_t)R(14));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(14));
    XST((R(3)+0xfffffffffffffff8ull), x0_, 4);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(12)));
    R(13) = (uint32_t)(LD32((R(6))));
    R(14) = (uint32_t)(LD32((R(6)+0x4ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(12)+0x8ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)LD64((R(12)+0x8ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(2)+R(1)+0x8ull), 4);
    x1_ = XLD((R(2)+R(1)), 4);
    x2_ = XLD((R(2)+R(1)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(8)+R(1)+0x4ull), 4));
    x_SUBSS(&x0_, XLD((R(8)+R(1)+0x8ull), 4));
    x_SUBSS(&x1_, XLD((R(8)+R(1)), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e71bf; }
    goto L_15e71b6;
L_15e71b6:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_15e71c7;
L_15e71bf:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15e71c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_15e71c7;
L_15e71c7:
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(13));
    x_ADDSS(&x6_, x0_);
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(14));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(14));
    XST((R(3)+0xcull), x0_, 4);
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(12)));
    R(13) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(14) = (uint32_t)(LD32((R(6)+0xcull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(12)+0x8ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)LD64((R(12)+0x8ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(2)+R(1)+0x8ull), 4);
    x1_ = XLD((R(2)+R(1)), 4);
    x2_ = XLD((R(2)+R(1)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(8)+R(1)+0x4ull), 4));
    x_SUBSS(&x0_, XLD((R(8)+R(1)+0x8ull), 4));
    x_SUBSS(&x1_, XLD((R(8)+R(1)), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e7248; }
    goto L_15e723f;
L_15e723f:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_15e7250;
L_15e7248:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15e7250ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_15e7250;
L_15e7250:
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(13));
    x_ADDSS(&x6_, x0_);
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(14));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(14));
    XST((R(3)+0x20ull), x0_, 4);
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(12)));
    R(13) = (uint32_t)(LD32((R(6)+0x10ull)));
    R(14) = (uint32_t)(LD32((R(6)+0x14ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(12)+0x8ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)LD64((R(12)+0x8ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(2)+R(1)+0x8ull), 4);
    x1_ = XLD((R(2)+R(1)), 4);
    x2_ = XLD((R(2)+R(1)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(8)+R(1)+0x4ull), 4));
    x_SUBSS(&x0_, XLD((R(8)+R(1)+0x8ull), 4));
    x_SUBSS(&x1_, XLD((R(8)+R(1)), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e72d1; }
    goto L_15e72c8;
L_15e72c8:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_15e72d9;
L_15e72d1:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15e72d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_15e72d9;
L_15e72d9:
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(13));
    x_ADDSS(&x6_, x0_);
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(14));
    XST((R(3)+0x34ull), x0_, 4);
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x15e72feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_15e70d0; }
    goto L_15e7304;
L_15e7304:
    R(14) = LDS64((R(4)+0x20ull));
    R(8) = LDS64((R(4)+0x90ull));
    R(1) = LDS64((R(4)+0x80ull));
    R(13) = LDS64((R(4)+0x88ull));
    goto L_15e7321;
L_15e7321:
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15e73d6; }
    goto L_15e732a;
L_15e732a:
    R(3) = (R(7)*4+0x2ull);
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(3) = (R(1)+R(3)*4);
    goto L_15e7339;
L_15e7339:
    R(1) = LD64((R(12)));
    R(5) = (uint32_t)(LD32((R(8)+R(7)*8)));
    R(6) = (uint32_t)(LD32((R(8)+R(7)*8+0x4ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(12)+0x8ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)LD64((R(12)+0x8ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(2)+R(1)+0x8ull), 4);
    x1_ = XLD((R(2)+R(1)), 4);
    x2_ = XLD((R(2)+R(1)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(8)+R(1)+0x4ull), 4));
    x_SUBSS(&x0_, XLD((R(8)+R(1)+0x8ull), 4));
    x_SUBSS(&x1_, XLD((R(8)+R(1)), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e73a1; }
    goto L_15e7398;
L_15e7398:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_15e73a9;
L_15e73a1:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15e73a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_15e73a9;
L_15e73a9:
    R(8) = LDS64((R(4)+0x90ull));
    x_ADDSS(&x6_, x0_);
    ST32((R(3)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    ST32((R(3)), (uint64_t)(uint32_t)R(6));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(6));
    XST((R(3)+0xfffffffffffffff8ull), x0_, 4);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(3), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x15e73d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_15e7339; }
    goto L_15e73d6;
L_15e73d6:
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_15e73f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_15e73f0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)(LDS32((R(4)+0xd0ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(13) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = XLDS(0x1f6da9cull, 4);
    { uint64_t a_ = R(5), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e7878; }
    goto L_15e7448;
L_15e7448:
    R(6) = (R(5)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(3) = (R(1)+0x8ull);
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(7) = (R(8)+0x8ull);
    R(15) = (R(6)*4);
    goto L_15e7470;
L_15e7470:
    R(2) = LD64((R(13)));
    R(1) = (uint32_t)(LD32((R(7)+0xfffffffffffffffcull)));
    R(0) = LD64((R(13)+0x8ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(LD32((R(7))));
    R(12) = (uint32_t)(LD32((R(7)+0xfffffffffffffff8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    STS32((R(4)+0xc8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x4_ = XLD((R(9)+R(2)+0x4ull), 4);
    x2_ = XLD((R(9)+R(2)+0x8ull), 4);
    x7_ = XLD((R(9)+R(2)), 4);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x_SUBSS(&x2_, XLD((R(1)+0x8ull), 4));
    x_SUBSS(&x7_, XLD((R(1)), 4));
    x_SUBSS(&x4_, XLD((R(1)+0x4ull), 4));
    x0_ = x2_;
    x1_ = x4_;
    x5_ = XLD((R(8)+R(2)+0x4ull), 4);
    x_SUBSS(&x5_, XLD((R(1)+0x4ull), 4));
    x3_ = XLD((R(8)+R(2)+0x8ull), 4);
    x_SUBSS(&x3_, XLD((R(1)+0x8ull), 4));
    x6_ = XLD((R(8)+R(2)), 4);
    x_SUBSS(&x6_, XLD((R(1)), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x4_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e7539; }
    goto L_15e7530;
L_15e7530:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_15e7541;
L_15e7539:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15e7541ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e7541;
L_15e7541:
    R(0) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    ST32((R(3)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(12));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(14));
    x_MULSS(&x0_, x9_);
    XST((R(3)+0xfffffffffffffff8ull), x0_, 4);
    x_ADDSS(&x8_, x0_);
    R(2) = LD64((R(13)));
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(0) = LD64((R(13)+0x8ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(LD32((R(7)+0xcull)));
    R(12) = (uint32_t)(LD32((R(7)+0x4ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    STS32((R(4)+0xc8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x4_ = XLD((R(9)+R(2)+0x4ull), 4);
    x2_ = XLD((R(9)+R(2)+0x8ull), 4);
    x7_ = XLD((R(9)+R(2)), 4);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x_SUBSS(&x2_, XLD((R(1)+0x8ull), 4));
    x_SUBSS(&x7_, XLD((R(1)), 4));
    x_SUBSS(&x4_, XLD((R(1)+0x4ull), 4));
    x0_ = x2_;
    x1_ = x4_;
    x5_ = XLD((R(8)+R(2)+0x4ull), 4);
    x_SUBSS(&x5_, XLD((R(1)+0x4ull), 4));
    x3_ = XLD((R(8)+R(2)+0x8ull), 4);
    x_SUBSS(&x3_, XLD((R(1)+0x8ull), 4));
    x6_ = XLD((R(8)+R(2)), 4);
    x_SUBSS(&x6_, XLD((R(1)), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x4_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e7632; }
    goto L_15e7629;
L_15e7629:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_15e763a;
L_15e7632:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15e763aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e763a;
L_15e763a:
    R(0) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(12));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(14));
    x_MULSS(&x0_, x9_);
    XST((R(3)+0xcull), x0_, 4);
    x_ADDSS(&x8_, x0_);
    R(2) = LD64((R(13)));
    R(1) = (uint32_t)(LD32((R(7)+0x14ull)));
    R(0) = LD64((R(13)+0x8ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(12) = (uint32_t)(LD32((R(7)+0x10ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    STS32((R(4)+0xc8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x4_ = XLD((R(9)+R(2)+0x4ull), 4);
    x2_ = XLD((R(9)+R(2)+0x8ull), 4);
    x7_ = XLD((R(9)+R(2)), 4);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x_SUBSS(&x2_, XLD((R(1)+0x8ull), 4));
    x_SUBSS(&x7_, XLD((R(1)), 4));
    x_SUBSS(&x4_, XLD((R(1)+0x4ull), 4));
    x0_ = x2_;
    x1_ = x4_;
    x5_ = XLD((R(8)+R(2)+0x4ull), 4);
    x_SUBSS(&x5_, XLD((R(1)+0x4ull), 4));
    x3_ = XLD((R(8)+R(2)+0x8ull), 4);
    x_SUBSS(&x3_, XLD((R(1)+0x8ull), 4));
    x6_ = XLD((R(8)+R(2)), 4);
    x_SUBSS(&x6_, XLD((R(1)), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x4_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e772c; }
    goto L_15e7723;
L_15e7723:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_15e7734;
L_15e772c:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15e7734ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e7734;
L_15e7734:
    R(0) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(12));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(14));
    x_MULSS(&x0_, x9_);
    XST((R(3)+0x20ull), x0_, 4);
    x_ADDSS(&x8_, x0_);
    R(2) = LD64((R(13)));
    R(1) = (uint32_t)(LD32((R(7)+0x20ull)));
    R(0) = LD64((R(13)+0x8ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(LD32((R(7)+0x24ull)));
    R(12) = (uint32_t)(LD32((R(7)+0x1cull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    STS32((R(4)+0xc8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x4_ = XLD((R(9)+R(2)+0x4ull), 4);
    x2_ = XLD((R(9)+R(2)+0x8ull), 4);
    x7_ = XLD((R(9)+R(2)), 4);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x_SUBSS(&x2_, XLD((R(1)+0x8ull), 4));
    x_SUBSS(&x7_, XLD((R(1)), 4));
    x_SUBSS(&x4_, XLD((R(1)+0x4ull), 4));
    x0_ = x2_;
    x1_ = x4_;
    x5_ = XLD((R(8)+R(2)+0x4ull), 4);
    x_SUBSS(&x5_, XLD((R(1)+0x4ull), 4));
    x3_ = XLD((R(8)+R(2)+0x8ull), 4);
    x_SUBSS(&x3_, XLD((R(1)+0x8ull), 4));
    x6_ = XLD((R(8)+R(2)), 4);
    x_SUBSS(&x6_, XLD((R(1)), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x4_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e7826; }
    goto L_15e781d;
L_15e781d:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_15e782e;
L_15e7826:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15e782eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e782e;
L_15e782e:
    R(0) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    { uint64_t a_ = R(7), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(12));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, x9_);
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(14));
    XST((R(3)+0x34ull), x0_, 4);
    x_ADDSS(&x8_, x0_);
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x15e7862ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_15e7470; }
    goto L_15e7868;
L_15e7868:
    R(8) = LDS64((R(4)+0xc0ull));
    R(1) = LDS64((R(4)+0xb0ull));
    goto L_15e7878;
L_15e7878:
    { uint64_t a_ = R(15), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15e7995; }
    goto L_15e7881;
L_15e7881:
    R(3) = (R(15)*4+0x2ull);
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(7) = (R(15)+0x1ull);
    R(7) = (R(15)+R(7)*2);
    { uint64_t a_ = R(5), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(7) = (R(8)+R(7)*4);
    R(3) = (R(1)+R(3)*4);
    goto L_15e789f;
L_15e789f:
    R(2) = LD64((R(13)));
    R(0) = LD64((R(13)+0x8ull));
    R(6) = (uint32_t)(LD32((R(7)+0xfffffffffffffff8ull)));
    R(15) = (uint32_t)(LD32((R(7)+0xfffffffffffffffcull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(12) = (uint32_t)(LD32((R(7))));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x4_ = XLD((R(9)+R(2)+0x4ull), 4);
    x2_ = XLD((R(9)+R(2)+0x8ull), 4);
    x7_ = XLD((R(9)+R(2)), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_SUBSS(&x2_, XLD((R(1)+0x8ull), 4));
    x_SUBSS(&x7_, XLD((R(1)), 4));
    x_SUBSS(&x4_, XLD((R(1)+0x4ull), 4));
    x5_ = XLD((R(8)+R(2)+0x4ull), 4);
    x_SUBSS(&x5_, XLD((R(1)+0x4ull), 4));
    x3_ = XLD((R(8)+R(2)+0x8ull), 4);
    x0_ = x2_;
    x_SUBSS(&x3_, XLD((R(1)+0x8ull), 4));
    x6_ = XLD((R(8)+R(2)), 4);
    x1_ = x4_;
    x_SUBSS(&x6_, XLD((R(1)), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x4_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e795e; }
    goto L_15e7955;
L_15e7955:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_15e7966;
L_15e795e:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15e7966ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e7966;
L_15e7966:
    ST32((R(3)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST32((R(3)), (uint64_t)(uint32_t)R(15));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(12));
    x_MULSS(&x0_, x9_);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(14));
    XST((R(3)+0xfffffffffffffff8ull), x0_, 4);
    x_ADDSS(&x8_, x0_);
    { uint64_t a_ = R(3), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x15e798full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_15e789f; }
    goto L_15e7995;
L_15e7995:
    R(3) = LDS64((R(4)+0xb8ull));
    x0_ = x8_;
    x8_ = XLDS((R(4)+0x40ull), 16);
    x6_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_15e79d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_15e79d0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)(LDS32((R(4)+0xd0ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(13) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = XLDS(0x1f6da9cull, 4);
    { uint64_t a_ = R(5), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e7e64; }
    goto L_15e7a28;
L_15e7a28:
    R(6) = (R(5)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(3) = (R(1)+0x8ull);
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(7) = (R(8)+0x4ull);
    R(15) = (R(6)*4);
    goto L_15e7a50;
L_15e7a50:
    R(2) = LD64((R(13)));
    R(1) = (uint32_t)(LD16((R(7)+0xfffffffffffffffeull)));
    R(0) = LD64((R(13)+0x8ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(LD16((R(7))));
    R(12) = (uint32_t)(LD16((R(7)+0xfffffffffffffffcull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    STS32((R(4)+0xc8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x4_ = XLD((R(9)+R(2)+0x4ull), 4);
    x2_ = XLD((R(9)+R(2)+0x8ull), 4);
    x7_ = XLD((R(9)+R(2)), 4);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x_SUBSS(&x2_, XLD((R(1)+0x8ull), 4));
    x_SUBSS(&x7_, XLD((R(1)), 4));
    x_SUBSS(&x4_, XLD((R(1)+0x4ull), 4));
    x0_ = x2_;
    x1_ = x4_;
    x5_ = XLD((R(8)+R(2)+0x4ull), 4);
    x_SUBSS(&x5_, XLD((R(1)+0x4ull), 4));
    x3_ = XLD((R(8)+R(2)+0x8ull), 4);
    x_SUBSS(&x3_, XLD((R(1)+0x8ull), 4));
    x6_ = XLD((R(8)+R(2)), 4);
    x_SUBSS(&x6_, XLD((R(1)), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x4_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e7b1c; }
    goto L_15e7b13;
L_15e7b13:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_15e7b24;
L_15e7b1c:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15e7b24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e7b24;
L_15e7b24:
    R(0) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    ST32((R(3)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(12));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(14));
    x_MULSS(&x0_, x9_);
    XST((R(3)+0xfffffffffffffff8ull), x0_, 4);
    x_ADDSS(&x8_, x0_);
    R(2) = LD64((R(13)));
    R(1) = (uint32_t)(LD16((R(7)+0x4ull)));
    R(0) = LD64((R(13)+0x8ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(LD16((R(7)+0x6ull)));
    R(12) = (uint32_t)(LD16((R(7)+0x2ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    STS32((R(4)+0xc8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x4_ = XLD((R(9)+R(2)+0x4ull), 4);
    x2_ = XLD((R(9)+R(2)+0x8ull), 4);
    x7_ = XLD((R(9)+R(2)), 4);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x_SUBSS(&x2_, XLD((R(1)+0x8ull), 4));
    x_SUBSS(&x7_, XLD((R(1)), 4));
    x_SUBSS(&x4_, XLD((R(1)+0x4ull), 4));
    x0_ = x2_;
    x1_ = x4_;
    x5_ = XLD((R(8)+R(2)+0x4ull), 4);
    x_SUBSS(&x5_, XLD((R(1)+0x4ull), 4));
    x3_ = XLD((R(8)+R(2)+0x8ull), 4);
    x_SUBSS(&x3_, XLD((R(1)+0x8ull), 4));
    x6_ = XLD((R(8)+R(2)), 4);
    x_SUBSS(&x6_, XLD((R(1)), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x4_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e7c18; }
    goto L_15e7c0f;
L_15e7c0f:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_15e7c20;
L_15e7c18:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15e7c20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e7c20;
L_15e7c20:
    R(0) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(12));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(14));
    x_MULSS(&x0_, x9_);
    XST((R(3)+0xcull), x0_, 4);
    x_ADDSS(&x8_, x0_);
    R(2) = LD64((R(13)));
    R(1) = (uint32_t)(LD16((R(7)+0xaull)));
    R(0) = LD64((R(13)+0x8ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(LD16((R(7)+0xcull)));
    R(12) = (uint32_t)(LD16((R(7)+0x8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    STS32((R(4)+0xc8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x4_ = XLD((R(9)+R(2)+0x4ull), 4);
    x2_ = XLD((R(9)+R(2)+0x8ull), 4);
    x7_ = XLD((R(9)+R(2)), 4);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x_SUBSS(&x2_, XLD((R(1)+0x8ull), 4));
    x_SUBSS(&x7_, XLD((R(1)), 4));
    x_SUBSS(&x4_, XLD((R(1)+0x4ull), 4));
    x0_ = x2_;
    x1_ = x4_;
    x5_ = XLD((R(8)+R(2)+0x4ull), 4);
    x_SUBSS(&x5_, XLD((R(1)+0x4ull), 4));
    x3_ = XLD((R(8)+R(2)+0x8ull), 4);
    x_SUBSS(&x3_, XLD((R(1)+0x8ull), 4));
    x6_ = XLD((R(8)+R(2)), 4);
    x_SUBSS(&x6_, XLD((R(1)), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x4_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e7d15; }
    goto L_15e7d0c;
L_15e7d0c:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_15e7d1d;
L_15e7d15:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15e7d1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e7d1d;
L_15e7d1d:
    R(0) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(12));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(14));
    x_MULSS(&x0_, x9_);
    XST((R(3)+0x20ull), x0_, 4);
    x_ADDSS(&x8_, x0_);
    R(2) = LD64((R(13)));
    R(1) = (uint32_t)(LD16((R(7)+0x10ull)));
    R(0) = LD64((R(13)+0x8ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(LD16((R(7)+0x12ull)));
    R(12) = (uint32_t)(LD16((R(7)+0xeull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    STS32((R(4)+0xc8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x4_ = XLD((R(9)+R(2)+0x4ull), 4);
    x2_ = XLD((R(9)+R(2)+0x8ull), 4);
    x7_ = XLD((R(9)+R(2)), 4);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x_SUBSS(&x2_, XLD((R(1)+0x8ull), 4));
    x_SUBSS(&x7_, XLD((R(1)), 4));
    x_SUBSS(&x4_, XLD((R(1)+0x4ull), 4));
    x0_ = x2_;
    x1_ = x4_;
    x5_ = XLD((R(8)+R(2)+0x4ull), 4);
    x_SUBSS(&x5_, XLD((R(1)+0x4ull), 4));
    x3_ = XLD((R(8)+R(2)+0x8ull), 4);
    x_SUBSS(&x3_, XLD((R(1)+0x8ull), 4));
    x6_ = XLD((R(8)+R(2)), 4);
    x_SUBSS(&x6_, XLD((R(1)), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x4_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e7e12; }
    goto L_15e7e09;
L_15e7e09:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_15e7e1a;
L_15e7e12:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15e7e1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e7e1a;
L_15e7e1a:
    R(0) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    { uint64_t a_ = R(7), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(12));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, x9_);
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(14));
    XST((R(3)+0x34ull), x0_, 4);
    x_ADDSS(&x8_, x0_);
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x15e7e4eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_15e7a50; }
    goto L_15e7e54;
L_15e7e54:
    R(8) = LDS64((R(4)+0xc0ull));
    R(1) = LDS64((R(4)+0xb0ull));
    goto L_15e7e64;
L_15e7e64:
    { uint64_t a_ = R(15), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15e7f84; }
    goto L_15e7e6d;
L_15e7e6d:
    R(3) = (R(15)*4+0x2ull);
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(7) = (R(15)+0x1ull);
    R(7) = (R(15)+R(7)*2);
    { uint64_t a_ = R(5), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(7) = (R(8)+R(7)*2);
    R(3) = (R(1)+R(3)*4);
    goto L_15e7e8b;
L_15e7e8b:
    R(2) = LD64((R(13)));
    R(0) = LD64((R(13)+0x8ull));
    R(6) = (uint32_t)(LD16((R(7)+0xfffffffffffffffcull)));
    R(15) = (uint32_t)(LD16((R(7)+0xfffffffffffffffeull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(12) = (uint32_t)(LD16((R(7))));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x4_ = XLD((R(9)+R(2)+0x4ull), 4);
    x2_ = XLD((R(9)+R(2)+0x8ull), 4);
    x7_ = XLD((R(9)+R(2)), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_SUBSS(&x2_, XLD((R(1)+0x8ull), 4));
    x_SUBSS(&x7_, XLD((R(1)), 4));
    x_SUBSS(&x4_, XLD((R(1)+0x4ull), 4));
    x5_ = XLD((R(8)+R(2)+0x4ull), 4);
    x_SUBSS(&x5_, XLD((R(1)+0x4ull), 4));
    x3_ = XLD((R(8)+R(2)+0x8ull), 4);
    x0_ = x2_;
    x_SUBSS(&x3_, XLD((R(1)+0x8ull), 4));
    x6_ = XLD((R(8)+R(2)), 4);
    x1_ = x4_;
    x_SUBSS(&x6_, XLD((R(1)), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x4_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e7f4d; }
    goto L_15e7f44;
L_15e7f44:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_15e7f55;
L_15e7f4d:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15e7f55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e7f55;
L_15e7f55:
    ST32((R(3)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(7), b_ = 0x6ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST32((R(3)), (uint64_t)(uint32_t)R(15));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(12));
    x_MULSS(&x0_, x9_);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(14));
    XST((R(3)+0xfffffffffffffff8ull), x0_, 4);
    x_ADDSS(&x8_, x0_);
    { uint64_t a_ = R(3), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x15e7f7eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_15e7e8b; }
    goto L_15e7f84;
L_15e7f84:
    R(3) = LDS64((R(4)+0xb8ull));
    x0_ = x8_;
    x8_ = XLDS((R(4)+0x40ull), 16);
    x6_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_15e7fc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_15e7fc0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(12) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    STS64((R(4)+0x20ull), R(14));
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e8279; }
    goto L_15e7fff;
L_15e7fff:
    R(5) = (R(14)+0xfffffffffffffffcull);
    ST64((R(0)+0x10ull), R(13));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(5) = r_;
    } }
    R(6) = (R(8)+0x4ull);
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    R(3) = (R(1)+0x8ull);
    R(7) = (R(5)*4);
    goto L_15e8020;
L_15e8020:
    R(1) = LD64((R(12)));
    R(13) = (uint32_t)(LD16((R(6)+0xfffffffffffffffcull)));
    R(14) = (uint32_t)(LD16((R(6)+0xfffffffffffffffeull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(12)+0x8ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)LD64((R(12)+0x8ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(2)+R(1)+0x8ull), 4);
    x1_ = XLD((R(2)+R(1)), 4);
    x2_ = XLD((R(2)+R(1)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(8)+R(1)+0x4ull), 4));
    x_SUBSS(&x0_, XLD((R(8)+R(1)+0x8ull), 4));
    x_SUBSS(&x1_, XLD((R(8)+R(1)), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e808a; }
    goto L_15e8081;
L_15e8081:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_15e8092;
L_15e808a:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15e8092ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_15e8092;
L_15e8092:
    ST32((R(3)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(13));
    x_ADDSS(&x6_, x0_);
    ST32((R(3)), (uint64_t)(uint32_t)R(14));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(14));
    XST((R(3)+0xfffffffffffffff8ull), x0_, 4);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(12)));
    R(13) = (uint32_t)(LD16((R(6))));
    R(14) = (uint32_t)(LD16((R(6)+0x2ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(12)+0x8ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)LD64((R(12)+0x8ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(2)+R(1)+0x8ull), 4);
    x1_ = XLD((R(2)+R(1)), 4);
    x2_ = XLD((R(2)+R(1)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(8)+R(1)+0x4ull), 4));
    x_SUBSS(&x0_, XLD((R(8)+R(1)+0x8ull), 4));
    x_SUBSS(&x1_, XLD((R(8)+R(1)), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e8113; }
    goto L_15e810a;
L_15e810a:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_15e811b;
L_15e8113:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15e811bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_15e811b;
L_15e811b:
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(13));
    x_ADDSS(&x6_, x0_);
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(14));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(14));
    XST((R(3)+0xcull), x0_, 4);
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(12)));
    R(13) = (uint32_t)(LD16((R(6)+0x4ull)));
    R(14) = (uint32_t)(LD16((R(6)+0x6ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(12)+0x8ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)LD64((R(12)+0x8ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(2)+R(1)+0x8ull), 4);
    x1_ = XLD((R(2)+R(1)), 4);
    x2_ = XLD((R(2)+R(1)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(8)+R(1)+0x4ull), 4));
    x_SUBSS(&x0_, XLD((R(8)+R(1)+0x8ull), 4));
    x_SUBSS(&x1_, XLD((R(8)+R(1)), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e819e; }
    goto L_15e8195;
L_15e8195:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_15e81a6;
L_15e819e:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15e81a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_15e81a6;
L_15e81a6:
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(13));
    x_ADDSS(&x6_, x0_);
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(14));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(14));
    XST((R(3)+0x20ull), x0_, 4);
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(12)));
    R(13) = (uint32_t)(LD16((R(6)+0x8ull)));
    R(14) = (uint32_t)(LD16((R(6)+0xaull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(12)+0x8ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)LD64((R(12)+0x8ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(2)+R(1)+0x8ull), 4);
    x1_ = XLD((R(2)+R(1)), 4);
    x2_ = XLD((R(2)+R(1)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(8)+R(1)+0x4ull), 4));
    x_SUBSS(&x0_, XLD((R(8)+R(1)+0x8ull), 4));
    x_SUBSS(&x1_, XLD((R(8)+R(1)), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e8229; }
    goto L_15e8220;
L_15e8220:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_15e8231;
L_15e8229:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15e8231ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_15e8231;
L_15e8231:
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(13));
    x_ADDSS(&x6_, x0_);
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(14));
    XST((R(3)+0x34ull), x0_, 4);
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x15e8256ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_15e8020; }
    goto L_15e825c;
L_15e825c:
    R(14) = LDS64((R(4)+0x20ull));
    R(8) = LDS64((R(4)+0x90ull));
    R(1) = LDS64((R(4)+0x80ull));
    R(13) = LDS64((R(4)+0x88ull));
    goto L_15e8279;
L_15e8279:
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15e8330; }
    goto L_15e8282;
L_15e8282:
    R(3) = (R(7)*4+0x2ull);
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(3) = (R(1)+R(3)*4);
    goto L_15e8291;
L_15e8291:
    R(1) = LD64((R(12)));
    R(5) = (uint32_t)(LD16((R(8)+R(7)*4)));
    R(6) = (uint32_t)(LD16((R(8)+R(7)*4+0x2ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(12)+0x8ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)LD64((R(12)+0x8ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(2)+R(1)+0x8ull), 4);
    x1_ = XLD((R(2)+R(1)), 4);
    x2_ = XLD((R(2)+R(1)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(8)+R(1)+0x4ull), 4));
    x_SUBSS(&x0_, XLD((R(8)+R(1)+0x8ull), 4));
    x_SUBSS(&x1_, XLD((R(8)+R(1)), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e82fb; }
    goto L_15e82f2;
L_15e82f2:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_15e8303;
L_15e82fb:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15e8303ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_15e8303;
L_15e8303:
    R(8) = LDS64((R(4)+0x90ull));
    x_ADDSS(&x6_, x0_);
    ST32((R(3)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    ST32((R(3)), (uint64_t)(uint32_t)R(6));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(6));
    XST((R(3)+0xfffffffffffffff8ull), x0_, 4);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(3), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x15e832aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_15e8291; }
    goto L_15e8330;
L_15e8330:
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}
