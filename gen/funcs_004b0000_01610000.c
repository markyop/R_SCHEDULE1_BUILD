#define LIFTED 1
#include "rt.h"
void F_11b3fe0(CPU* __restrict);
void F_11b40b0(CPU* __restrict);
void F_11b4180(CPU* __restrict);
void F_11b6720(CPU* __restrict);
void F_15f13f0(CPU* __restrict);
void F_1610940(CPU* __restrict);
void F_1611580(CPU* __restrict);
void F_1612090(CPU* __restrict);
void F_1612a70(CPU* __restrict);
void F_1613460(CPU* __restrict);
void F_1613e80(CPU* __restrict);
void F_1614ad0(CPU* __restrict);
void F_16156d0(CPU* __restrict);
void F_16160c0(CPU* __restrict);
void F_1616270(CPU* __restrict);
void F_16164a0(CPU* __restrict);
void F_1616810(CPU* __restrict);
void F_1616aa0(CPU* __restrict);
void F_1616cd0(CPU* __restrict);
void F_1616f00(CPU* __restrict);
void F_1617270(CPU* __restrict);
void F_1617500(CPU* __restrict);
void F_1617730(CPU* __restrict);
void F_16178f0(CPU* __restrict);
void F_1617c10(CPU* __restrict);
void F_1617e30(CPU* __restrict);

void F_1610940(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1610940:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff7f8ull);
    { uint64_t a_ = R(4), b_ = 0x8e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x850ull)));
    R(12) = R(9);
    x2_ = XLD((R(5)+0x848ull), 4);
    R(15) = R(8);
    R(7) = LD64((R(5)+0x830ull));
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x11_ = x12_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x13_ = t_; }
    x_CVTDQ2PS(&x13_, x13_);
    x_CVTDQ2PS(&x2_, x2_);
    x_SHUFPS(&x13_, x13_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x1_ = x13_;
    x_MULPS(&x1_, x2_);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x15_ = x13_;
    R(0) = (uint32_t)(LD32((R(5)+0x840ull)));
    x_SUBPS(&x15_, x12_);
    R(6) = LD64((R(7)+0x10ull));
    x_DIVPS(&x11_, x1_);
    x_MULPS(&x11_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1610f06; }
    goto L_1610a04;
L_1610a04:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_161152c; }
    goto L_1610a0f;
L_1610a0f:
    x0_ = XLDS(0x1f70090ull, 16);
    x_XORPS(&x8_, x8_);
    x_MINPS(&x8_, XLDS(0x1f6f7f0ull, 16));
    R(11) = LD64((R(5)+0x838ull));
    x1_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x7_, x7_);
    x6_ = XLDS(0x1f6f1d0ull, 16);
    x14_ = x4_;
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = x12_;
    XSTS((R(4)+0x60ull), x8_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(4)+0x70ull), x7_, 16);
    XST((R(5)+0xffffffffffffff80ull), x6_, 16);
    x_SHUFPS(&x14_, x14_, 0);
    XSTS((R(4)+0x30ull), x0_, 16);
    goto L_1610a80;
L_1610a80:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0xa0ull);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    x10_ = XLD((R(0)+R(3)*4), 16);
    x0_ = x10_;
    x_PADDD(&x0_, x1_);
    XST((R(5)+0xa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1610aaeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x10ull), 16);
    x5_ = x7_;
    x1_ = XLD((R(5)), 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    XST((R(5)), x2_, 16);
    XST((R(5)+0x700ull), x7_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = x3_;
    x0_ = x2_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x490ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x6e0ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    x_PAND(&x1_, x6_);
    R(0) = LD64((R(15)+0x10ull));
    x_CVTDQ2PS(&x9_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x9_, XLDS((R(4)+0x50ull), 16));
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x160ull), x2_, 16);
    x_MULPS(&x2_, x7_);
    XST((R(5)+0x130ull), x4_, 16);
    XST((R(5)+0x140ull), x3_, 16);
    XST((R(5)+0x150ull), x1_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x6f0ull), x9_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x1b0ull), x1_, 16);
    x_MULPS(&x5_, x2_);
    XST((R(5)+0x170ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x1a0ull), x2_, 16);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x190ull), x3_, 16);
    XST((R(5)+0x180ull), x5_, 16);
    x_MULPS(&x5_, x7_);
    x_ADDPS(&x5_, x4_);
    x4_ = x7_;
    x_PSHUFD(&x7_, XLD((R(0)+0x80ull), 16), 0);
    x_SUBPS(&x4_, x6_);
    R(0) = LD64((R(15)+0x18ull));
    XST((R(5)+0x1c0ull), x7_, 16);
    x_CMPPS(&x6_, x8_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x1d0ull), x7_, 16);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x2_);
    XST((R(5)+0x1e0ull), x7_, 16);
    x_MULPS(&x7_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x1f0ull), x4_, 16);
    x_ADDPS(&x7_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_ANDPS(&x7_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x7_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x8_, XLD((R(0)+0x80ull), 16), 0);
    x0_ = XLDS((R(4)+0x70ull), 16);
    XST((R(5)+0x280ull), x8_, 16);
    x5_ = x0_;
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x210ull), x2_, 16);
    XST((R(5)+0x200ull), x3_, 16);
    XST((R(5)+0x220ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x260ull), x2_, 16);
    XST((R(5)+0x270ull), x1_, 16);
    XST((R(5)+0x230ull), x5_, 16);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(7)+0xa0ull));
    XST((R(5)+0x250ull), x3_, 16);
    XST((R(5)+0x240ull), x5_, 16);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x5_, x4_);
    x4_ = x0_;
    x_SUBPS(&x4_, x6_);
    x_CMPPS(&x6_, XLDS((R(4)+0x60ull), 16), 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_MULPS(&x8_, x4_);
    x_ADDPS(&x8_, x1_);
    XST((R(5)+0x290ull), x8_, 16);
    x_MULPS(&x8_, x4_);
    x_ADDPS(&x8_, x2_);
    XST((R(5)+0x2a0ull), x8_, 16);
    x_MULPS(&x8_, x4_);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    XST((R(5)+0x2c0ull), x4_, 16);
    x_ADDPS(&x8_, x3_);
    XST((R(5)+0x730ull), x4_, 16);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x2d0ull), x1_, 16);
    x_ANDPS(&x8_, x6_);
    XST((R(5)+0x720ull), x1_, 16);
    x_ANDNPS(&x6_, x5_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_ORPS(&x8_, x6_);
    R(0) = LD64((R(7)+0x100ull));
    x_SUBPS(&x8_, x7_);
    XST((R(5)+0x2e0ull), x0_, 16);
    XST((R(5)+0x710ull), x0_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x2f0ull), x3_, 16);
    XST((R(5)+0x580ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x8_, x9_);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x300ull), x5_, 16);
    XST((R(5)+0x570ull), x5_, 16);
    x_ADDPS(&x8_, x7_);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x5b0ull), x3_, 16);
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x310ull), x2_, 16);
    XST((R(5)+0x560ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x5a0ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    XST((R(5)+0x590ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    XST((R(5)+0x2b0ull), x8_, 16);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(12)), 16), 0);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(12)), 16), 85);
    x_PADDD(&x10_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x2_, x0_);
    x_XORPS(&x6_, x6_);
    XST((R(5)+0x330ull), x12_, 16);
    R(2) = (R(5)+0xb0ull);
    XST((R(5)+0xb0ull), x10_, 16);
    R(1) = (R(5)+0x20ull);
    x_MAXPS(&x6_, x2_);
    XST((R(5)+0x320ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x1610e1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x30ull), 16);
    x1_ = XLD((R(5)+0x40ull), 16);
    x3_ = XLD((R(5)+0x20ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    XST((R(5)+0x30ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x20ull), 16));
    XST((R(5)+0x20ull), x0_, 16);
    x2_ = x3_;
    x0_ = XLD((R(5)+0x50ull), 16);
    x1_ = x0_;
    XST((R(5)+0x40ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x3_ = x12_;
    x_PXOR(&x1_, x2_);
    XST((R(5)+0x340ull), x2_, 16);
    x_MINPS(&x3_, x6_);
    x6_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(5)+0x50ull), x1_, 16);
    x_PAND(&x1_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x3_, x14_);
    x_MULPS(&x2_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x3_, x8_);
    x8_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x2_, x13_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CMPPS(&x2_, x4_, 1);
    x_ANDPS(&x2_, XLDS((R(4)+0x30ull), 16));
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x3_;
    x_SUBPS(&x4_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLDS((R(4)+0x30ull), 16));
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x4_, x15_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x4_, x11_);
    x0_ = x4_;
    x_ADDPS(&x0_, x11_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x4_);
    XST((R(11)+R(3)*4), x3_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1610efbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1610a80; }
    goto L_1610f01;
L_1610f01:
    goto L_161152c;
L_1610f06:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16111a2; }
    goto L_1610f0e;
L_1610f0e:
    R(0) = (uint32_t)(LD32((R(5)+0x858ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1610f20; }
    goto L_1610f1c;
L_1610f1c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1610f25;
L_1610f20:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1610f25;
L_1610f25:
    x8_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x2_, x2_);
    x6_ = x11_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x11_);
    x_MULPS(&x2_, x13_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, x8_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x6_, x1_);
    XST((R(5)+0x350ull), x1_, 16);
    x_ADDPS(&x11_, x6_);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_161152c; }
    goto L_1610f6d;
L_1610f6d:
    x9_ = XLDS(0x1f6ff10ull, 16);
    x_SUBPS(&x11_, x6_);
    x10_ = XLDS(0x1f6f1d0ull, 16);
    x7_ = x4_;
    x13_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x14_, x14_);
    R(11) = LD64((R(5)+0x838ull));
    x_XORPS(&x15_, x15_);
    x_SHUFPS(&x7_, x7_, 0);
    goto L_1610fa1;
L_1610fa1:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0xc0ull);
    x0_ = x9_;
    R(1) = (R(5)+0x60ull);
    x_PADDD(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0xc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1610fcaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x90ull), 16);
    R(9) = (R(5)+0xd0ull);
    x1_ = XLD((R(5)+0x80ull), 16);
    R(8) = (R(5)+0xe0ull);
    x0_ = XLD((R(5)+0x70ull), 16);
    R(1) = (R(5)+0xf0ull);
    x3_ = XLD((R(5)+0x60ull), 16);
    R(2) = R(15);
    XST((R(5)+0x70ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x60ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x360ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x370ull), x0_, 16);
    XST((R(5)+0x90ull), x1_, 16);
    x_PAND(&x1_, x10_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x80ull), x2_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0xe0ull), x14_, 16);
    XST((R(5)+0xd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x161106eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0xa0ull));
    XST((R(5)+0x3f0ull), x12_, 16);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    XST((R(5)+0x380ull), x4_, 16);
    XST((R(5)+0x5e0ull), x4_, 16);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x390ull), x1_, 16);
    XST((R(5)+0x5d0ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x3a0ull), x0_, 16);
    XST((R(5)+0x5c0ull), x0_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x3b0ull), x3_, 16);
    XST((R(5)+0x610ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x3c0ull), x5_, 16);
    XST((R(5)+0x600ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x640ull), x3_, 16);
    x1_ = x15_;
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x3d0ull), x2_, 16);
    XST((R(5)+0x5f0ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x630ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x620ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(12)), 16), 0);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(12)), 16), 85);
    x_ADDPS(&x2_, x0_);
    x_MAXPS(&x1_, x2_);
    x2_ = x12_;
    XST((R(5)+0x3e0ull), x1_, 16);
    x_MINPS(&x2_, x1_);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x2_, XLD((R(5)+0xf0ull), 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x8_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x2_, x6_);
    XST((R(11)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1611197ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1610fa1; }
    goto L_161119d;
L_161119d:
    goto L_161152c;
L_16111a2:
    STS64((R(4)+0x918ull), R(14));
    R(14) = (uint32_t)(LD32((R(5)+0x860ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1611231; }
    goto L_16111b6;
L_16111b6:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x430ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x400ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x9_ = x0_;
    XST((R(5)+0x410ull), x2_, 16);
    x_ANDPS(&x9_, x2_);
    XST((R(5)+0x420ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x9_, x0_);
    XST((R(5)+0x440ull), x9_, 16);
    XST((R(5)+0x450ull), x9_, 16);
    goto L_161123d;
L_1611231:
    XST((R(5)+0x460ull), x12_, 16);
    x9_ = x12_;
    goto L_161123d;
L_161123d:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1611524; }
    goto L_1611248;
L_1611248:
    x6_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x0_, x0_);
    x7_ = XLDS(0x1f6f310ull, 16);
    x14_ = x4_;
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x8_, x8_);
    x10_ = XLDS(0x1f6f970ull, 16);
    STS64((R(4)+0x910ull), R(13));
    R(13) = LD64((R(5)+0x838ull));
    XSTS((R(4)+0x30ull), x6_, 16);
    XSTS((R(4)+0x20ull), x7_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_SHUFPS(&x14_, x14_, 0);
    goto L_16112a0;
L_16112a0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x100ull);
    x0_ = x15_;
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x_PADDD(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x100ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16112c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(8) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(2) = (R(5)+0x120ull);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x470ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x480ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_PAND(&x1_, x6_);
    x_CVTDQ2PS(&x6_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(1) = LD64((R(15)+0x10ull));
    x_MULPS(&x6_, x7_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x550ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x161135bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(5)+0xffffffffffffff90ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x110ull);
    R(4) -= 8; STS64(R(4), 0x1611373ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0xa0ull));
    x7_ = XLD((R(5)+0x110ull), 16);
    x_SUBPS(&x7_, XLD((R(5)+0x120ull), 16));
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    XST((R(5)+0x4b0ull), x4_, 16);
    x_MULPS(&x7_, x6_);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x4c0ull), x1_, 16);
    x_ADDPS(&x7_, XLD((R(5)+0x120ull), 16));
    XST((R(5)+0x660ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x4d0ull), x0_, 16);
    XST((R(5)+0x4a0ull), x7_, 16);
    XST((R(5)+0x650ull), x0_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x4e0ull), x3_, 16);
    XST((R(5)+0x6a0ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    XST((R(5)+0x670ull), x4_, 16);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x4f0ull), x5_, 16);
    XST((R(5)+0x690ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x6d0ull), x3_, 16);
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x500ull), x2_, 16);
    XST((R(5)+0x680ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x6c0ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x6b0ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    XST((R(5)+0x520ull), x12_, 16);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(12)), 16), 0);
    x1_ = x8_;
    x6_ = x12_;
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(12)), 16), 85);
    x_ADDPS(&x2_, x0_);
    x_MAXPS(&x1_, x2_);
    XST((R(5)+0x510ull), x1_, 16);
    x_MINPS(&x6_, x1_);
    x_MULPS(&x6_, x14_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_16114a9; }
    goto L_161148f;
L_161148f:
    R(9) = R(3);
    R(1) = (R(5)+0x530ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x16114a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_16114b5;
L_16114a9:
    XST((R(5)+0x540ull), x8_, 16);
    x3_ = x8_;
    goto L_16114b5;
L_16114b5:
    x_ADDPS(&x7_, x6_);
    x_MULPS(&x3_, x9_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x3_, x13_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CVTPS2DQ(&x0_, x7_);
    x_CMPPS(&x3_, x2_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x_ANDPS(&x3_, x10_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x10_);
    x_SUBPS(&x2_, x3_);
    x_SUBPS(&x1_, x0_);
    x0_ = x11_;
    x_MULPS(&x2_, x11_);
    x_SUBPS(&x7_, x1_);
    x_ADDPS(&x0_, x2_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x7_, x2_);
    XST((R(13)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1611516ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16112a0; }
    goto L_161151c;
L_161151c:
    R(13) = LDS64((R(4)+0x910ull));
    goto L_1611524;
L_1611524:
    R(14) = LDS64((R(4)+0x918ull));
    goto L_161152c;
L_161152c:
    R(11) = (R(4)+0x8e0ull);
    R(3) = LD64((R(11)+0x40ull));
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

void F_1611580(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1611580:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff8e8ull);
    { uint64_t a_ = R(4), b_ = 0x7f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x760ull)));
    R(15) = R(9);
    x2_ = XLD((R(5)+0x758ull), 4);
    R(13) = R(8);
    R(7) = LD64((R(5)+0x740ull));
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x10_ = x11_;
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x12_ = t_; }
    x_CVTDQ2PS(&x12_, x12_);
    x_CVTDQ2PS(&x2_, x2_);
    x_SHUFPS(&x12_, x12_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x1_ = x12_;
    x_MULPS(&x1_, x2_);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x14_ = x12_;
    R(0) = (uint32_t)(LD32((R(5)+0x750ull)));
    x_SUBPS(&x14_, x11_);
    R(6) = LD64((R(7)+0x10ull));
    x_DIVPS(&x10_, x1_);
    x_MULPS(&x10_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1611a52; }
    goto L_1611644;
L_1611644:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_161203f; }
    goto L_161164f;
L_161164f:
    x0_ = XLDS(0x1f70090ull, 16);
    x_XORPS(&x8_, x8_);
    x1_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x15_, x15_);
    x6_ = XLDS(0x1f6f1d0ull, 16);
    x13_ = x4_;
    x7_ = XLDS(0x1f6f310ull, 16);
    x_MINPS(&x15_, XLDS(0x1f6f7f0ull, 16));
    R(11) = LD64((R(5)+0x748ull));
    XST((R(5)+0x60ull), x0_, 16);
    x0_ = x11_;
    XST((R(5)+0x90ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    XSTS((R(4)+0x40ull), x6_, 16);
    XST((R(5)+0x80ull), x7_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    goto L_16116c0;
L_16116c0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x50ull);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x9_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x9_);
    XST((R(5)+0x50ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16116e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x5_ = x8_;
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    XST((R(5)+0x610ull), x8_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffff90ull), 16));
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x3e0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x5f0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x_PAND(&x1_, x6_);
    R(0) = LD64((R(13)+0x18ull));
    x6_ = x8_;
    x_CVTDQ2PS(&x0_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x_MULPS(&x0_, x7_);
    x7_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x130ull), x1_, 16);
    x_SHUFPS(&x7_, x7_, 0);
    x_SUBPS(&x5_, x7_);
    XST((R(5)+0x600ull), x0_, 16);
    x0_ = x8_;
    XST((R(5)+0x100ull), x4_, 16);
    x_MULPS(&x0_, x1_);
    x1_ = x8_;
    x_CMPPS(&x7_, x15_, 2);
    x8_ = x5_;
    XST((R(5)+0x120ull), x2_, 16);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x110ull), x3_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x180ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x140ull), x0_, 16);
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x170ull), x3_, 16);
    x_MULPS(&x6_, x1_);
    XST((R(5)+0x150ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    x_MULPS(&x8_, x1_);
    x_ADDPS(&x6_, x4_);
    XST((R(5)+0x190ull), x1_, 16);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(7)+0xa0ull));
    x_ADDPS(&x8_, x2_);
    XST((R(5)+0x160ull), x4_, 16);
    XST((R(5)+0x1a0ull), x8_, 16);
    x_MULPS(&x8_, x5_);
    x_ADDPS(&x8_, x3_);
    XST((R(5)+0x1b0ull), x8_, 16);
    x_MULPS(&x8_, x5_);
    x_ADDPS(&x8_, x4_);
    x4_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x1d0ull), x4_, 16);
    x_ANDPS(&x8_, x7_);
    x_ANDNPS(&x7_, x6_);
    x_ORPS(&x8_, x7_);
    XST((R(5)+0x1c0ull), x8_, 16);
    R(0) = LD64((R(7)+0x80ull));
    R(2) = (R(5)+0x70ull);
    x_XORPS(&x6_, x6_);
    XST((R(5)+0x480ull), x4_, 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XST((R(5)+0x240ull), x11_, 16);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x1e0ull), x1_, 16);
    XST((R(5)+0x470ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x1f0ull), x0_, 16);
    XST((R(5)+0x460ull), x0_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x200ull), x3_, 16);
    XST((R(5)+0x4b0ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x210ull), x5_, 16);
    XST((R(5)+0x4a0ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x640ull), x3_, 16);
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x220ull), x2_, 16);
    XST((R(5)+0x490ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x630ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x620ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 0);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(15)), 16), 85);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x60ull), 16);
    x_PADDD(&x0_, x9_);
    XST((R(5)+0x70ull), x0_, 16);
    x_MAXPS(&x6_, x2_);
    XST((R(5)+0x230ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x1611963ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)), 16);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x7_ = XLD((R(5)+0x80ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x1_ = x3_;
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = x2_;
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x250ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    x3_ = x11_;
    XST((R(5)), x1_, 16);
    x_PAND(&x1_, XLDS((R(4)+0x40ull), 16));
    x_CVTDQ2PS(&x2_, x1_);
    x_MINPS(&x3_, x6_);
    x_MULPS(&x2_, x7_);
    x_MULPS(&x3_, x13_);
    x_MULPS(&x2_, x12_);
    x_ADDPS(&x3_, x8_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CMPPS(&x2_, x4_, 1);
    x_ANDPS(&x2_, XLD((R(5)+0x90ull), 16));
    x_SUBPS(&x4_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x0_ = x3_;
    x6_ = XLDS((R(4)+0x40ull), 16);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLD((R(5)+0x90ull), 16));
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x4_, x14_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x4_, x10_);
    x0_ = x4_;
    x_ADDPS(&x0_, x10_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x4_);
    XST((R(11)+R(3)*4), x3_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1611a47ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16116c0; }
    goto L_1611a4d;
L_1611a4d:
    goto L_161203f;
L_1611a52:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1611ce1; }
    goto L_1611a5a;
L_1611a5a:
    R(0) = (uint32_t)(LD32((R(5)+0x768ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1611a6c; }
    goto L_1611a68;
L_1611a68:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1611a71;
L_1611a6c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1611a71;
L_1611a71:
    x8_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x1_, x1_);
    x1_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x10_);
    x_MULPS(&x1_, x12_);
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x6_, x0_);
    x_CMPPS(&x1_, x6_, 1);
    x_ANDPS(&x1_, x8_);
    x_SUBPS(&x6_, x1_);
    XST((R(5)+0x260ull), x6_, 16);
    x_MULPS(&x6_, x10_);
    x_ADDPS(&x10_, x6_);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_161203f; }
    goto L_1611ab6;
L_1611ab6:
    x9_ = XLDS(0x1f6ff10ull, 16);
    x_SUBPS(&x10_, x6_);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    x7_ = x4_;
    x13_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x14_, x14_);
    R(11) = LD64((R(5)+0x748ull));
    x_XORPS(&x15_, x15_);
    x_SHUFPS(&x7_, x7_, 0);
    goto L_1611af0;
L_1611af0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0xa0ull);
    x0_ = x9_;
    R(1) = (R(5)+0x10ull);
    x_PADDD(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0xa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1611b19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x40ull), 16);
    R(8) = (R(5)+0xb0ull);
    x1_ = XLD((R(5)+0x30ull), 16);
    R(2) = (R(5)+0xc0ull);
    x0_ = XLD((R(5)+0x20ull), 16);
    x3_ = XLD((R(5)+0x10ull), 16);
    XST((R(5)+0x20ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x10ull), 16));
    XST((R(5)+0x10ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x270ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x280ull), x0_, 16);
    XST((R(5)+0x40ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x30ull), x2_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0xb0ull), x14_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x290ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1611bafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0xa0ull));
    XST((R(5)+0x310ull), x11_, 16);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    XST((R(5)+0x2a0ull), x4_, 16);
    XST((R(5)+0x4f0ull), x4_, 16);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x2b0ull), x5_, 16);
    XST((R(5)+0x4e0ull), x5_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x2c0ull), x3_, 16);
    XST((R(5)+0x4d0ull), x3_, 16);
    x2_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    x_ADDPS(&x4_, x2_);
    XST((R(5)+0x2d0ull), x2_, 16);
    XST((R(5)+0x520ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 0);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x550ull), x4_, 16);
    x_MULPS(&x4_, x4_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x540ull), x5_, 16);
    XST((R(5)+0x2f0ull), x0_, 16);
    XST((R(5)+0x500ull), x0_, 16);
    x_MULPS(&x5_, x5_);
    XST((R(5)+0x530ull), x3_, 16);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x5_, x4_);
    XST((R(5)+0x2e0ull), x1_, 16);
    XST((R(5)+0x510ull), x1_, 16);
    x1_ = x15_;
    x_ADDPS(&x5_, x3_);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(15)), 16), 85);
    x_ADDPS(&x0_, x2_);
    x2_ = x11_;
    x_MAXPS(&x1_, x0_);
    XST((R(5)+0x300ull), x1_, 16);
    x_MINPS(&x2_, x1_);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x2_, XLD((R(5)+0xc0ull), 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x8_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x10_);
    x_ADDPS(&x2_, x6_);
    XST((R(11)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1611cd6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1611af0; }
    goto L_1611cdc;
L_1611cdc:
    goto L_161203f;
L_1611ce1:
    STS64((R(4)+0x828ull), R(14));
    R(14) = (uint32_t)(LD32((R(5)+0x770ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1611d73; }
    goto L_1611cf5;
L_1611cf5:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x3_;
    XST((R(5)+0x350ull), x3_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x320ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x8_ = x0_;
    XST((R(5)+0x330ull), x2_, 16);
    x_ANDPS(&x8_, x2_);
    XST((R(5)+0x340ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x8_, x0_);
    XST((R(5)+0x360ull), x8_, 16);
    XST((R(5)+0x370ull), x8_, 16);
    goto L_1611d7f;
L_1611d73:
    XST((R(5)+0x380ull), x11_, 16);
    x8_ = x11_;
    goto L_1611d7f;
L_1611d7f:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1612037; }
    goto L_1611d8a;
L_1611d8a:
    x6_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x0_, x0_);
    x14_ = XLDS(0x1f6ff10ull, 16);
    x13_ = x4_;
    x15_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x7_, x7_);
    x9_ = XLDS(0x1f6f970ull, 16);
    STS64((R(4)+0x820ull), R(12));
    R(12) = LD64((R(5)+0x748ull));
    XSTS((R(4)+0x20ull), x6_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    goto L_1611de0;
L_1611de0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0xd0ull);
    x0_ = x14_;
    R(1) = (R(4)+0x50ull);
    x_PADDD(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0xd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1611e0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x60ull), 16);
    R(8) = (R(5)+0xe0ull);
    x1_ = XLDS((R(4)+0x70ull), 16);
    R(2) = (R(5)+0xf0ull);
    x2_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLDS((R(4)+0x50ull), 16));
    XSTS((R(4)+0x50ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x1_ = x0_;
    XSTS((R(4)+0x70ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x3a0ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x390ull), x3_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x3b0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0xe0ull), x0_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1611eaaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0xa0ull));
    XST((R(5)+0x430ull), x11_, 16);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    XST((R(5)+0x3c0ull), x4_, 16);
    XST((R(5)+0x580ull), x4_, 16);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x3d0ull), x1_, 16);
    XST((R(5)+0x570ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x4c0ull), x0_, 16);
    XST((R(5)+0x560ull), x0_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x3f0ull), x3_, 16);
    XST((R(5)+0x5b0ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x400ull), x5_, 16);
    XST((R(5)+0x5a0ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x5e0ull), x3_, 16);
    x1_ = x7_;
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x410ull), x2_, 16);
    XST((R(5)+0x590ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x5d0ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x5c0ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 0);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(15)), 16), 85);
    x_ADDPS(&x0_, x2_);
    x_MAXPS(&x1_, x0_);
    XST((R(5)+0x420ull), x1_, 16);
    x6_ = x11_;
    x_MINPS(&x6_, x1_);
    x_MULPS(&x6_, x13_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1611fbe; }
    goto L_1611fa4;
L_1611fa4:
    R(9) = R(3);
    R(1) = (R(5)+0x440ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x1611fb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x4_, XLD((R(0)), 16));
    goto L_1611fc8;
L_1611fbe:
    XST((R(5)+0x450ull), x7_, 16);
    x4_ = x7_;
    goto L_1611fc8;
L_1611fc8:
    x2_ = XLD((R(5)+0xf0ull), 16);
    x_ADDPS(&x2_, x6_);
    x_MULPS(&x4_, x8_);
    x6_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x4_, x12_);
    x_CVTPS2DQ(&x0_, x4_);
    x_CVTDQ2PS(&x3_, x0_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CMPPS(&x4_, x3_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_ANDPS(&x4_, x9_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x9_);
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x3_, x10_);
    x_SUBPS(&x2_, x1_);
    x0_ = x3_;
    x_ADDPS(&x0_, x10_);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x2_, x3_);
    XST((R(12)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1612029ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1611de0; }
    goto L_161202f;
L_161202f:
    R(12) = LDS64((R(4)+0x820ull));
    goto L_1612037;
L_1612037:
    R(14) = LDS64((R(4)+0x828ull));
    goto L_161203f;
L_161203f:
    R(11) = (R(4)+0x7f0ull);
    R(3) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1612090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1612090:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff9d8ull);
    { uint64_t a_ = R(4), b_ = 0x700ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x670ull)));
    R(15) = R(9);
    x2_ = XLD((R(5)+0x668ull), 4);
    R(12) = R(8);
    R(7) = LD64((R(5)+0x650ull));
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x8_ = x9_;
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x11_ = t_; }
    x_CVTDQ2PS(&x11_, x11_);
    x_CVTDQ2PS(&x2_, x2_);
    x_SHUFPS(&x11_, x11_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x1_ = x11_;
    x_MULPS(&x1_, x2_);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x12_ = x11_;
    R(0) = (uint32_t)(LD32((R(5)+0x660ull)));
    x_SUBPS(&x12_, x9_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x8_, x1_);
    x_MULPS(&x8_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1612445; }
    goto L_1612159;
L_1612159:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1612a1a; }
    goto L_1612164;
L_1612164:
    x0_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x6_, x6_);
    x1_ = XLDS(0x1f70090ull, 16);
    x10_ = x4_;
    x13_ = XLDS(0x1f6f1d0ull, 16);
    x15_ = x9_;
    x14_ = XLDS(0x1f6f310ull, 16);
    R(6) = LD64((R(5)+0x658ull));
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x30ull), x6_, 16);
    XST((R(5)+0x70ull), x1_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_16121b0;
L_16121b0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x40ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16121d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    R(9) = (R(5)+0x50ull);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(8) = (R(5)+0x60ull);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(1) = (R(5)+0x90ull);
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(2) = R(12);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffff80ull), 16));
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x330ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x500ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x60ull), x6_, 16);
    XST((R(5)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x161225dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0xa0ull));
    x_XORPS(&x6_, x6_);
    XST((R(5)+0x170ull), x9_, 16);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    XST((R(5)+0x510ull), x4_, 16);
    XST((R(5)+0x390ull), x4_, 16);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x520ull), x1_, 16);
    XST((R(5)+0x380ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x120ull), x0_, 16);
    XST((R(5)+0x370ull), x0_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x130ull), x3_, 16);
    XST((R(5)+0x3c0ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x140ull), x5_, 16);
    XST((R(5)+0x3b0ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x3f0ull), x3_, 16);
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x150ull), x2_, 16);
    XST((R(5)+0x3a0ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x3e0ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x3d0ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 0);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(15)), 16), 85);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x70ull), 16);
    x_MAXPS(&x6_, x2_);
    XST((R(5)+0x160ull), x6_, 16);
    x_PADDD(&x0_, x7_);
    R(2) = (R(5)+0x80ull);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XST((R(5)+0x80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1612368ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = x3_;
    XST((R(5)+0xffffffffffffffe0ull), x2_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x3_);
    x3_ = x9_;
    x_MINPS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x180ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    x_PAND(&x1_, x13_);
    x_MULPS(&x3_, x10_);
    x_CVTDQ2PS(&x2_, x1_);
    x_ADDPS(&x3_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x2_, x14_);
    x_MULPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CMPPS(&x2_, x4_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x3_;
    x_ANDPS(&x2_, x15_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x15_);
    x_SUBPS(&x4_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x4_, x12_);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x4_, x8_);
    x0_ = x4_;
    x_ADDPS(&x0_, x8_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_ADDPS(&x3_, x4_);
    XST((R(6)+R(3)*4), x3_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x161243aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16121b0; }
    goto L_1612440;
L_1612440:
    goto L_1612a1a;
L_1612445:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16126d2; }
    goto L_161244d;
L_161244d:
    R(0) = (uint32_t)(LD32((R(5)+0x678ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_161245f; }
    goto L_161245b;
L_161245b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1612464;
L_161245f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1612464;
L_1612464:
    x10_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x2_, x2_);
    x6_ = x8_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, x10_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x6_, x1_);
    XST((R(5)+0x190ull), x1_, 16);
    x_ADDPS(&x8_, x6_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1612a1a; }
    goto L_16124ac;
L_16124ac:
    x11_ = XLDS(0x1f6ff10ull, 16);
    x_SUBPS(&x8_, x6_);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    x7_ = x4_;
    x13_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x14_, x14_);
    R(6) = LD64((R(5)+0x658ull));
    x_XORPS(&x15_, x15_);
    x_SHUFPS(&x7_, x7_, 0);
    goto L_16124e0;
L_16124e0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0xa0ull);
    x0_ = x11_;
    R(1) = (R(5));
    x_PADDD(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0xa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1612509ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x30ull), 16);
    R(9) = (R(5)+0xb0ull);
    x1_ = XLD((R(5)+0x20ull), 16);
    R(8) = (R(5)+0xc0ull);
    x0_ = XLD((R(5)+0x10ull), 16);
    R(1) = (R(5)+0xd0ull);
    x3_ = XLD((R(5)), 16);
    R(2) = R(12);
    XST((R(5)+0x10ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)), 16));
    XST((R(5)), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x1a0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x20ull), x2_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0xc0ull), x14_, 16);
    XST((R(5)+0xb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16125a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0xa0ull));
    XST((R(5)+0x230ull), x9_, 16);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    XST((R(5)+0x1c0ull), x4_, 16);
    XST((R(5)+0x420ull), x4_, 16);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x1d0ull), x5_, 16);
    XST((R(5)+0x410ull), x5_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x1e0ull), x3_, 16);
    XST((R(5)+0x400ull), x3_, 16);
    x2_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    x_ADDPS(&x4_, x2_);
    XST((R(5)+0x1f0ull), x2_, 16);
    XST((R(5)+0x550ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 0);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x460ull), x4_, 16);
    x_MULPS(&x4_, x4_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x450ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    XST((R(5)+0x210ull), x0_, 16);
    XST((R(5)+0x530ull), x0_, 16);
    XST((R(5)+0x440ull), x3_, 16);
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x200ull), x1_, 16);
    XST((R(5)+0x540ull), x1_, 16);
    x1_ = x15_;
    x_ADDPS(&x5_, x3_);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(15)), 16), 85);
    x_ADDPS(&x2_, x0_);
    x_MAXPS(&x1_, x2_);
    x2_ = x9_;
    XST((R(5)+0x220ull), x1_, 16);
    x_MINPS(&x2_, x1_);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x2_, XLD((R(5)+0xd0ull), 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x10_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x2_, x6_);
    XST((R(6)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16126c7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16124e0; }
    goto L_16126cd;
L_16126cd:
    goto L_1612a1a;
L_16126d2:
    R(6) = (uint32_t)(LD32((R(5)+0x680ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1612759; }
    goto L_16126dc;
L_16126dc:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x3_;
    XST((R(5)+0x270ull), x3_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x240ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x10_ = x0_;
    XST((R(5)+0x250ull), x2_, 16);
    x_ANDPS(&x10_, x2_);
    XST((R(5)+0x260ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x10_, x0_);
    XST((R(5)+0x280ull), x10_, 16);
    XST((R(5)+0x290ull), x10_, 16);
    goto L_1612765;
L_1612759:
    XST((R(5)+0x2a0ull), x9_, 16);
    x10_ = x9_;
    goto L_1612765;
L_1612765:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1612a1a; }
    goto L_1612770;
L_1612770:
    x6_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x0_, x0_);
    x14_ = XLDS(0x1f6ff10ull, 16);
    x13_ = x4_;
    x15_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x7_, x7_);
    x12_ = XLDS(0x1f6f970ull, 16);
    STS64((R(4)+0x730ull), R(13));
    R(13) = LD64((R(5)+0x658ull));
    XSTS((R(4)+0x20ull), x6_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    goto L_16127c0;
L_16127c0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0xe0ull);
    x0_ = x14_;
    R(1) = (R(4)+0x40ull);
    x_PADDD(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0xe0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16127eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (R(5)+0xf0ull);
    x1_ = XLDS((R(4)+0x60ull), 16);
    R(8) = (R(5)+0x100ull);
    x2_ = XLDS((R(4)+0x40ull), 16);
    R(1) = (R(5)+0x110ull);
    XSTS((R(4)+0x50ull), x1_, 16);
    R(2) = R(12);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLDS((R(4)+0x40ull), 16));
    XSTS((R(4)+0x40ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLDS((R(4)+0x70ull), 16);
    x1_ = x0_;
    XSTS((R(4)+0x60ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x2c0ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x2b0ull), x3_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0xf0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x100ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x161288eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0xa0ull));
    XST((R(5)+0x340ull), x9_, 16);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    XST((R(5)+0x2d0ull), x4_, 16);
    XST((R(5)+0x490ull), x4_, 16);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x2e0ull), x1_, 16);
    XST((R(5)+0x480ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x2f0ull), x0_, 16);
    XST((R(5)+0x470ull), x0_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x300ull), x3_, 16);
    XST((R(5)+0x4c0ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x310ull), x5_, 16);
    XST((R(5)+0x4b0ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x4f0ull), x3_, 16);
    x1_ = x7_;
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x320ull), x2_, 16);
    XST((R(5)+0x4a0ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x4e0ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x4d0ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 0);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(15)), 16), 85);
    x_ADDPS(&x0_, x2_);
    x_MAXPS(&x1_, x0_);
    XST((R(5)+0x430ull), x1_, 16);
    x6_ = x9_;
    x_MINPS(&x6_, x1_);
    x_MULPS(&x6_, x13_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_16129a0; }
    goto L_1612987;
L_1612987:
    R(9) = R(3);
    R(1) = (R(5)+0x350ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x161299bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x4_, XLD((R(0)), 16));
    goto L_16129aa;
L_16129a0:
    XST((R(5)+0x360ull), x7_, 16);
    x4_ = x7_;
    goto L_16129aa;
L_16129aa:
    x2_ = XLD((R(5)+0x110ull), 16);
    x_ADDPS(&x2_, x6_);
    x_MULPS(&x4_, x10_);
    x6_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x4_, x11_);
    x_CVTPS2DQ(&x0_, x4_);
    x_CVTDQ2PS(&x3_, x0_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CMPPS(&x4_, x3_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_ANDPS(&x4_, x12_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x12_);
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x3_, x8_);
    x_SUBPS(&x2_, x1_);
    x0_ = x3_;
    x_ADDPS(&x0_, x8_);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x2_, x3_);
    XST((R(13)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1612a0cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16127c0; }
    goto L_1612a12;
L_1612a12:
    R(13) = LDS64((R(4)+0x730ull));
    goto L_1612a1a;
L_1612a1a:
    R(11) = (R(4)+0x700ull);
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1612a70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1612a70:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff9c8ull);
    { uint64_t a_ = R(4), b_ = 0x710ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x680ull)));
    R(15) = R(9);
    x2_ = XLD((R(5)+0x678ull), 4);
    R(12) = R(8);
    R(7) = LD64((R(5)+0x660ull));
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x9_ = x10_;
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x12_ = t_; }
    x_CVTDQ2PS(&x12_, x12_);
    x_CVTDQ2PS(&x2_, x2_);
    x_SHUFPS(&x12_, x12_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x1_ = x12_;
    x_MULPS(&x1_, x2_);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x13_ = x12_;
    R(0) = (uint32_t)(LD32((R(5)+0x670ull)));
    x_SUBPS(&x13_, x10_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x9_, x1_);
    x_MULPS(&x9_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1612e2a; }
    goto L_1612b35;
L_1612b35:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1613406; }
    goto L_1612b40;
L_1612b40:
    x0_ = XLDS(0x1f70090ull, 16);
    x_XORPS(&x6_, x6_);
    x1_ = XLDS(0x1f6ff10ull, 16);
    x11_ = x4_;
    x14_ = XLDS(0x1f6f1d0ull, 16);
    x15_ = XLDS(0x1f6f310ull, 16);
    R(11) = LD64((R(5)+0x668ull));
    XST((R(5)+0x60ull), x0_, 16);
    x0_ = x10_;
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x40ull), x6_, 16);
    x_SHUFPS(&x11_, x11_, 0);
    goto L_1612b90;
L_1612b90:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x50ull);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x7_);
    XST((R(5)+0x50ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1612bb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffff90ull), 16));
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x1_ = x3_;
    x0_ = x2_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x340ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x510ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x0_ = x14_;
    R(0) = LD64((R(7)+0xa0ull));
    x_PAND(&x0_, x1_);
    x8_ = XLD((R(12)+0xcull), 4);
    x_CVTDQ2PS(&x1_, x0_);
    XST((R(5)+0x530ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    x_MULPS(&x1_, x15_);
    x_SHUFPS(&x8_, x8_, 0);
    XST((R(5)+0xa0ull), x8_, 16);
    XST((R(5)+0xb0ull), x4_, 16);
    XST((R(5)+0x520ull), x1_, 16);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0xc0ull), x1_, 16);
    XST((R(5)+0x390ull), x1_, 16);
    XST((R(5)+0x3a0ull), x4_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0xd0ull), x0_, 16);
    XST((R(5)+0x380ull), x0_, 16);
    XST((R(5)+0x120ull), x10_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0xe0ull), x3_, 16);
    XST((R(5)+0x3d0ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0xf0ull), x5_, 16);
    XST((R(5)+0x3c0ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x400ull), x3_, 16);
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0x3b0ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x3f0ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x3e0ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 0);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(15)), 16), 85);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x60ull), 16);
    x_PADDD(&x0_, x7_);
    x_MAXPS(&x6_, x2_);
    XST((R(5)+0x110ull), x6_, 16);
    R(2) = (R(5)+0x70ull);
    XST((R(5)+0x70ull), x0_, 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x1612d49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)), 16);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = x3_;
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x3_);
    x3_ = x10_;
    x_MINPS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x40ull), 16);
    XST((R(5)+0x130ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    x_MULPS(&x3_, x11_);
    x0_ = x14_;
    x_PAND(&x0_, x1_);
    XST((R(5)), x1_, 16);
    x_CVTDQ2PS(&x2_, x0_);
    x_ADDPS(&x3_, x8_);
    x_MULPS(&x2_, x15_);
    x_MULPS(&x2_, x12_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CMPPS(&x2_, x4_, 1);
    x_ANDPS(&x2_, XLDS((R(4)+0x20ull), 16));
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x3_;
    x_SUBPS(&x4_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x4_, x13_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x4_, x9_);
    x0_ = x4_;
    x_ADDPS(&x0_, x9_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x4_);
    XST((R(11)+R(3)*4), x3_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1612e1full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1612b90; }
    goto L_1612e25;
L_1612e25:
    goto L_1613406;
L_1612e2a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16130b4; }
    goto L_1612e32;
L_1612e32:
    R(0) = (uint32_t)(LD32((R(5)+0x688ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1612e44; }
    goto L_1612e40;
L_1612e40:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1612e49;
L_1612e44:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1612e49;
L_1612e49:
    x11_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x1_, x1_);
    x1_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x1_, x12_);
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x7_, x0_);
    x_CMPPS(&x1_, x7_, 1);
    x_ANDPS(&x1_, x11_);
    x_SUBPS(&x7_, x1_);
    XST((R(5)+0x140ull), x7_, 16);
    x_MULPS(&x7_, x9_);
    x8_ = x7_;
    x_ADDPS(&x8_, x9_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1613406; }
    goto L_1612e92;
L_1612e92:
    x12_ = XLDS(0x1f6ff10ull, 16);
    x_SUBPS(&x8_, x7_);
    x13_ = XLDS(0x1f6f1d0ull, 16);
    x9_ = x4_;
    x14_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x15_, x15_);
    R(11) = LD64((R(5)+0x668ull));
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1612ed0;
L_1612ed0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x80ull);
    x0_ = x12_;
    R(1) = (R(5)+0x10ull);
    x_PADDD(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1612ef9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x20ull), 16);
    x1_ = XLD((R(5)+0x30ull), 16);
    x2_ = XLD((R(5)+0x10ull), 16);
    XST((R(5)+0x20ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0x10ull), 16));
    XST((R(5)+0x10ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x40ull), 16);
    XST((R(5)+0x30ull), x0_, 16);
    x1_ = x0_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x160ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x150ull), x3_, 16);
    XST((R(5)+0x40ull), x1_, 16);
    x_PAND(&x1_, x13_);
    R(0) = LD64((R(7)+0xa0ull));
    x6_ = XLD((R(12)+0xcull), 4);
    x_CVTDQ2PS(&x0_, x1_);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    x_MULPS(&x0_, x14_);
    x_SHUFPS(&x6_, x6_, 0);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x170ull), x0_, 16);
    XST((R(5)+0x1b0ull), x1_, 16);
    XST((R(5)+0x420ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x1c0ull), x0_, 16);
    XST((R(5)+0x410ull), x0_, 16);
    XST((R(5)+0x180ull), x15_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x1d0ull), x3_, 16);
    XST((R(5)+0x560ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    XST((R(5)+0x190ull), x6_, 16);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x1e0ull), x5_, 16);
    XST((R(5)+0x550ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x470ull), x3_, 16);
    x_XORPS(&x1_, x1_);
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x1f0ull), x2_, 16);
    XST((R(5)+0x540ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x460ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x450ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    XST((R(5)+0x1a0ull), x4_, 16);
    XST((R(5)+0x430ull), x4_, 16);
    XST((R(5)+0x210ull), x10_, 16);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 0);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(15)), 16), 85);
    x_ADDPS(&x0_, x2_);
    x2_ = x10_;
    x_MAXPS(&x1_, x0_);
    x_MINPS(&x2_, x1_);
    XST((R(5)+0x200ull), x1_, 16);
    x_MULPS(&x2_, x9_);
    x_ADDPS(&x2_, x6_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x2_, x7_);
    XST((R(11)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16130a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1612ed0; }
    goto L_16130af;
L_16130af:
    goto L_1613406;
L_16130b4:
    STS64((R(4)+0x740ull), R(6));
    R(6) = (uint32_t)(LD32((R(5)+0x690ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1613143; }
    goto L_16130c6;
L_16130c6:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x3_;
    XST((R(5)+0x250ull), x3_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x220ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x11_ = x0_;
    XST((R(5)+0x230ull), x2_, 16);
    x_ANDPS(&x11_, x2_);
    XST((R(5)+0x240ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x11_, x0_);
    XST((R(5)+0x260ull), x11_, 16);
    XST((R(5)+0x270ull), x11_, 16);
    goto L_161314f;
L_1613143:
    XST((R(5)+0x280ull), x10_, 16);
    x11_ = x10_;
    goto L_161314f;
L_161314f:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16133fe; }
    goto L_161315a;
L_161315a:
    x6_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x0_, x0_);
    x7_ = XLDS(0x1f6f310ull, 16);
    x14_ = x4_;
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x8_, x8_);
    x13_ = XLDS(0x1f6f970ull, 16);
    STS64((R(4)+0x748ull), R(13));
    R(13) = LD64((R(5)+0x668ull));
    XSTS((R(4)+0x30ull), x6_, 16);
    XSTS((R(4)+0x20ull), x7_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_SHUFPS(&x14_, x14_, 0);
    goto L_16131b0;
L_16131b0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x90ull);
    x0_ = x15_;
    R(1) = (R(4)+0x50ull);
    x_PADDD(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16131daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x60ull), 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x2_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLDS((R(4)+0x50ull), 16));
    XSTS((R(4)+0x50ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    x1_ = x0_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x2a0ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x290ull), x3_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_PAND(&x1_, x6_);
    R(0) = LD64((R(7)+0xa0ull));
    x6_ = x10_;
    x_CVTDQ2PS(&x0_, x1_);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    x_MULPS(&x0_, x7_);
    x7_ = XLD((R(12)+0xcull), 4);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x2b0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(5)+0x2c0ull), x0_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x300ull), x0_, 16);
    XST((R(5)+0x480ull), x0_, 16);
    XST((R(5)+0x2f0ull), x1_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x310ull), x3_, 16);
    XST((R(5)+0x4d0ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    XST((R(5)+0x490ull), x1_, 16);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x320ull), x5_, 16);
    XST((R(5)+0x4c0ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x500ull), x3_, 16);
    x1_ = x8_;
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x330ull), x2_, 16);
    XST((R(5)+0x4b0ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x4f0ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x4e0ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    x_SHUFPS(&x7_, x7_, 0);
    XST((R(5)+0x2d0ull), x7_, 16);
    XST((R(5)+0x2e0ull), x4_, 16);
    XST((R(5)+0x4a0ull), x4_, 16);
    XST((R(5)+0x350ull), x10_, 16);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 0);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(15)), 16), 85);
    x_ADDPS(&x0_, x2_);
    x_MAXPS(&x1_, x0_);
    XST((R(5)+0x440ull), x1_, 16);
    x_MINPS(&x6_, x1_);
    x_MULPS(&x6_, x14_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1613383; }
    goto L_161336a;
L_161336a:
    R(9) = R(3);
    R(1) = (R(5)+0x360ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x161337eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_161338f;
L_1613383:
    XST((R(5)+0x370ull), x8_, 16);
    x3_ = x8_;
    goto L_161338f;
L_161338f:
    x_ADDPS(&x6_, x7_);
    x_MULPS(&x3_, x11_);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x_CMPPS(&x3_, x2_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x6_;
    x_ANDPS(&x3_, x13_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x13_);
    x_SUBPS(&x2_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x9_);
    x_SUBPS(&x6_, x1_);
    x0_ = x2_;
    x_ADDPS(&x0_, x9_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x6_, x2_);
    XST((R(13)+R(3)*4), x6_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16133f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16131b0; }
    goto L_16133f6;
L_16133f6:
    R(13) = LDS64((R(4)+0x748ull));
    goto L_16133fe;
L_16133fe:
    R(6) = LDS64((R(4)+0x740ull));
    goto L_1613406;
L_1613406:
    R(11) = (R(4)+0x710ull);
    R(3) = LD64((R(11)+0x40ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1613460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1613460:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff9c8ull);
    { uint64_t a_ = R(4), b_ = 0x710ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x680ull)));
    R(12) = R(9);
    x2_ = XLD((R(5)+0x678ull), 4);
    R(15) = R(8);
    R(7) = LD64((R(5)+0x660ull));
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x9_ = x10_;
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x12_ = t_; }
    x_CVTDQ2PS(&x12_, x12_);
    x_CVTDQ2PS(&x2_, x2_);
    x_SHUFPS(&x12_, x12_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x1_ = x12_;
    x_MULPS(&x1_, x2_);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x13_ = x12_;
    R(0) = (uint32_t)(LD32((R(5)+0x670ull)));
    x_SUBPS(&x13_, x10_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x9_, x1_);
    x_MULPS(&x9_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_161382d; }
    goto L_1613525;
L_1613525:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1613e2a; }
    goto L_1613530;
L_1613530:
    x0_ = XLDS(0x1f70090ull, 16);
    x_XORPS(&x6_, x6_);
    x1_ = XLDS(0x1f6ff10ull, 16);
    x11_ = x4_;
    x14_ = XLDS(0x1f6f1d0ull, 16);
    x15_ = XLDS(0x1f6f310ull, 16);
    R(11) = LD64((R(5)+0x668ull));
    XST((R(5)+0x60ull), x0_, 16);
    x0_ = x10_;
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x40ull), x6_, 16);
    x_SHUFPS(&x11_, x11_, 0);
    goto L_1613580;
L_1613580:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x50ull);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x7_);
    XST((R(5)+0x50ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16135a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffff90ull), 16));
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x1_ = x3_;
    x0_ = x2_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x340ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x510ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x0_ = x14_;
    R(0) = LD64((R(7)+0xa0ull));
    x_PAND(&x0_, x1_);
    x1_ = XLD((R(15)+0x8ull), 4);
    x8_ = XLD((R(15)+0xcull), 4);
    x_CVTDQ2PS(&x2_, x0_);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    x_MULPS(&x2_, x15_);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x8_, x1_);
    XST((R(5)+0x530ull), x6_, 16);
    XST((R(5)+0x520ull), x2_, 16);
    x_XORPS(&x6_, x6_);
    XST((R(5)+0xb0ull), x4_, 16);
    XST((R(5)+0x3a0ull), x4_, 16);
    x_MULPS(&x8_, x2_);
    x_ADDPS(&x8_, x1_);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0xc0ull), x1_, 16);
    XST((R(5)+0x390ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0xd0ull), x0_, 16);
    XST((R(5)+0x380ull), x0_, 16);
    XST((R(5)+0xa0ull), x8_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0xe0ull), x3_, 16);
    XST((R(5)+0x3d0ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0xf0ull), x5_, 16);
    XST((R(5)+0x3c0ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x400ull), x3_, 16);
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0x3b0ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x3f0ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x3e0ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(12)), 16), 0);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(12)), 16), 85);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x60ull), 16);
    R(2) = (R(5)+0x70ull);
    x_MAXPS(&x6_, x2_);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x120ull), x10_, 16);
    XST((R(5)+0x110ull), x6_, 16);
    XST((R(5)+0x70ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1613750ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)), 16);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x1_ = x3_;
    x0_ = x2_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    XST((R(5)+0x130ull), x1_, 16);
    x3_ = x10_;
    x_PXOR(&x1_, x0_);
    x_MINPS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x40ull), 16);
    XST((R(5)), x1_, 16);
    x_PAND(&x1_, x14_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x3_, x11_);
    x_MULPS(&x2_, x15_);
    x_ADDPS(&x3_, x8_);
    x_MULPS(&x2_, x12_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CMPPS(&x2_, x4_, 1);
    x_ANDPS(&x2_, XLDS((R(4)+0x20ull), 16));
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x3_;
    x_SUBPS(&x4_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x4_, x13_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x4_, x9_);
    x0_ = x4_;
    x_ADDPS(&x0_, x9_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x4_);
    XST((R(11)+R(3)*4), x3_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1613822ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1613580; }
    goto L_1613828;
L_1613828:
    goto L_1613e2a;
L_161382d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1613ac8; }
    goto L_1613835;
L_1613835:
    R(0) = (uint32_t)(LD32((R(5)+0x688ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1613847; }
    goto L_1613843;
L_1613843:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_161384c;
L_1613847:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_161384c;
L_161384c:
    x11_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x1_, x1_);
    x1_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x1_, x12_);
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x7_, x0_);
    x_CMPPS(&x1_, x7_, 1);
    x_ANDPS(&x1_, x11_);
    x_SUBPS(&x7_, x1_);
    XST((R(5)+0x140ull), x7_, 16);
    x_MULPS(&x7_, x9_);
    x8_ = x7_;
    x_ADDPS(&x8_, x9_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1613e2a; }
    goto L_1613895;
L_1613895:
    x12_ = XLDS(0x1f6ff10ull, 16);
    x_SUBPS(&x8_, x7_);
    x13_ = XLDS(0x1f6f1d0ull, 16);
    x9_ = x4_;
    x14_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x15_, x15_);
    R(11) = LD64((R(5)+0x668ull));
    x_SHUFPS(&x9_, x9_, 0);
    goto L_16138d0;
L_16138d0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x80ull);
    x0_ = x12_;
    R(1) = (R(5)+0x10ull);
    x_PADDD(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16138f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x20ull), 16);
    x1_ = XLD((R(5)+0x30ull), 16);
    x2_ = XLD((R(5)+0x10ull), 16);
    XST((R(5)+0x20ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0x10ull), 16));
    XST((R(5)+0x10ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x40ull), 16);
    XST((R(5)+0x30ull), x0_, 16);
    x1_ = x0_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x160ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x150ull), x3_, 16);
    XST((R(5)+0x40ull), x1_, 16);
    x_PAND(&x1_, x13_);
    R(0) = LD64((R(7)+0xa0ull));
    x6_ = XLD((R(15)+0xcull), 4);
    x_CVTDQ2PS(&x2_, x1_);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    x1_ = XLD((R(15)+0x8ull), 4);
    x_MULPS(&x2_, x14_);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x6_, x1_);
    XST((R(5)+0x180ull), x15_, 16);
    XST((R(5)+0x170ull), x2_, 16);
    XST((R(5)+0x1a0ull), x4_, 16);
    XST((R(5)+0x430ull), x4_, 16);
    x_MULPS(&x6_, x2_);
    x_ADDPS(&x6_, x1_);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x1b0ull), x1_, 16);
    XST((R(5)+0x420ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x1c0ull), x0_, 16);
    XST((R(5)+0x410ull), x0_, 16);
    XST((R(5)+0x190ull), x6_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x1d0ull), x3_, 16);
    XST((R(5)+0x560ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x1e0ull), x5_, 16);
    XST((R(5)+0x550ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x470ull), x3_, 16);
    x_XORPS(&x1_, x1_);
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x1f0ull), x2_, 16);
    XST((R(5)+0x540ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x460ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x450ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(12)), 16), 0);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(12)), 16), 85);
    x_ADDPS(&x0_, x2_);
    x_MAXPS(&x1_, x0_);
    XST((R(5)+0x200ull), x1_, 16);
    x2_ = x10_;
    x_MINPS(&x2_, x1_);
    XST((R(5)+0x210ull), x10_, 16);
    x_MULPS(&x2_, x9_);
    x_ADDPS(&x2_, x6_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x2_, x7_);
    XST((R(11)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1613abdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16138d0; }
    goto L_1613ac3;
L_1613ac3:
    goto L_1613e2a;
L_1613ac8:
    STS64((R(4)+0x740ull), R(6));
    R(6) = (uint32_t)(LD32((R(5)+0x690ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1613b57; }
    goto L_1613ada;
L_1613ada:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x3_;
    XST((R(5)+0x250ull), x3_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x220ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x11_ = x0_;
    XST((R(5)+0x230ull), x2_, 16);
    x_ANDPS(&x11_, x2_);
    XST((R(5)+0x240ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x11_, x0_);
    XST((R(5)+0x260ull), x11_, 16);
    XST((R(5)+0x270ull), x11_, 16);
    goto L_1613b63;
L_1613b57:
    XST((R(5)+0x280ull), x10_, 16);
    x11_ = x10_;
    goto L_1613b63;
L_1613b63:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1613e22; }
    goto L_1613b6e;
L_1613b6e:
    x6_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x0_, x0_);
    x7_ = XLDS(0x1f6f310ull, 16);
    x14_ = x4_;
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x8_, x8_);
    x13_ = XLDS(0x1f6f970ull, 16);
    STS64((R(4)+0x748ull), R(13));
    R(13) = LD64((R(5)+0x668ull));
    XSTS((R(4)+0x30ull), x6_, 16);
    XSTS((R(4)+0x20ull), x7_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_SHUFPS(&x14_, x14_, 0);
    goto L_1613bc0;
L_1613bc0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x90ull);
    x0_ = x15_;
    R(1) = (R(4)+0x50ull);
    x_PADDD(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1613beaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x60ull), 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x2_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLDS((R(4)+0x50ull), 16));
    XSTS((R(4)+0x50ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    x1_ = x0_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x2a0ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_PAND(&x1_, x6_);
    R(0) = LD64((R(7)+0xa0ull));
    x_CVTDQ2PS(&x2_, x1_);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    x1_ = XLD((R(15)+0x8ull), 4);
    x_MULPS(&x2_, x7_);
    x7_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x2c0ull), x0_, 16);
    XST((R(5)+0x2b0ull), x2_, 16);
    x_SHUFPS(&x7_, x7_, 0);
    x_SUBPS(&x7_, x1_);
    XST((R(5)+0x290ull), x3_, 16);
    XST((R(5)+0x2e0ull), x4_, 16);
    XST((R(5)+0x4a0ull), x4_, 16);
    x_MULPS(&x7_, x2_);
    x_ADDPS(&x7_, x1_);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x2f0ull), x1_, 16);
    XST((R(5)+0x490ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x300ull), x0_, 16);
    XST((R(5)+0x480ull), x0_, 16);
    XST((R(5)+0x2d0ull), x7_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x310ull), x3_, 16);
    XST((R(5)+0x4d0ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x320ull), x5_, 16);
    XST((R(5)+0x4c0ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x500ull), x3_, 16);
    x1_ = x8_;
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x330ull), x2_, 16);
    XST((R(5)+0x4b0ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x4f0ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x4e0ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(12)), 16), 0);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(12)), 16), 85);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x350ull), x10_, 16);
    x6_ = x10_;
    x_MAXPS(&x1_, x0_);
    XST((R(5)+0x440ull), x1_, 16);
    x_MINPS(&x6_, x1_);
    x_MULPS(&x6_, x14_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1613da7; }
    goto L_1613d8e;
L_1613d8e:
    R(9) = R(3);
    R(1) = (R(5)+0x360ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1613da2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_1613db3;
L_1613da7:
    XST((R(5)+0x370ull), x8_, 16);
    x3_ = x8_;
    goto L_1613db3;
L_1613db3:
    x_ADDPS(&x6_, x7_);
    x_MULPS(&x3_, x11_);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x_CMPPS(&x3_, x2_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x6_;
    x_ANDPS(&x3_, x13_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x13_);
    x_SUBPS(&x2_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x9_);
    x_SUBPS(&x6_, x1_);
    x0_ = x2_;
    x_ADDPS(&x0_, x9_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x6_, x2_);
    XST((R(13)+R(3)*4), x6_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1613e14ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1613bc0; }
    goto L_1613e1a;
L_1613e1a:
    R(13) = LDS64((R(4)+0x748ull));
    goto L_1613e22;
L_1613e22:
    R(6) = LDS64((R(4)+0x740ull));
    goto L_1613e2a;
L_1613e2a:
    R(11) = (R(4)+0x710ull);
    R(3) = LD64((R(11)+0x40ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1613e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1613e80:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff7f8ull);
    { uint64_t a_ = R(4), b_ = 0x8e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x850ull)));
    R(12) = R(9);
    x2_ = XLD((R(5)+0x848ull), 4);
    R(15) = R(8);
    R(7) = LD64((R(5)+0x830ull));
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = x11_;
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x13_ = t_; }
    x_CVTDQ2PS(&x13_, x13_);
    x_CVTDQ2PS(&x2_, x2_);
    x_SHUFPS(&x13_, x13_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x1_ = x13_;
    x_MULPS(&x1_, x2_);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x15_ = x13_;
    R(0) = (uint32_t)(LD32((R(5)+0x840ull)));
    x_SUBPS(&x15_, x11_);
    R(6) = LD64((R(7)+0x10ull));
    x_DIVPS(&x12_, x1_);
    x_MULPS(&x12_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1614443; }
    goto L_1613f44;
L_1613f44:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1614a7c; }
    goto L_1613f4f;
L_1613f4f:
    x0_ = XLDS(0x1f70090ull, 16);
    x_XORPS(&x8_, x8_);
    x_MINPS(&x8_, XLDS(0x1f6f7f0ull, 16));
    R(11) = LD64((R(5)+0x838ull));
    x1_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x7_, x7_);
    x6_ = XLDS(0x1f6f1d0ull, 16);
    x14_ = x4_;
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = x11_;
    XSTS((R(4)+0x60ull), x8_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(4)+0x70ull), x7_, 16);
    XST((R(5)+0xffffffffffffff80ull), x6_, 16);
    x_SHUFPS(&x14_, x14_, 0);
    XSTS((R(4)+0x30ull), x0_, 16);
    goto L_1613fc0;
L_1613fc0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0xa0ull);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    x10_ = XLD((R(0)+R(3)*4), 16);
    x0_ = x10_;
    x_PADDD(&x0_, x1_);
    XST((R(5)+0xa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1613feeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x1_ = XLD((R(5)), 16);
    x2_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    XST((R(5)+0x700ull), x7_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x10ull), 16);
    XST((R(5)), x0_, 16);
    x1_ = x0_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    XST((R(5)+0x490ull), x3_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x6e0ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x10ull), x1_, 16);
    x_PAND(&x6_, x1_);
    R(0) = LD64((R(15)+0x10ull));
    x_CVTDQ2PS(&x9_, x6_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x5_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x9_, XLDS((R(4)+0x50ull), 16));
    XST((R(5)+0x160ull), x5_, 16);
    x_MULPS(&x5_, x7_);
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x130ull), x3_, 16);
    XST((R(5)+0x150ull), x1_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x140ull), x2_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x190ull), x4_, 16);
    XST((R(5)+0x1b0ull), x1_, 16);
    XST((R(5)+0x6f0ull), x9_, 16);
    XST((R(5)+0x170ull), x5_, 16);
    x_MULPS(&x5_, x7_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x1a0ull), x2_, 16);
    XST((R(5)+0x180ull), x5_, 16);
    x_MULPS(&x5_, x7_);
    x_SUBPS(&x7_, x6_);
    x_CMPPS(&x6_, x8_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 0);
    R(0) = LD64((R(15)+0x18ull));
    XST((R(5)+0x1c0ull), x3_, 16);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    XST((R(5)+0x1d0ull), x3_, 16);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x7_, x3_);
    XST((R(5)+0x1e0ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    XST((R(5)+0x200ull), x3_, 16);
    x_ADDPS(&x7_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x1f0ull), x4_, 16);
    x_ANDPS(&x7_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x7_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x8_ = XLDS((R(4)+0x70ull), 16);
    XST((R(5)+0x220ull), x2_, 16);
    x5_ = x8_;
    x_MULPS(&x2_, x8_);
    XST((R(5)+0x210ull), x1_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x270ull), x1_, 16);
    XST((R(5)+0x230ull), x2_, 16);
    x_MULPS(&x2_, x8_);
    x_SUBPS(&x8_, x6_);
    x_CMPPS(&x6_, XLDS((R(4)+0x60ull), 16), 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_ADDPS(&x2_, x3_);
    x0_ = x8_;
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x260ull), x3_, 16);
    x_MULPS(&x5_, x2_);
    XST((R(5)+0x240ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x280ull), x2_, 16);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(7)+0xa0ull));
    XST((R(5)+0x250ull), x4_, 16);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x290ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x8_, x0_);
    XST((R(5)+0x2a0ull), x0_, 16);
    x_ADDPS(&x8_, x4_);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    XST((R(5)+0x2c0ull), x4_, 16);
    XST((R(5)+0x730ull), x4_, 16);
    x1_ = XLD((R(0)+R(3)*4), 16);
    x_ANDPS(&x8_, x6_);
    R(0) = LD64((R(7)+0x60ull));
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x8_, x6_);
    XST((R(5)+0x2d0ull), x1_, 16);
    x_SUBPS(&x8_, x7_);
    XST((R(5)+0x720ull), x1_, 16);
    x_XORPS(&x6_, x6_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x2e0ull), x0_, 16);
    XST((R(5)+0x710ull), x0_, 16);
    x_MULPS(&x8_, x9_);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x2f0ull), x3_, 16);
    XST((R(5)+0x580ull), x3_, 16);
    x_ADDPS(&x8_, x7_);
    x_ADDPS(&x3_, x4_);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x300ull), x5_, 16);
    XST((R(5)+0x570ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x5b0ull), x3_, 16);
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x310ull), x2_, 16);
    XST((R(5)+0x560ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x5a0ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x590ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    XST((R(5)+0x2b0ull), x8_, 16);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(12)), 16), 0);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(12)), 16), 85);
    x_ADDPS(&x0_, x2_);
    x_PADDD(&x10_, XLDS((R(4)+0x20ull), 16));
    R(2) = (R(5)+0xb0ull);
    x_MAXPS(&x6_, x0_);
    R(1) = (R(5)+0x20ull);
    XST((R(5)+0x330ull), x11_, 16);
    XST((R(5)+0x320ull), x6_, 16);
    XST((R(5)+0xb0ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x1614356ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x50ull), 16);
    x1_ = XLD((R(5)+0x40ull), 16);
    x0_ = XLD((R(5)+0x30ull), 16);
    x3_ = XLD((R(5)+0x20ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x20ull), 16));
    XST((R(5)+0x20ull), x0_, 16);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x30ull), x1_, 16);
    x1_ = x3_;
    XST((R(5)+0x40ull), x2_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x3_);
    x3_ = x11_;
    x_MINPS(&x3_, x6_);
    x6_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(5)+0x340ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_PAND(&x0_, x1_);
    x_MULPS(&x3_, x14_);
    x_CVTDQ2PS(&x2_, x0_);
    x_ADDPS(&x3_, x8_);
    XST((R(5)+0x50ull), x1_, 16);
    x_MULPS(&x2_, XLDS((R(4)+0x50ull), 16));
    x8_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x2_, x13_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CMPPS(&x2_, x4_, 1);
    x_ANDPS(&x2_, XLDS((R(4)+0x30ull), 16));
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x3_;
    x_SUBPS(&x4_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLDS((R(4)+0x30ull), 16));
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x4_, x15_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x4_, x12_);
    x0_ = x4_;
    x_ADDPS(&x0_, x12_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x4_);
    XST((R(11)+R(3)*4), x3_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1614438ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1613fc0; }
    goto L_161443e;
L_161443e:
    goto L_1614a7c;
L_1614443:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16146e7; }
    goto L_161444b;
L_161444b:
    R(0) = (uint32_t)(LD32((R(5)+0x858ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_161445d; }
    goto L_1614459;
L_1614459:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1614462;
L_161445d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1614462;
L_1614462:
    x9_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x2_, x2_);
    x7_ = x12_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x2_, x13_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, x9_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x7_, x1_);
    XST((R(5)+0x350ull), x1_, 16);
    x6_ = x7_;
    x_ADDPS(&x6_, x12_);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1614a7c; }
    goto L_16144ad;
L_16144ad:
    x10_ = XLDS(0x1f6ff10ull, 16);
    x_SUBPS(&x6_, x7_);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    x8_ = x4_;
    x13_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x14_, x14_);
    R(11) = LD64((R(5)+0x838ull));
    x_XORPS(&x15_, x15_);
    x_SHUFPS(&x8_, x8_, 0);
    goto L_16144e2;
L_16144e2:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0xc0ull);
    x0_ = x10_;
    R(1) = (R(5)+0x60ull);
    x_PADDD(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0xc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x161450bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x90ull), 16);
    R(9) = (R(5)+0xd0ull);
    x1_ = XLD((R(5)+0x80ull), 16);
    R(8) = (R(5)+0xe0ull);
    x0_ = XLD((R(5)+0x70ull), 16);
    R(1) = (R(5)+0xf0ull);
    x3_ = XLD((R(5)+0x60ull), 16);
    R(2) = R(15);
    XST((R(5)+0x70ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x60ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x360ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x370ull), x0_, 16);
    XST((R(5)+0x90ull), x1_, 16);
    x0_ = x12_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0x80ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    XST((R(5)+0xe0ull), x14_, 16);
    x_MULPS(&x1_, x13_);
    XST((R(5)+0xd0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16145b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0xa0ull));
    XST((R(5)+0x3f0ull), x11_, 16);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    XST((R(5)+0x380ull), x4_, 16);
    XST((R(5)+0x5e0ull), x4_, 16);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x390ull), x1_, 16);
    XST((R(5)+0x5d0ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x3a0ull), x0_, 16);
    XST((R(5)+0x5c0ull), x0_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x3b0ull), x3_, 16);
    XST((R(5)+0x610ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x3c0ull), x5_, 16);
    XST((R(5)+0x600ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x640ull), x3_, 16);
    x1_ = x15_;
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x3d0ull), x2_, 16);
    XST((R(5)+0x5f0ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(12)), 16), 0);
    XST((R(5)+0x630ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    XST((R(5)+0x620ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x2_);
    x_SQRTPS(&x2_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(12)), 16), 85);
    x_ADDPS(&x2_, x0_);
    x_MAXPS(&x1_, x2_);
    XST((R(5)+0x3e0ull), x1_, 16);
    x2_ = x11_;
    x_MINPS(&x2_, x1_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x2_, XLD((R(5)+0xf0ull), 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x9_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x2_, x7_);
    XST((R(11)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16146dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16144e2; }
    goto L_16146e2;
L_16146e2:
    goto L_1614a7c;
L_16146e7:
    STS64((R(4)+0x918ull), R(14));
    R(14) = (uint32_t)(LD32((R(5)+0x860ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_161477d; }
    goto L_16146ff;
L_16146ff:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x3_;
    XST((R(5)+0x430ull), x3_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x400ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x9_ = x0_;
    XST((R(5)+0x410ull), x2_, 16);
    x_ANDPS(&x9_, x2_);
    XST((R(5)+0x420ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x9_, x0_);
    XST((R(5)+0x440ull), x9_, 16);
    XST((R(5)+0x450ull), x9_, 16);
    goto L_1614789;
L_161477d:
    XST((R(5)+0x460ull), x11_, 16);
    x9_ = x11_;
    goto L_1614789;
L_1614789:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1614a74; }
    goto L_1614794;
L_1614794:
    x6_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x0_, x0_);
    x7_ = XLDS(0x1f6f310ull, 16);
    x14_ = x4_;
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x8_, x8_);
    x10_ = XLDS(0x1f6f970ull, 16);
    STS64((R(4)+0x910ull), R(13));
    R(13) = LD64((R(5)+0x838ull));
    XSTS((R(4)+0x30ull), x6_, 16);
    XSTS((R(4)+0x20ull), x7_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_SHUFPS(&x14_, x14_, 0);
    goto L_16147f0;
L_16147f0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x100ull);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x15_);
    XST((R(5)+0x100ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1614819ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(8) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(2) = (R(5)+0x120ull);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x470ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x480ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_PAND(&x6_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(1) = LD64((R(15)+0x10ull));
    x_CVTDQ2PS(&x6_, x6_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x6_, x7_);
    XST((R(5)+0x550ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x16148abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(5)+0xffffffffffffff90ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x110ull);
    R(4) -= 8; STS64(R(4), 0x16148c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0xa0ull));
    x7_ = XLD((R(5)+0x110ull), 16);
    x_SUBPS(&x7_, XLD((R(5)+0x120ull), 16));
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    XST((R(5)+0x4b0ull), x4_, 16);
    x_MULPS(&x7_, x6_);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x4c0ull), x1_, 16);
    x_ADDPS(&x7_, XLD((R(5)+0x120ull), 16));
    XST((R(5)+0x660ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x4d0ull), x0_, 16);
    XST((R(5)+0x4a0ull), x7_, 16);
    XST((R(5)+0x650ull), x0_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x4e0ull), x3_, 16);
    XST((R(5)+0x6a0ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    XST((R(5)+0x670ull), x4_, 16);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x4f0ull), x5_, 16);
    XST((R(5)+0x690ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x6d0ull), x3_, 16);
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x500ull), x2_, 16);
    XST((R(5)+0x680ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x6c0ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x6b0ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x0_, XLD((R(12)), 16), 0);
    x_ADDPS(&x5_, x2_);
    XST((R(5)+0x520ull), x11_, 16);
    x1_ = x8_;
    x6_ = x11_;
    x_SQRTPS(&x2_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(12)), 16), 85);
    x_ADDPS(&x2_, x0_);
    x_MAXPS(&x1_, x2_);
    XST((R(5)+0x510ull), x1_, 16);
    x_MINPS(&x6_, x1_);
    x_MULPS(&x6_, x14_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_16149f9; }
    goto L_16149df;
L_16149df:
    R(9) = R(3);
    R(1) = (R(5)+0x530ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x16149f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_1614a05;
L_16149f9:
    XST((R(5)+0x540ull), x8_, 16);
    x3_ = x8_;
    goto L_1614a05;
L_1614a05:
    x_ADDPS(&x6_, x7_);
    x_MULPS(&x3_, x9_);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x3_, x13_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x_CMPPS(&x3_, x2_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x6_;
    x_ANDPS(&x3_, x10_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x10_);
    x_SUBPS(&x2_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x12_);
    x_SUBPS(&x6_, x1_);
    x0_ = x2_;
    x_ADDPS(&x0_, x12_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x6_, x2_);
    XST((R(13)+R(3)*4), x6_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1614a66ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16147f0; }
    goto L_1614a6c;
L_1614a6c:
    R(13) = LDS64((R(4)+0x910ull));
    goto L_1614a74;
L_1614a74:
    R(14) = LDS64((R(4)+0x918ull));
    goto L_1614a7c;
L_1614a7c:
    R(11) = (R(4)+0x8e0ull);
    R(3) = LD64((R(11)+0x40ull));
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

void F_1614ad0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1614ad0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff828ull);
    { uint64_t a_ = R(4), b_ = 0x8b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x820ull)));
    R(15) = R(9);
    x2_ = XLD((R(5)+0x818ull), 4);
    R(13) = R(8);
    R(7) = LD64((R(5)+0x800ull));
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x10_ = x11_;
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x12_ = t_; }
    x_CVTDQ2PS(&x12_, x12_);
    x_CVTDQ2PS(&x2_, x2_);
    x_SHUFPS(&x12_, x12_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x1_ = x12_;
    x_MULPS(&x1_, x2_);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x14_ = x12_;
    R(0) = (uint32_t)(LD32((R(5)+0x810ull)));
    x_SUBPS(&x14_, x11_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x10_, x1_);
    x_MULPS(&x10_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1614fa3; }
    goto L_1614b95;
L_1614b95:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_161567a; }
    goto L_1614ba0;
L_1614ba0:
    x0_ = XLDS(0x1f70090ull, 16);
    x_XORPS(&x8_, x8_);
    x1_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x15_, x15_);
    x6_ = XLDS(0x1f6f1d0ull, 16);
    x13_ = x4_;
    x7_ = XLDS(0x1f6f310ull, 16);
    x_MINPS(&x15_, XLDS(0x1f6f7f0ull, 16));
    R(11) = LD64((R(5)+0x808ull));
    XST((R(5)+0x60ull), x0_, 16);
    x0_ = x11_;
    XST((R(5)+0x90ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    XSTS((R(4)+0x40ull), x6_, 16);
    XST((R(5)+0x80ull), x7_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    goto L_1614c10;
L_1614c10:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x50ull);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x9_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x9_);
    XST((R(5)+0x50ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1614c34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x5_ = x8_;
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    XST((R(5)+0x6d0ull), x8_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffff90ull), 16));
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x460ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x6b0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x_PAND(&x6_, x1_);
    R(0) = LD64((R(13)+0x18ull));
    x0_ = x8_;
    x_CVTDQ2PS(&x1_, x6_);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x6_ = x8_;
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x_MULPS(&x1_, x7_);
    x7_ = XLD((R(0)+0x90ull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    x_SUBPS(&x5_, x7_);
    XST((R(5)+0xe0ull), x4_, 16);
    XST((R(5)+0x6c0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x110ull), x1_, 16);
    x1_ = x8_;
    x_CMPPS(&x7_, x15_, 2);
    XST((R(5)+0x100ull), x2_, 16);
    x8_ = x5_;
    x_ADDPS(&x0_, x2_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0xf0ull), x3_, 16);
    XST((R(5)+0x160ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = x5_;
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x150ull), x3_, 16);
    x_MULPS(&x6_, x1_);
    XST((R(5)+0x130ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x6_, x4_);
    XST((R(5)+0x170ull), x1_, 16);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(7)+0xa0ull));
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x140ull), x4_, 16);
    x_MULPS(&x8_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    x_ADDPS(&x8_, x3_);
    XST((R(5)+0x190ull), x8_, 16);
    x_MULPS(&x8_, x5_);
    x_ADDPS(&x8_, x4_);
    x4_ = XLD((R(0)+R(3)*4), 16);
    x_ANDPS(&x8_, x7_);
    x_ANDNPS(&x7_, x6_);
    x_ORPS(&x8_, x7_);
    XST((R(5)+0x1a0ull), x8_, 16);
    R(0) = LD64((R(7)+0x80ull));
    R(2) = (R(5)+0x70ull);
    x_PADDD(&x9_, XLD((R(5)+0x60ull), 16));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    x_XORPS(&x6_, x6_);
    XST((R(5)+0x1b0ull), x4_, 16);
    XST((R(5)+0x700ull), x4_, 16);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x1c0ull), x1_, 16);
    XST((R(5)+0x6f0ull), x1_, 16);
    XST((R(5)+0x220ull), x11_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x1d0ull), x0_, 16);
    XST((R(5)+0x6e0ull), x0_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x1e0ull), x3_, 16);
    XST((R(5)+0x550ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x1f0ull), x5_, 16);
    XST((R(5)+0x540ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x580ull), x3_, 16);
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x200ull), x2_, 16);
    XST((R(5)+0x530ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x570ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x560ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 0);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(15)), 16), 85);
    XST((R(5)+0x70ull), x9_, 16);
    x_ADDPS(&x0_, x2_);
    x_MAXPS(&x6_, x0_);
    XST((R(5)+0x210ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x1614eb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x7_ = XLD((R(5)+0x80ull), 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x2_ = x3_;
    x0_ = XLD((R(5)), 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = x0_;
    XST((R(5)+0x230ull), x2_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x3_ = x11_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_PXOR(&x1_, x2_);
    x_PAND(&x0_, x1_);
    XST((R(5)), x1_, 16);
    x_CVTDQ2PS(&x2_, x0_);
    x_MINPS(&x3_, x6_);
    x_MULPS(&x2_, x7_);
    x_MULPS(&x3_, x13_);
    x_MULPS(&x2_, x12_);
    x_ADDPS(&x3_, x8_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CMPPS(&x2_, x4_, 1);
    x_ANDPS(&x2_, XLD((R(5)+0x90ull), 16));
    x_CVTDQ2PS(&x1_, x0_);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x_SUBPS(&x4_, x2_);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x0_ = x3_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLD((R(5)+0x90ull), 16));
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x4_, x14_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x4_, x10_);
    x0_ = x4_;
    x_ADDPS(&x0_, x10_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x4_);
    XST((R(11)+R(3)*4), x3_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1614f98ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1614c10; }
    goto L_1614f9e;
L_1614f9e:
    goto L_161567a;
L_1614fa3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_161532d; }
    goto L_1614fab;
L_1614fab:
    R(0) = (uint32_t)(LD32((R(5)+0x828ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1614fbd; }
    goto L_1614fb9;
L_1614fb9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1614fc2;
L_1614fbd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1614fc2;
L_1614fc2:
    x14_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x1_, x1_);
    x1_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x10_);
    x_MULPS(&x1_, x12_);
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x8_, x0_);
    x_CMPPS(&x1_, x8_, 1);
    x_ANDPS(&x1_, x14_);
    x_SUBPS(&x8_, x1_);
    XST((R(5)+0x240ull), x8_, 16);
    x_MULPS(&x8_, x10_);
    x12_ = x8_;
    x_ADDPS(&x12_, x10_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_161567a; }
    goto L_161500f;
L_161500f:
    x6_ = XLDS(0x1f6f1d0ull, 16);
    x_SUBPS(&x12_, x8_);
    x7_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x13_, x13_);
    x_MINPS(&x13_, XLDS(0x1f6f7f0ull, 16));
    R(11) = LD64((R(5)+0x808ull));
    x15_ = XLDS(0x1f6ff10ull, 16);
    x10_ = x4_;
    XSTS((R(4)+0x30ull), x6_, 16);
    x_XORPS(&x9_, x9_);
    XSTS((R(4)+0x20ull), x7_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_1615060;
L_1615060:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0xa0ull);
    x0_ = x15_;
    R(1) = (R(5)+0x10ull);
    x_PADDD(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0xa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1615089ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x20ull), 16);
    x5_ = x9_;
    x1_ = XLD((R(5)+0x30ull), 16);
    x2_ = XLD((R(5)+0x10ull), 16);
    XST((R(5)+0x20ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0x10ull), 16));
    XST((R(5)+0x10ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x40ull), 16);
    XST((R(5)+0x30ull), x0_, 16);
    x1_ = x0_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    XST((R(5)+0x260ull), x1_, 16);
    x_PXOR(&x3_, x2_);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x250ull), x3_, 16);
    XST((R(5)+0x40ull), x1_, 16);
    x_PAND(&x1_, x6_);
    R(0) = LD64((R(13)+0x18ull));
    x_CVTDQ2PS(&x0_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x0_, x7_);
    x_PSHUFD(&x7_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x320ull), x7_, 16);
    XST((R(5)+0x2c0ull), x1_, 16);
    XST((R(5)+0x270ull), x0_, 16);
    x0_ = x9_;
    x_MULPS(&x0_, x1_);
    x1_ = x9_;
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x290ull), x4_, 16);
    XST((R(5)+0x2b0ull), x2_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x2a0ull), x3_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x280ull), x9_, 16);
    XST((R(5)+0x300ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x2f0ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    R(0) = LD64((R(7)+0xa0ull));
    x_ADDPS(&x5_, x4_);
    XST((R(5)+0x310ull), x1_, 16);
    x4_ = x9_;
    x_SUBPS(&x4_, x6_);
    x_CMPPS(&x6_, x13_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x330ull), x7_, 16);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x2_);
    XST((R(5)+0x340ull), x7_, 16);
    x_MULPS(&x7_, x4_);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    XST((R(5)+0x360ull), x4_, 16);
    x_ADDPS(&x7_, x3_);
    x_ANDPS(&x7_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x7_, x6_);
    XST((R(5)+0x350ull), x7_, 16);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x370ull), x1_, 16);
    XST((R(5)+0x5a0ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x380ull), x0_, 16);
    XST((R(5)+0x590ull), x0_, 16);
    XST((R(5)+0x5b0ull), x4_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x390ull), x3_, 16);
    XST((R(5)+0x5e0ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    XST((R(5)+0x3d0ull), x11_, 16);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x3a0ull), x5_, 16);
    XST((R(5)+0x5d0ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x610ull), x3_, 16);
    x_XORPS(&x1_, x1_);
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x3b0ull), x2_, 16);
    XST((R(5)+0x5c0ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x600ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x5f0ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 0);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(15)), 16), 85);
    x_ADDPS(&x0_, x2_);
    x2_ = x11_;
    x_MAXPS(&x1_, x0_);
    x_MINPS(&x2_, x1_);
    XST((R(5)+0x3c0ull), x1_, 16);
    x_MULPS(&x2_, x10_);
    x_ADDPS(&x2_, x7_);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x14_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x12_);
    x_ADDPS(&x2_, x8_);
    XST((R(11)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1615322ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1615060; }
    goto L_1615328;
L_1615328:
    goto L_161567a;
L_161532d:
    STS64((R(4)+0x8e0ull), R(6));
    R(6) = (uint32_t)(LD32((R(5)+0x830ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_16153bc; }
    goto L_161533f;
L_161533f:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x3_;
    XST((R(5)+0x410ull), x3_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x3e0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x8_ = x0_;
    XST((R(5)+0x3f0ull), x2_, 16);
    x_ANDPS(&x8_, x2_);
    XST((R(5)+0x400ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x8_, x0_);
    XST((R(5)+0x420ull), x8_, 16);
    XST((R(5)+0x430ull), x8_, 16);
    goto L_16153c8;
L_16153bc:
    XST((R(5)+0x440ull), x11_, 16);
    x8_ = x11_;
    goto L_16153c8;
L_16153c8:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1615672; }
    goto L_16153d3;
L_16153d3:
    x6_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x0_, x0_);
    x14_ = XLDS(0x1f6ff10ull, 16);
    x13_ = x4_;
    x15_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x7_, x7_);
    x9_ = XLDS(0x1f6f970ull, 16);
    STS64((R(4)+0x8e8ull), R(12));
    R(12) = LD64((R(5)+0x808ull));
    XSTS((R(4)+0x20ull), x6_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    goto L_1615420;
L_1615420:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0xb0ull);
    x0_ = x14_;
    R(1) = (R(4)+0x50ull);
    x_PADDD(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0xb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x161544aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x60ull), 16);
    R(8) = (R(5)+0xc0ull);
    x1_ = XLDS((R(4)+0x70ull), 16);
    R(2) = (R(5)+0xd0ull);
    x2_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLDS((R(4)+0x50ull), 16));
    XSTS((R(4)+0x50ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x1_ = x0_;
    XSTS((R(4)+0x70ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x520ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x450ull), x3_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x470ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0xc0ull), x0_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x16154eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0xa0ull));
    XST((R(5)+0x4f0ull), x11_, 16);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    XST((R(5)+0x480ull), x4_, 16);
    XST((R(5)+0x640ull), x4_, 16);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x490ull), x1_, 16);
    XST((R(5)+0x630ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x4a0ull), x0_, 16);
    XST((R(5)+0x620ull), x0_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x4b0ull), x3_, 16);
    XST((R(5)+0x670ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x4c0ull), x5_, 16);
    XST((R(5)+0x660ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x6a0ull), x3_, 16);
    x1_ = x7_;
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x4d0ull), x2_, 16);
    XST((R(5)+0x650ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x690ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x680ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 0);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(15)), 16), 85);
    x_ADDPS(&x0_, x2_);
    x_MAXPS(&x1_, x0_);
    XST((R(5)+0x4e0ull), x1_, 16);
    x6_ = x11_;
    x_MINPS(&x6_, x1_);
    x_MULPS(&x6_, x13_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_16155fc; }
    goto L_16155e3;
L_16155e3:
    R(9) = R(3);
    R(1) = (R(5)+0x500ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x16155f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_1615606;
L_16155fc:
    XST((R(5)+0x510ull), x7_, 16);
    x3_ = x7_;
    goto L_1615606;
L_1615606:
    x_ADDPS(&x6_, XLD((R(5)+0xd0ull), 16));
    x_MULPS(&x3_, x8_);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x_CMPPS(&x3_, x2_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x6_;
    x_ANDPS(&x3_, x9_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x9_);
    x_SUBPS(&x2_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x10_);
    x_SUBPS(&x6_, x1_);
    x0_ = x2_;
    x_ADDPS(&x0_, x10_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x6_, x2_);
    XST((R(12)+R(3)*4), x6_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1615664ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1615420; }
    goto L_161566a;
L_161566a:
    R(12) = LDS64((R(4)+0x8e8ull));
    goto L_1615672;
L_1615672:
    R(6) = LDS64((R(4)+0x8e0ull));
    goto L_161567a;
L_161567a:
    R(11) = (R(4)+0x8b0ull);
    R(3) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_16156d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_16156d0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff9d8ull);
    { uint64_t a_ = R(4), b_ = 0x700ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x670ull)));
    R(15) = R(9);
    x2_ = XLD((R(5)+0x668ull), 4);
    R(12) = R(8);
    R(7) = LD64((R(5)+0x650ull));
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x8_ = x9_;
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x11_ = t_; }
    x_CVTDQ2PS(&x11_, x11_);
    x_CVTDQ2PS(&x2_, x2_);
    x_SHUFPS(&x11_, x11_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x1_ = x11_;
    x_MULPS(&x1_, x2_);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x12_ = x11_;
    R(0) = (uint32_t)(LD32((R(5)+0x660ull)));
    x_SUBPS(&x12_, x9_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x8_, x1_);
    x_MULPS(&x8_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1615a8d; }
    goto L_1615799;
L_1615799:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1616067; }
    goto L_16157a4;
L_16157a4:
    x0_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x6_, x6_);
    x1_ = XLDS(0x1f70090ull, 16);
    x10_ = x4_;
    x13_ = XLDS(0x1f6f1d0ull, 16);
    x15_ = x9_;
    x14_ = XLDS(0x1f6f310ull, 16);
    R(6) = LD64((R(5)+0x658ull));
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x30ull), x6_, 16);
    XST((R(5)+0x70ull), x1_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_16157f0;
L_16157f0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x40ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1615812ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    R(9) = (R(5)+0x50ull);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(8) = (R(5)+0x60ull);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(1) = (R(5)+0x90ull);
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(2) = R(12);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffff80ull), 16));
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x330ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x500ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x0_ = x13_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    XST((R(5)+0x60ull), x6_, 16);
    x_MULPS(&x1_, x14_);
    XST((R(5)+0x50ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16158a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0xa0ull));
    x_XORPS(&x6_, x6_);
    XST((R(5)+0x170ull), x9_, 16);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    XST((R(5)+0x510ull), x4_, 16);
    XST((R(5)+0x390ull), x4_, 16);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x520ull), x1_, 16);
    XST((R(5)+0x380ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x120ull), x0_, 16);
    XST((R(5)+0x370ull), x0_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x130ull), x3_, 16);
    XST((R(5)+0x3c0ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x140ull), x5_, 16);
    XST((R(5)+0x3b0ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x3f0ull), x3_, 16);
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x150ull), x2_, 16);
    XST((R(5)+0x3a0ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x3e0ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x3d0ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 0);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(15)), 16), 85);
    x_ADDPS(&x2_, x0_);
    x_MAXPS(&x6_, x2_);
    XST((R(5)+0x160ull), x6_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    R(2) = (R(5)+0x80ull);
    x_PADDD(&x0_, x7_);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XST((R(5)+0x80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16159acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = x3_;
    XST((R(5)+0xffffffffffffffe0ull), x2_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x3_);
    x3_ = x9_;
    x_MINPS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x3_, x10_);
    XST((R(5)+0x180ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    x0_ = x13_;
    x_PAND(&x0_, x1_);
    x_ADDPS(&x3_, XLD((R(5)+0x90ull), 16));
    x_CVTDQ2PS(&x2_, x0_);
    x_MULPS(&x2_, x14_);
    x_MULPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CMPPS(&x2_, x4_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x3_;
    x_ANDPS(&x2_, x15_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x15_);
    x_SUBPS(&x4_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x4_, x12_);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x4_, x8_);
    x0_ = x4_;
    x_ADDPS(&x0_, x8_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_ADDPS(&x3_, x4_);
    XST((R(6)+R(3)*4), x3_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1615a82ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16157f0; }
    goto L_1615a88;
L_1615a88:
    goto L_1616067;
L_1615a8d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1615d22; }
    goto L_1615a95;
L_1615a95:
    R(0) = (uint32_t)(LD32((R(5)+0x678ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1615aa7; }
    goto L_1615aa3;
L_1615aa3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1615aac;
L_1615aa7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1615aac;
L_1615aac:
    x10_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x1_, x1_);
    x1_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x1_, x11_);
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x6_, x0_);
    x_CMPPS(&x1_, x6_, 1);
    x_ANDPS(&x1_, x10_);
    x_SUBPS(&x6_, x1_);
    XST((R(5)+0x190ull), x6_, 16);
    x_MULPS(&x6_, x8_);
    x7_ = x6_;
    x_ADDPS(&x7_, x8_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1616067; }
    goto L_1615af4;
L_1615af4:
    x11_ = XLDS(0x1f6ff10ull, 16);
    x_SUBPS(&x7_, x6_);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    x8_ = x4_;
    x13_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x14_, x14_);
    R(6) = LD64((R(5)+0x658ull));
    x_XORPS(&x15_, x15_);
    x_SHUFPS(&x8_, x8_, 0);
    goto L_1615b30;
L_1615b30:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0xa0ull);
    x0_ = x11_;
    R(1) = (R(5));
    x_PADDD(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0xa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1615b59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x10ull), 16);
    R(9) = (R(5)+0xb0ull);
    x1_ = XLD((R(5)+0x20ull), 16);
    R(8) = (R(5)+0xc0ull);
    x2_ = XLD((R(5)), 16);
    R(1) = (R(5)+0xd0ull);
    XST((R(5)+0x10ull), x1_, 16);
    R(2) = R(12);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)), 16));
    XST((R(5)), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x30ull), 16);
    x1_ = x0_;
    XST((R(5)+0x20ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x1b0ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x1a0ull), x3_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xc0ull), x14_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0xb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1615bf1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0xa0ull));
    XST((R(5)+0x230ull), x9_, 16);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    XST((R(5)+0x1c0ull), x4_, 16);
    XST((R(5)+0x420ull), x4_, 16);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x1d0ull), x1_, 16);
    XST((R(5)+0x410ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x1e0ull), x0_, 16);
    XST((R(5)+0x400ull), x0_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x1f0ull), x3_, 16);
    XST((R(5)+0x550ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x200ull), x5_, 16);
    XST((R(5)+0x540ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x460ull), x3_, 16);
    x1_ = x15_;
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x210ull), x2_, 16);
    XST((R(5)+0x530ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x450ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x440ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 0);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(15)), 16), 85);
    x_ADDPS(&x0_, x2_);
    x2_ = x9_;
    x_MAXPS(&x1_, x0_);
    XST((R(5)+0x220ull), x1_, 16);
    x_MINPS(&x2_, x1_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x2_, XLD((R(5)+0xd0ull), 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x10_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x2_, x6_);
    XST((R(6)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1615d17ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1615b30; }
    goto L_1615d1d;
L_1615d1d:
    goto L_1616067;
L_1615d22:
    R(6) = (uint32_t)(LD32((R(5)+0x680ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1615da9; }
    goto L_1615d2c;
L_1615d2c:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x3_;
    XST((R(5)+0x270ull), x3_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x240ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x10_ = x0_;
    XST((R(5)+0x250ull), x2_, 16);
    x_ANDPS(&x10_, x2_);
    XST((R(5)+0x260ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x10_, x0_);
    XST((R(5)+0x280ull), x10_, 16);
    XST((R(5)+0x290ull), x10_, 16);
    goto L_1615db5;
L_1615da9:
    XST((R(5)+0x2a0ull), x9_, 16);
    x10_ = x9_;
    goto L_1615db5;
L_1615db5:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1616067; }
    goto L_1615dc0;
L_1615dc0:
    x6_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x0_, x0_);
    x14_ = XLDS(0x1f6ff10ull, 16);
    x13_ = x4_;
    x15_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x7_, x7_);
    x12_ = XLDS(0x1f6f970ull, 16);
    STS64((R(4)+0x730ull), R(13));
    R(13) = LD64((R(5)+0x658ull));
    XSTS((R(4)+0x20ull), x6_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    goto L_1615e10;
L_1615e10:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0xe0ull);
    x0_ = x14_;
    R(1) = (R(4)+0x40ull);
    x_PADDD(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0xe0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1615e3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (R(5)+0xf0ull);
    x1_ = XLDS((R(4)+0x60ull), 16);
    R(8) = (R(5)+0x100ull);
    x2_ = XLDS((R(4)+0x40ull), 16);
    R(1) = (R(5)+0x110ull);
    XSTS((R(4)+0x50ull), x1_, 16);
    R(2) = R(12);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLDS((R(4)+0x40ull), 16));
    XSTS((R(4)+0x40ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLDS((R(4)+0x70ull), 16);
    x1_ = x0_;
    XSTS((R(4)+0x60ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x2c0ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x2b0ull), x3_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0xf0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x100ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1615edeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0xa0ull));
    XST((R(5)+0x340ull), x9_, 16);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    XST((R(5)+0x2d0ull), x4_, 16);
    XST((R(5)+0x490ull), x4_, 16);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x2e0ull), x1_, 16);
    XST((R(5)+0x480ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x2f0ull), x0_, 16);
    XST((R(5)+0x470ull), x0_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0x300ull), x3_, 16);
    XST((R(5)+0x4c0ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    XST((R(5)+0x310ull), x5_, 16);
    XST((R(5)+0x4b0ull), x5_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x4f0ull), x3_, 16);
    x1_ = x7_;
    x2_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x320ull), x2_, 16);
    XST((R(5)+0x4a0ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x4e0ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x4d0ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 0);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(15)), 16), 85);
    x_ADDPS(&x0_, x2_);
    x_MAXPS(&x1_, x0_);
    XST((R(5)+0x430ull), x1_, 16);
    x6_ = x9_;
    x_MINPS(&x6_, x1_);
    x_MULPS(&x6_, x13_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1615ff0; }
    goto L_1615fd7;
L_1615fd7:
    R(9) = R(3);
    R(1) = (R(5)+0x350ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1615febull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_1615ffa;
L_1615ff0:
    XST((R(5)+0x360ull), x7_, 16);
    x3_ = x7_;
    goto L_1615ffa;
L_1615ffa:
    x_ADDPS(&x6_, XLD((R(5)+0x110ull), 16));
    x_MULPS(&x3_, x10_);
    x_MULPS(&x3_, x11_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x_CMPPS(&x3_, x2_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x6_;
    x_ANDPS(&x3_, x12_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x12_);
    x_SUBPS(&x2_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x8_);
    x_SUBPS(&x6_, x1_);
    x0_ = x2_;
    x_ADDPS(&x0_, x8_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x6_, x2_);
    XST((R(13)+R(3)*4), x6_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1616059ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1615e10; }
    goto L_161605f;
L_161605f:
    R(13) = LDS64((R(4)+0x730ull));
    goto L_1616067;
L_1616067:
    R(11) = (R(4)+0x700ull);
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_16160c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_16160c0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LDS64((R(4)+0x100ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(9);
    R(5) = R(8);
    R(7) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_161624a; }
    goto L_16160f4;
L_16160f4:
    ST64((R(0)+0x8ull), R(14));
    R(14) = LDS64((R(4)+0x108ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = x0_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x10_;
    x_SHUFPS(&x7_, x7_, 0);
    goto L_1616140;
L_1616140:
    R(0) = LD64((R(11)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x8_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1616166ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(11)+0x100ull));
    x0_ = x9_;
    R(0) = LD64((R(11)+0xa0ull));
    R(1) = LD64((R(11)+0x80ull));
    R(2) = LD64((R(11)+0x60ull));
    x1_ = XLD((R(8)+R(3)*4), 16);
    x_ADDPS(&x1_, XLD((R(0)+R(3)*4), 16));
    R(8) = LD64((R(11)+0xe0ull));
    x_PSHUFD(&x2_, XLD((R(6)), 16), 0);
    x_PSHUFD(&x3_, XLD((R(6)), 16), 85);
    x6_ = XLD((R(5)+0xcull), 4);
    x5_ = XLD((R(8)+R(3)*4), 16);
    x_ADDPS(&x5_, XLD((R(1)+R(3)*4), 16));
    R(8) = LD64((R(11)+0xc0ull));
    x_MULPS(&x1_, x1_);
    x_SHUFPS(&x6_, x6_, 0);
    x4_ = XLD((R(8)+R(3)*4), 16);
    x_ADDPS(&x4_, XLD((R(2)+R(3)*4), 16));
    x_MULPS(&x5_, x5_);
    x_MULPS(&x4_, x4_);
    x_ADDPS(&x5_, x1_);
    x_ADDPS(&x5_, x4_);
    x_SQRTPS(&x1_, x5_);
    x_MULPS(&x1_, x2_);
    x2_ = x10_;
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x2_, x0_);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x2_, x6_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(14)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x161620bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1616140; }
    goto L_1616211;
L_1616211:
    x11_ = XLDS((R(4)+0x70ull), 16);
    x10_ = XLDS((R(4)+0x80ull), 16);
    x9_ = XLDS((R(4)+0x90ull), 16);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    R(14) = LDS64((R(4)+0xe0ull));
    goto L_161624a;
L_161624a:
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x18ull));
    R(5) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1616270(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1616270:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LDS64((R(4)+0x120ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(9);
    R(6) = R(8);
    R(7) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1616483; }
    goto L_16162a4;
L_16162a4:
    ST64((R(0)+0x8ull), R(14));
    R(14) = LDS64((R(4)+0x128ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = x0_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    x13_ = x12_;
    x_SHUFPS(&x7_, x7_, 0);
    goto L_1616310;
L_1616310:
    R(0) = LD64((R(11)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x8_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1616336ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(11)+0x100ull));
    x0_ = x9_;
    R(0) = LD64((R(11)+0xa0ull));
    R(1) = LD64((R(11)+0x80ull));
    R(2) = LD64((R(11)+0x60ull));
    x1_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLD((R(6)+0xcull), 4);
    x_PSHUFD(&x3_, XLD((R(5)), 16), 85);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x30ull), 16));
    x2_ = x1_;
    x_SHUFPS(&x6_, x6_, 0);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x_PXOR(&x1_, x2_);
    x_PAND(&x0_, x1_);
    x1_ = XLD((R(8)+R(3)*4), 16);
    x_ADDPS(&x1_, XLD((R(0)+R(3)*4), 16));
    R(8) = LD64((R(11)+0xe0ull));
    x_CVTDQ2PS(&x2_, x0_);
    x5_ = XLD((R(8)+R(3)*4), 16);
    x_ADDPS(&x5_, XLD((R(1)+R(3)*4), 16));
    R(8) = LD64((R(11)+0xc0ull));
    x0_ = XLD((R(6)+0x8ull), 4);
    x_MULPS(&x1_, x1_);
    x4_ = XLD((R(8)+R(3)*4), 16);
    x_ADDPS(&x4_, XLD((R(2)+R(3)*4), 16));
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x6_, x0_);
    x_MULPS(&x2_, x10_);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x4_, x4_);
    x_MULPS(&x6_, x2_);
    x_PSHUFD(&x2_, XLD((R(5)), 16), 0);
    x_ADDPS(&x5_, x1_);
    x_ADDPS(&x6_, x0_);
    x0_ = x11_;
    x_ADDPS(&x5_, x4_);
    x_SQRTPS(&x1_, x5_);
    x_MULPS(&x1_, x2_);
    x2_ = x12_;
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x2_, x0_);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x2_, x6_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x13_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(14)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1616432ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1616310; }
    goto L_1616438;
L_1616438:
    x13_ = XLDS((R(4)+0x70ull), 16);
    x12_ = XLDS((R(4)+0x80ull), 16);
    x11_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(14) = LDS64((R(4)+0x100ull));
    goto L_1616483;
L_1616483:
    R(11) = (R(4)+0xf0ull);
    R(3) = LD64((R(11)+0x18ull));
    R(5) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_16164a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_16164a0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LDS64((R(4)+0x140ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(9);
    R(6) = R(8);
    R(3) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16167f4; }
    goto L_16164d4;
L_16164d4:
    ST64((R(0)+0x8ull), R(14));
    R(14) = LDS64((R(4)+0x148ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x0_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    x_MINPS(&x12_, XLDS(0x1f6f7f0ull, 16));
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x14_ = XLDS(0x1f6ff10ull, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    x15_ = XLDS(0x1f6f1d0ull, 16);
    x_SHUFPS(&x11_, x11_, 0);
    goto L_1616542;
L_1616542:
    R(0) = LD64((R(11)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_PADDD(&x0_, x14_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1616568ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)+0x10ull));
    x0_ = x15_;
    x1_ = XLDS((R(4)+0x30ull), 16);
    x5_ = x13_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x13_;
    x_PXOR(&x1_, XLDS((R(4)+0x30ull), 16));
    x8_ = XLD((R(0)+0x90ull), 4);
    x2_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x_SHUFPS(&x8_, x8_, 0);
    x1_ = XLDS((R(4)+0x60ull), 16);
    x_SUBPS(&x6_, x8_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x_PXOR(&x1_, x2_);
    x_PAND(&x0_, x1_);
    x1_ = XLD((R(0)+0x70ull), 16);
    x_PSHUFD(&x7_, x1_, 255);
    x3_ = x6_;
    x_PSHUFD(&x2_, x1_, 170);
    x_CVTDQ2PS(&x10_, x0_);
    x_PSHUFD(&x0_, x1_, 85);
    x_MULPS(&x10_, XLDS(0x1f6f310ull, 16));
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, x13_);
    x_CMPPS(&x8_, x12_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x9_ = x8_;
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x5_, x1_);
    x1_ = XLD((R(0)+0x80ull), 16);
    R(0) = LD64((R(6)+0x18ull));
    x_PSHUFD(&x4_, x1_, 255);
    x_PSHUFD(&x0_, x1_, 85);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, x1_, 170);
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x1_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x5_);
    x5_ = x13_;
    x_MULPS(&x3_, x1_);
    x1_ = XLD((R(0)+0x70ull), 16);
    x_ADDPS(&x0_, x7_);
    x_PSHUFD(&x7_, x1_, 255);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, x1_, 170);
    x_ANDNPS(&x9_, x0_);
    x_PSHUFD(&x0_, x1_, 85);
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, x13_);
    x_MULPS(&x6_, x3_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x80ull), 16);
    x_PSHUFD(&x3_, x0_, 170);
    x_ADDPS(&x6_, x4_);
    x_PSHUFD(&x4_, x0_, 255);
    x_MULPS(&x5_, x1_);
    x_ANDPS(&x6_, x8_);
    x8_ = XLD((R(0)+0x90ull), 4);
    x_ORPS(&x9_, x6_);
    x_SHUFPS(&x8_, x8_, 0);
    x6_ = x13_;
    x_SUBPS(&x6_, x8_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 0);
    x1_ = x6_;
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x2_ = x6_;
    R(8) = LD64((R(11)+0x100ull));
    x0_ = x13_;
    R(0) = LD64((R(11)+0xa0ull));
    R(1) = LD64((R(11)+0x80ull));
    R(2) = LD64((R(11)+0x60ull));
    x_MULPS(&x2_, x1_);
    x1_ = XLD((R(8)+R(7)*4), 16);
    x_ADDPS(&x1_, XLD((R(0)+R(7)*4), 16));
    R(8) = LD64((R(11)+0xe0ull));
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x2_, x3_);
    x_PSHUFD(&x3_, XLD((R(5)), 16), 85);
    x5_ = XLD((R(8)+R(7)*4), 16);
    x_ADDPS(&x5_, XLD((R(1)+R(7)*4), 16));
    R(8) = LD64((R(11)+0xc0ull));
    x_ADDPS(&x0_, x7_);
    x_MULPS(&x6_, x2_);
    x_PSHUFD(&x2_, XLD((R(5)), 16), 0);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x6_, x4_);
    x_MULPS(&x5_, x5_);
    x4_ = XLD((R(8)+R(7)*4), 16);
    x_ADDPS(&x4_, XLD((R(2)+R(7)*4), 16));
    x_CMPPS(&x8_, x12_, 2);
    x_ADDPS(&x5_, x1_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x7_ = x8_;
    x_ANDPS(&x6_, x8_);
    x_ANDNPS(&x7_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x4_, x4_);
    x_ORPS(&x7_, x6_);
    x_SUBPS(&x7_, x9_);
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x7_, x10_);
    x_SQRTPS(&x1_, x5_);
    x_ADDPS(&x7_, x9_);
    x_MULPS(&x1_, x2_);
    x2_ = XLDS(0x1f6f970ull, 16);
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x2_, x0_);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x2_, x7_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(14)+R(7)*4), x2_, 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1616791ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1616542; }
    goto L_1616797;
L_1616797:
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
    R(14) = LDS64((R(4)+0x120ull));
    goto L_16167f4;
L_16167f4:
    R(11) = (R(4)+0x110ull);
    R(3) = LD64((R(11)+0x18ull));
    R(5) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1616810(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1616810:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x150ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(9);
    R(14) = R(8);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1616a7d; }
    goto L_1616843;
L_1616843:
    ST64((R(0)+0x8ull), R(15));
    R(15) = LDS64((R(4)+0x158ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = x0_;
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x_MINPS(&x10_, XLDS(0x1f6f7f0ull, 16));
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    x15_ = x14_;
    x_SHUFPS(&x9_, x9_, 0);
    goto L_16168c0;
L_16168c0:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x0_ = XLD((R(0)+R(6)*4), 16);
    x_PADDD(&x0_, x12_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16168e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(14)+0x18ull));
    x5_ = x11_;
    R(8) = LD64((R(3)+0x100ull));
    R(0) = LD64((R(3)+0xa0ull));
    R(1) = LD64((R(3)+0x80ull));
    x1_ = XLD((R(11)+0x70ull), 16);
    x8_ = XLD((R(11)+0x90ull), 4);
    R(2) = LD64((R(3)+0x60ull));
    x_PSHUFD(&x0_, x1_, 85);
    x_PSHUFD(&x2_, x1_, 170);
    x_PSHUFD(&x7_, x1_, 255);
    x_PSHUFD(&x6_, x1_, 0);
    x_MULPS(&x6_, x11_);
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x5_, x8_);
    x_CMPPS(&x8_, x10_, 2);
    x_ADDPS(&x6_, x0_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x0_ = XLD((R(11)+0x80ull), 16);
    x_PSHUFD(&x4_, x0_, 255);
    x_PSHUFD(&x3_, x0_, 170);
    x1_ = x5_;
    x_MULPS(&x6_, x11_);
    x_ADDPS(&x6_, x2_);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_MULPS(&x6_, x11_);
    x_ADDPS(&x1_, x2_);
    x_PSHUFD(&x2_, XLD((R(5)), 16), 0);
    x_ADDPS(&x6_, x7_);
    x7_ = x8_;
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(8)+R(6)*4), 16);
    x_ADDPS(&x1_, XLD((R(0)+R(6)*4), 16));
    R(8) = LD64((R(3)+0xe0ull));
    x_ANDNPS(&x7_, x6_);
    x_ADDPS(&x0_, x3_);
    x_PSHUFD(&x3_, XLD((R(5)), 16), 85);
    x_MULPS(&x1_, x1_);
    x_MULPS(&x5_, x0_);
    x0_ = x13_;
    x_ADDPS(&x5_, x4_);
    x_ANDPS(&x5_, x8_);
    x_ORPS(&x7_, x5_);
    x5_ = XLD((R(8)+R(6)*4), 16);
    x_ADDPS(&x5_, XLD((R(1)+R(6)*4), 16));
    R(8) = LD64((R(3)+0xc0ull));
    x4_ = XLD((R(8)+R(6)*4), 16);
    x_ADDPS(&x4_, XLD((R(2)+R(6)*4), 16));
    x_MULPS(&x5_, x5_);
    x_MULPS(&x4_, x4_);
    x_ADDPS(&x5_, x1_);
    x_ADDPS(&x5_, x4_);
    x_SQRTPS(&x1_, x5_);
    x_MULPS(&x1_, x2_);
    x2_ = x14_;
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x2_, x0_);
    x_MULPS(&x2_, x9_);
    x_ADDPS(&x2_, x7_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x15_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(15)+R(6)*4), x2_, 16);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1616a1aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16168c0; }
    goto L_1616a20;
L_1616a20:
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
    R(15) = LDS64((R(4)+0x130ull));
    goto L_1616a7d;
L_1616a7d:
    R(11) = (R(4)+0x110ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1616aa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1616aa0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x140ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(9);
    R(14) = R(8);
    x1_ = x0_;
    R(6) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1616cb5; }
    goto L_1616ad6;
L_1616ad6:
    ST64((R(0)+0x8ull), R(15));
    x_XORPS(&x0_, x0_);
    R(15) = LDS64((R(4)+0x148ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = x1_;
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = x11_;
    XSTS((R(4)+0x30ull), x0_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    goto L_1616b40;
L_1616b40:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x50ull);
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_PADDD(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1616b65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (R(4)+0x20ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(8) = (R(4)+0x30ull);
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    R(1) = (R(4)+0x40ull);
    x2_ = x1_;
    x0_ = x8_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    R(2) = R(14);
    x_PXOR(&x2_, x1_);
    x1_ = XLDS((R(4)+0x80ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x80ull), 16));
    x_PXOR(&x1_, x2_);
    x_PAND(&x0_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XSTS((R(4)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1616bcaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(3)+0x100ull));
    x0_ = x10_;
    R(0) = LD64((R(3)+0xa0ull));
    R(1) = LD64((R(3)+0x80ull));
    R(2) = LD64((R(3)+0x60ull));
    x1_ = XLD((R(8)+R(7)*4), 16);
    x_ADDPS(&x1_, XLD((R(0)+R(7)*4), 16));
    R(8) = LD64((R(3)+0xe0ull));
    x_PSHUFD(&x2_, XLD((R(5)), 16), 0);
    x_PSHUFD(&x3_, XLD((R(5)), 16), 85);
    x5_ = XLD((R(8)+R(7)*4), 16);
    x_ADDPS(&x5_, XLD((R(1)+R(7)*4), 16));
    R(8) = LD64((R(3)+0xc0ull));
    x_MULPS(&x1_, x1_);
    x4_ = XLD((R(8)+R(7)*4), 16);
    x_ADDPS(&x4_, XLD((R(2)+R(7)*4), 16));
    x_MULPS(&x5_, x5_);
    x_MULPS(&x4_, x4_);
    x_ADDPS(&x5_, x1_);
    x_ADDPS(&x5_, x4_);
    x_SQRTPS(&x1_, x5_);
    x_MULPS(&x1_, x2_);
    x2_ = x11_;
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x2_, x0_);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x2_, XLDS((R(4)+0x40ull), 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x12_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(15)+R(7)*4), x2_, 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1616c6aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1616b40; }
    goto L_1616c70;
L_1616c70:
    x12_ = XLDS((R(4)+0x90ull), 16);
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    R(15) = LDS64((R(4)+0x120ull));
    goto L_1616cb5;
L_1616cb5:
    R(11) = (R(4)+0x100ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1616cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1616cd0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LDS64((R(4)+0x120ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(9);
    R(6) = R(8);
    R(7) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1616edf; }
    goto L_1616d04;
L_1616d04:
    ST64((R(0)+0x8ull), R(14));
    R(14) = LDS64((R(4)+0x128ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = x0_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    x13_ = x12_;
    x_SHUFPS(&x7_, x7_, 0);
    goto L_1616d70;
L_1616d70:
    R(0) = LD64((R(11)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x8_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1616d96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(11)+0x100ull));
    x0_ = XLD((R(6)+0x8ull), 4);
    x6_ = XLD((R(6)+0xcull), 4);
    x1_ = XLDS((R(4)+0x30ull), 16);
    R(0) = LD64((R(11)+0xa0ull));
    R(1) = LD64((R(11)+0x80ull));
    R(2) = LD64((R(11)+0x60ull));
    x_PSHUFD(&x3_, XLD((R(5)), 16), 85);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x30ull), 16));
    x2_ = x1_;
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x_SHUFPS(&x6_, x6_, 0);
    x1_ = XLDS((R(4)+0x60ull), 16);
    x_SUBPS(&x6_, x0_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x_PXOR(&x2_, x1_);
    x_PAND(&x2_, x9_);
    x_CVTDQ2PS(&x1_, x2_);
    x_PSHUFD(&x2_, XLD((R(5)), 16), 0);
    x_MULPS(&x1_, x10_);
    x_MULPS(&x6_, x1_);
    x1_ = XLD((R(8)+R(3)*4), 16);
    x_ADDPS(&x1_, XLD((R(0)+R(3)*4), 16));
    R(8) = LD64((R(11)+0xe0ull));
    x_ADDPS(&x6_, x0_);
    x0_ = x11_;
    x5_ = XLD((R(8)+R(3)*4), 16);
    x_ADDPS(&x5_, XLD((R(1)+R(3)*4), 16));
    R(8) = LD64((R(11)+0xc0ull));
    x_MULPS(&x1_, x1_);
    x4_ = XLD((R(8)+R(3)*4), 16);
    x_ADDPS(&x4_, XLD((R(2)+R(3)*4), 16));
    x_MULPS(&x5_, x5_);
    x_MULPS(&x4_, x4_);
    x_ADDPS(&x5_, x1_);
    x_ADDPS(&x5_, x4_);
    x_SQRTPS(&x1_, x5_);
    x_MULPS(&x1_, x2_);
    x2_ = x12_;
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x2_, x0_);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x2_, x6_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x13_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(14)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1616e8eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1616d70; }
    goto L_1616e94;
L_1616e94:
    x13_ = XLDS((R(4)+0x70ull), 16);
    x12_ = XLDS((R(4)+0x80ull), 16);
    x11_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(14) = LDS64((R(4)+0x100ull));
    goto L_1616edf;
L_1616edf:
    R(11) = (R(4)+0xf0ull);
    R(3) = LD64((R(11)+0x18ull));
    R(5) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1616f00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1616f00:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LDS64((R(4)+0x140ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(9);
    R(6) = R(8);
    R(3) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1617251; }
    goto L_1616f34;
L_1616f34:
    ST64((R(0)+0x8ull), R(14));
    R(14) = LDS64((R(4)+0x148ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x0_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    x_MINPS(&x12_, XLDS(0x1f6f7f0ull, 16));
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x14_ = XLDS(0x1f6ff10ull, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    x15_ = XLDS(0x1f6f1d0ull, 16);
    x_SHUFPS(&x11_, x11_, 0);
    goto L_1616fa2;
L_1616fa2:
    R(0) = LD64((R(11)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_PADDD(&x0_, x14_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1616fc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)+0x10ull));
    x0_ = x15_;
    x1_ = XLDS((R(4)+0x30ull), 16);
    x5_ = x13_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x13_;
    x_PXOR(&x1_, XLDS((R(4)+0x30ull), 16));
    x8_ = XLD((R(0)+0x90ull), 4);
    x2_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x_SHUFPS(&x8_, x8_, 0);
    x1_ = XLDS((R(4)+0x60ull), 16);
    x_SUBPS(&x6_, x8_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x_PXOR(&x2_, x1_);
    x1_ = x13_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x10_, x0_);
    x0_ = XLD((R(0)+0x70ull), 16);
    x_MULPS(&x10_, XLDS(0x1f6f310ull, 16));
    x_PSHUFD(&x3_, x0_, 170);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x7_, x0_, 255);
    x_PSHUFD(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x_CMPPS(&x8_, x12_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x9_ = x8_;
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x5_, x1_);
    x1_ = XLD((R(0)+0x80ull), 16);
    R(0) = LD64((R(6)+0x18ull));
    x_PSHUFD(&x0_, x1_, 85);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x2_, x1_, 170);
    x_PSHUFD(&x4_, x1_, 255);
    x_PSHUFD(&x3_, x1_, 0);
    x1_ = XLD((R(0)+0x70ull), 16);
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x5_);
    x5_ = x13_;
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x0_, x7_);
    x_PSHUFD(&x7_, x1_, 255);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, x1_, 170);
    x_ANDNPS(&x9_, x0_);
    x_PSHUFD(&x0_, x1_, 85);
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, x13_);
    x_MULPS(&x3_, x6_);
    x6_ = x13_;
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x80ull), 16);
    x_ADDPS(&x3_, x4_);
    x_PSHUFD(&x4_, x0_, 255);
    x_MULPS(&x5_, x1_);
    x_ANDPS(&x3_, x8_);
    x_PSHUFD(&x1_, x0_, 85);
    x8_ = XLD((R(0)+0x90ull), 4);
    x_ORPS(&x9_, x3_);
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x6_, x8_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, x0_, 170);
    x_PSHUFD(&x0_, x0_, 0);
    x3_ = x6_;
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x3_, x6_);
    R(8) = LD64((R(11)+0x100ull));
    x_ADDPS(&x3_, x2_);
    R(0) = LD64((R(11)+0xa0ull));
    x0_ = x13_;
    R(1) = LD64((R(11)+0x80ull));
    R(2) = LD64((R(11)+0x60ull));
    x1_ = XLD((R(8)+R(7)*4), 16);
    x_ADDPS(&x1_, XLD((R(0)+R(7)*4), 16));
    R(8) = LD64((R(11)+0xe0ull));
    x_PSHUFD(&x2_, XLD((R(5)), 16), 0);
    x_MULPS(&x0_, x5_);
    x5_ = XLD((R(8)+R(7)*4), 16);
    x_ADDPS(&x5_, XLD((R(1)+R(7)*4), 16));
    R(8) = LD64((R(11)+0xc0ull));
    x_ADDPS(&x0_, x7_);
    x_MULPS(&x1_, x1_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x5_, x5_);
    x_CMPPS(&x8_, x12_, 2);
    x_ADDPS(&x3_, x4_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x4_ = XLD((R(8)+R(7)*4), 16);
    x7_ = x8_;
    x_ADDPS(&x4_, XLD((R(2)+R(7)*4), 16));
    x_ANDNPS(&x7_, x0_);
    x_ADDPS(&x5_, x1_);
    x_XORPS(&x0_, x0_);
    x_ANDPS(&x3_, x8_);
    x_ORPS(&x7_, x3_);
    x_PSHUFD(&x3_, XLD((R(5)), 16), 85);
    x_MULPS(&x4_, x4_);
    x_SUBPS(&x7_, x9_);
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x7_, x10_);
    x_SQRTPS(&x1_, x5_);
    x_ADDPS(&x7_, x9_);
    x_MULPS(&x1_, x2_);
    x2_ = XLDS(0x1f6f970ull, 16);
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x2_, x0_);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x2_, x7_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(14)+R(7)*4), x2_, 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16171eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1616fa2; }
    goto L_16171f4;
L_16171f4:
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
    R(14) = LDS64((R(4)+0x120ull));
    goto L_1617251;
L_1617251:
    R(11) = (R(4)+0x110ull);
    R(3) = LD64((R(11)+0x18ull));
    R(5) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1617270(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1617270:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x150ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(9);
    R(14) = R(8);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16174e3; }
    goto L_16172a3;
L_16172a3:
    ST64((R(0)+0x8ull), R(15));
    R(15) = LDS64((R(4)+0x158ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = x0_;
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x_MINPS(&x10_, XLDS(0x1f6f7f0ull, 16));
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    x15_ = x14_;
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1617320;
L_1617320:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x0_ = XLD((R(0)+R(6)*4), 16);
    x_PADDD(&x0_, x12_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1617346ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(14)+0x18ull));
    x1_ = x11_;
    R(8) = LD64((R(3)+0x100ull));
    x5_ = x11_;
    R(0) = LD64((R(3)+0xa0ull));
    x6_ = x11_;
    R(1) = LD64((R(3)+0x80ull));
    x0_ = XLD((R(11)+0x70ull), 16);
    x8_ = XLD((R(11)+0x90ull), 4);
    R(2) = LD64((R(3)+0x60ull));
    x_PSHUFD(&x3_, x0_, 170);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x7_, x0_, 255);
    x_PSHUFD(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(11)+0x80ull), 16);
    x_PSHUFD(&x4_, x0_, 255);
    x_SHUFPS(&x8_, x8_, 0);
    x_ADDPS(&x1_, x2_);
    x_PSHUFD(&x2_, x0_, 170);
    x_SUBPS(&x6_, x8_);
    x_CMPPS(&x8_, x10_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x1_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 0);
    x_ADDPS(&x5_, x3_);
    x3_ = x6_;
    x_MULPS(&x3_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(8)+R(6)*4), 16);
    x_ADDPS(&x1_, XLD((R(0)+R(6)*4), 16));
    R(8) = LD64((R(3)+0xe0ull));
    x_ADDPS(&x0_, x7_);
    x7_ = x8_;
    x_MULPS(&x3_, x6_);
    x5_ = XLD((R(8)+R(6)*4), 16);
    x_ADDPS(&x5_, XLD((R(1)+R(6)*4), 16));
    R(8) = LD64((R(3)+0xc0ull));
    x_ANDNPS(&x7_, x0_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x1_, x1_);
    x_PSHUFD(&x2_, XLD((R(5)), 16), 0);
    x0_ = x13_;
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x5_, x1_);
    x_ADDPS(&x3_, x4_);
    x4_ = XLD((R(8)+R(6)*4), 16);
    x_ADDPS(&x4_, XLD((R(2)+R(6)*4), 16));
    x_ANDPS(&x3_, x8_);
    x_MULPS(&x4_, x4_);
    x_ORPS(&x7_, x3_);
    x_PSHUFD(&x3_, XLD((R(5)), 16), 85);
    x_ADDPS(&x5_, x4_);
    x_SQRTPS(&x1_, x5_);
    x_MULPS(&x1_, x2_);
    x2_ = x14_;
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x2_, x0_);
    x_MULPS(&x2_, x9_);
    x_ADDPS(&x2_, x7_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x15_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(15)+R(6)*4), x2_, 16);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1617480ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1617320; }
    goto L_1617486;
L_1617486:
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
    R(15) = LDS64((R(4)+0x130ull));
    goto L_16174e3;
L_16174e3:
    R(11) = (R(4)+0x110ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1617500(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1617500:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x140ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(9);
    R(14) = R(8);
    x1_ = x0_;
    R(6) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1617711; }
    goto L_1617536;
L_1617536:
    ST64((R(0)+0x8ull), R(15));
    x_XORPS(&x0_, x0_);
    R(15) = LDS64((R(4)+0x148ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = x1_;
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = x11_;
    XSTS((R(4)+0x30ull), x0_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    goto L_16175a0;
L_16175a0:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x50ull);
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_PADDD(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16175c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (R(4)+0x20ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(8) = (R(4)+0x30ull);
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    R(1) = (R(4)+0x40ull);
    x2_ = x1_;
    R(2) = R(14);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLDS((R(4)+0x80ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x80ull), 16));
    x_PXOR(&x2_, x1_);
    x_PAND(&x2_, x8_);
    x_CVTDQ2PS(&x0_, x2_);
    x_MULPS(&x0_, x9_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1617626ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(3)+0x100ull));
    x0_ = x10_;
    R(0) = LD64((R(3)+0xa0ull));
    R(1) = LD64((R(3)+0x80ull));
    R(2) = LD64((R(3)+0x60ull));
    x1_ = XLD((R(8)+R(7)*4), 16);
    x_ADDPS(&x1_, XLD((R(0)+R(7)*4), 16));
    R(8) = LD64((R(3)+0xe0ull));
    x_PSHUFD(&x2_, XLD((R(5)), 16), 0);
    x_PSHUFD(&x3_, XLD((R(5)), 16), 85);
    x5_ = XLD((R(8)+R(7)*4), 16);
    x_ADDPS(&x5_, XLD((R(1)+R(7)*4), 16));
    R(8) = LD64((R(3)+0xc0ull));
    x_MULPS(&x1_, x1_);
    x4_ = XLD((R(8)+R(7)*4), 16);
    x_ADDPS(&x4_, XLD((R(2)+R(7)*4), 16));
    x_MULPS(&x5_, x5_);
    x_MULPS(&x4_, x4_);
    x_ADDPS(&x5_, x1_);
    x_ADDPS(&x5_, x4_);
    x_SQRTPS(&x1_, x5_);
    x_MULPS(&x1_, x2_);
    x2_ = x11_;
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x2_, x0_);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x2_, XLDS((R(4)+0x40ull), 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x12_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(15)+R(7)*4), x2_, 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x16176c6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_16175a0; }
    goto L_16176cc;
L_16176cc:
    x12_ = XLDS((R(4)+0x90ull), 16);
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    R(15) = LDS64((R(4)+0x120ull));
    goto L_1617711;
L_1617711:
    R(11) = (R(4)+0x100ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1617730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1617730:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LDS64((R(4)+0x100ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(8);
    R(5) = R(1);
    R(7) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16178cd; }
    goto L_1617764;
L_1617764:
    ST64((R(0)+0x8ull), R(14));
    R(14) = LDS64((R(4)+0x108ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLDS(0x1f6f460ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLDS(0x1f6f970ull, 16);
    goto L_16177c0;
L_16177c0:
    R(0) = LD64((R(11)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16177e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = LD64((R(11)+0x3c0ull));
    x0_ = x8_;
    x1_ = XLDS((R(4)+0x30ull), 16);
    R(0) = LD64((R(11)+0x3e0ull));
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x30ull), 16));
    x2_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x_PXOR(&x1_, x2_);
    x_PAND(&x0_, x1_);
    x1_ = XLD((R(6)+0xcull), 4);
    x_CVTDQ2PS(&x2_, x0_);
    x0_ = XLD((R(6)+0x8ull), 4);
    x_MULPS(&x2_, x9_);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x2_);
    x2_ = XLD((R(1)+R(3)*4), 16);
    x_MULPS(&x2_, x10_);
    x_ADDPS(&x1_, x0_);
    x_MAXPS(&x2_, x6_);
    x_DIVPS(&x2_, XLD((R(0)+R(3)*4), 16));
    x_MAXPS(&x2_, x6_);
    x_MULPS(&x2_, XLD((R(5)), 16));
    x_ADDPS(&x2_, x1_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(14)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x161788eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_16177c0; }
    goto L_1617894;
L_1617894:
    x11_ = XLDS((R(4)+0x70ull), 16);
    x10_ = XLDS((R(4)+0x80ull), 16);
    x9_ = XLDS((R(4)+0x90ull), 16);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    R(14) = LDS64((R(4)+0xe0ull));
    goto L_16178cd;
L_16178cd:
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x18ull));
    R(5) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_16178f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_16178f0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LDS64((R(4)+0x140ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(8);
    R(5) = R(1);
    R(3) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1617bf1; }
    goto L_1617924;
L_1617924:
    ST64((R(0)+0x8ull), R(14));
    R(14) = LDS64((R(4)+0x148ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    x_MINPS(&x11_, XLDS(0x1f6f7f0ull, 16));
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x14_ = XLDS(0x1f6ff10ull, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    x15_ = XLDS(0x1f6f1d0ull, 16);
    goto L_1617990;
L_1617990:
    R(0) = LD64((R(11)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_PADDD(&x0_, x14_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16179b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)+0x10ull));
    x0_ = x15_;
    x1_ = XLDS((R(4)+0x30ull), 16);
    x5_ = x12_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x12_;
    x_PXOR(&x1_, XLDS((R(4)+0x30ull), 16));
    x8_ = XLD((R(0)+0x90ull), 4);
    x2_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x_SHUFPS(&x8_, x8_, 0);
    x1_ = XLDS((R(4)+0x60ull), 16);
    x_SUBPS(&x6_, x8_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x_PXOR(&x1_, x2_);
    x_PAND(&x0_, x1_);
    x1_ = XLD((R(0)+0x70ull), 16);
    x_PSHUFD(&x7_, x1_, 255);
    x3_ = x6_;
    x_PSHUFD(&x2_, x1_, 170);
    x_CVTDQ2PS(&x10_, x0_);
    x_PSHUFD(&x0_, x1_, 85);
    x_MULPS(&x10_, XLDS(0x1f6f310ull, 16));
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, x12_);
    x_CMPPS(&x8_, x11_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x9_ = x8_;
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x5_, x1_);
    x1_ = XLD((R(0)+0x80ull), 16);
    R(0) = LD64((R(6)+0x18ull));
    x_PSHUFD(&x4_, x1_, 255);
    x_PSHUFD(&x0_, x1_, 85);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, x1_, 170);
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x1_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x5_);
    x5_ = x12_;
    x_MULPS(&x3_, x1_);
    x1_ = XLD((R(0)+0x70ull), 16);
    x_ADDPS(&x0_, x7_);
    x_PSHUFD(&x7_, x1_, 255);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, x1_, 170);
    x_ANDNPS(&x9_, x0_);
    x_PSHUFD(&x0_, x1_, 85);
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, x12_);
    x_MULPS(&x6_, x3_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x80ull), 16);
    x_PSHUFD(&x3_, x0_, 170);
    x_ADDPS(&x6_, x4_);
    x_PSHUFD(&x4_, x0_, 255);
    x_MULPS(&x5_, x1_);
    x_ANDPS(&x6_, x8_);
    x8_ = XLD((R(0)+0x90ull), 4);
    x_ORPS(&x9_, x6_);
    x_SHUFPS(&x8_, x8_, 0);
    x6_ = x12_;
    x_SUBPS(&x6_, x8_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 0);
    x1_ = x6_;
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x2_ = x6_;
    R(1) = LD64((R(11)+0x3c0ull));
    x0_ = x12_;
    R(0) = LD64((R(11)+0x3e0ull));
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x5_);
    x_CMPPS(&x8_, x11_, 2);
    x_ADDPS(&x2_, x3_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x1_ = x8_;
    x_ADDPS(&x0_, x7_);
    x_MULPS(&x6_, x2_);
    x2_ = XLD((R(1)+R(7)*4), 16);
    x_ANDNPS(&x1_, x0_);
    x_MULPS(&x2_, XLDS(0x1f6f460ull, 16));
    x_ADDPS(&x6_, x4_);
    x_MAXPS(&x2_, x13_);
    x_ANDPS(&x6_, x8_);
    x_DIVPS(&x2_, XLD((R(0)+R(7)*4), 16));
    x_ORPS(&x1_, x6_);
    x_SUBPS(&x1_, x9_);
    x_MAXPS(&x2_, x13_);
    x_MULPS(&x1_, x10_);
    x_MULPS(&x2_, XLD((R(5)), 16));
    x_ADDPS(&x1_, x9_);
    x_ADDPS(&x2_, x1_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(14)+R(7)*4), x2_, 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1617b8eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1617990; }
    goto L_1617b94;
L_1617b94:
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
    R(14) = LDS64((R(4)+0x120ull));
    goto L_1617bf1;
L_1617bf1:
    R(11) = (R(4)+0x110ull);
    R(3) = LD64((R(11)+0x18ull));
    R(5) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1617c10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1617c10:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x140ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(8);
    R(14) = R(1);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1617e12; }
    goto L_1617c43;
L_1617c43:
    ST64((R(0)+0x8ull), R(15));
    R(15) = LDS64((R(4)+0x148ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    x_MINPS(&x9_, XLDS(0x1f6f7f0ull, 16));
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x70ull), x14_, 16);
    x14_ = XLDS(0x1f6f970ull, 16);
    goto L_1617cb0;
L_1617cb0:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x0_ = XLD((R(0)+R(6)*4), 16);
    x_PADDD(&x0_, x12_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1617cd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x18ull));
    x5_ = x10_;
    R(1) = LD64((R(3)+0x3c0ull));
    R(0) = LD64((R(3)+0x3e0ull));
    x1_ = XLD((R(11)+0x70ull), 16);
    x8_ = XLD((R(11)+0x90ull), 4);
    x_PSHUFD(&x0_, x1_, 85);
    x_PSHUFD(&x2_, x1_, 170);
    x_PSHUFD(&x6_, x1_, 0);
    x_PSHUFD(&x7_, x1_, 255);
    x_MULPS(&x6_, x10_);
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x5_, x8_);
    x_CMPPS(&x8_, x9_, 2);
    x_ADDPS(&x6_, x0_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x0_ = XLD((R(11)+0x80ull), 16);
    x_PSHUFD(&x4_, x0_, 255);
    x_PSHUFD(&x3_, x0_, 170);
    x1_ = x5_;
    x_MULPS(&x6_, x10_);
    x_ADDPS(&x6_, x2_);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_MULPS(&x6_, x10_);
    x_ADDPS(&x1_, x2_);
    x2_ = XLD((R(1)+R(6)*4), 16);
    x_MULPS(&x2_, x13_);
    x_ADDPS(&x6_, x7_);
    x_MULPS(&x0_, x1_);
    x1_ = x8_;
    x_MAXPS(&x2_, x11_);
    x_ADDPS(&x0_, x3_);
    x_ANDNPS(&x1_, x6_);
    x_DIVPS(&x2_, XLD((R(0)+R(6)*4), 16));
    x_MULPS(&x5_, x0_);
    x_MAXPS(&x2_, x11_);
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x2_, XLD((R(14)), 16));
    x_ANDPS(&x5_, x8_);
    x_ORPS(&x1_, x5_);
    x_ADDPS(&x2_, x1_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x14_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(15)+R(6)*4), x2_, 16);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1617db8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1617cb0; }
    goto L_1617dbe;
L_1617dbe:
    x14_ = XLDS((R(4)+0x70ull), 16);
    x13_ = XLDS((R(4)+0x80ull), 16);
    x12_ = XLDS((R(4)+0x90ull), 16);
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    R(15) = LDS64((R(4)+0x120ull));
    goto L_1617e12;
L_1617e12:
    R(11) = (R(4)+0x100ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1617e30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1617e30:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x130ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(8);
    R(14) = R(1);
    R(6) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1617fd9; }
    goto L_1617e63;
L_1617e63:
    ST64((R(0)+0x8ull), R(15));
    x_XORPS(&x0_, x0_);
    R(15) = LDS64((R(4)+0x138ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLDS(0x1f6f460ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    goto L_1617ec0;
L_1617ec0:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x50ull);
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_PADDD(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1617ee5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (R(4)+0x20ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(8) = (R(4)+0x30ull);
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    R(1) = (R(4)+0x40ull);
    x2_ = x1_;
    x0_ = x8_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    R(2) = R(5);
    x_PXOR(&x2_, x1_);
    x1_ = XLDS((R(4)+0x80ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x80ull), 16));
    x_PXOR(&x1_, x2_);
    x_PAND(&x0_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XSTS((R(4)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1617f4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = LD64((R(3)+0x3c0ull));
    R(0) = LD64((R(3)+0x3e0ull));
    x2_ = XLD((R(1)+R(7)*4), 16);
    x_MULPS(&x2_, x10_);
    x_MAXPS(&x2_, x6_);
    x_DIVPS(&x2_, XLD((R(0)+R(7)*4), 16));
    x_MAXPS(&x2_, x6_);
    x_MULPS(&x2_, XLD((R(14)), 16));
    x_ADDPS(&x2_, XLDS((R(4)+0x40ull), 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(15)+R(7)*4), x2_, 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1617f97ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1617ec0; }
    goto L_1617f9d;
L_1617f9d:
    x11_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(15) = LDS64((R(4)+0x110ull));
    goto L_1617fd9;
L_1617fd9:
    R(11) = (R(4)+0xf0ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}
