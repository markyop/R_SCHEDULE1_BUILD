#define LIFTED 1
#include "rt.h"
void F_11b3fe0(CPU* __restrict);
void F_11b40b0(CPU* __restrict);
void F_11b4180(CPU* __restrict);
void F_161b6a0(CPU* __restrict);
void F_1630670(CPU* __restrict);
void F_1630d60(CPU* __restrict);
void F_1631480(CPU* __restrict);
void F_1631b70(CPU* __restrict);
void F_1632260(CPU* __restrict);
void F_16329d0(CPU* __restrict);
void F_1633150(CPU* __restrict);
void F_1633900(CPU* __restrict);
void F_1634080(CPU* __restrict);
void F_1634800(CPU* __restrict);
void F_1634ed0(CPU* __restrict);
void F_16355b0(CPU* __restrict);
void F_1635cc0(CPU* __restrict);
void F_16363a0(CPU* __restrict);
void F_1636a80(CPU* __restrict);
void F_1637150(CPU* __restrict);
void F_1637840(CPU* __restrict);
void F_1637f50(CPU* __restrict);

void F_1630670(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1630670:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbb8ull);
    { uint64_t a_ = R(4), b_ = 0x528ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x4b0ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x490ull));
    R(6) = LD64((R(5)+0x498ull));
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0xc0ull), x12_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x330ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x250ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x1a0ull), x2_, 16);
    XST((R(5)+0x2c0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x340ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0x50ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1630d4b; }
    goto L_1630745;
L_1630745:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x470ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x480ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x488ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x478ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f70340ull, 16);
    goto L_16307d0;
L_16307d0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x10ull);
    x1_ = x15_;
    XST((R(5)+0xd0ull), x15_, 16);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0xe0ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1630808ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(2) = (R(5)+0x20ull);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x4_;
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x4_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x100ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0xf0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffa0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x110ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x150ull), x7_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x13_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x130ull), x1_, 16);
    XST((R(5)+0x140ull), x2_, 16);
    x0_ = x13_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x13_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x7_;
    x_CVTDQ2PS(&x9_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x10_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x9_, x14_);
    x_CVTDQ2PS(&x11_, x6_);
    x_MULPS(&x10_, x14_);
    x_MULPS(&x11_, x14_);
    XST((R(5)+0x2f0ull), x9_, 16);
    XST((R(5)+0x2e0ull), x10_, 16);
    XST((R(5)+0x160ull), x0_, 16);
    XST((R(5)+0x2d0ull), x11_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1630951ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x4_ = XLD((R(5)), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    x0_ = x4_;
    XST((R(5)+0x170ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x30ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0xffffffffffffffd0ull), x4_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(1) = (R(4)+0x50ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x2_ = x0_;
    XST((R(5)+0xffffffffffffffe0ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    XST((R(5)+0x190ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x2b0ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x1b0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
    XST((R(5)), x1_, 16);
    x0_ = x13_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x8_, x0_);
    x0_ = x13_;
    x_PAND(&x2_, x13_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x8_, x14_);
    x1_ = XLDS(0x1f70320ull, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x7_, x2_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    x_MULPS(&x6_, x14_);
    x_MULPS(&x7_, x14_);
    XST((R(5)+0x300ull), x8_, 16);
    XST((R(5)+0x320ull), x6_, 16);
    XST((R(5)+0x1d0ull), x1_, 16);
    XST((R(5)+0x310ull), x7_, 16);
    XST((R(5)+0x30ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1630a9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLDS((R(4)+0x50ull), 16));
    XSTS((R(4)+0x50ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x1f0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    x0_ = x13_;
    XSTS((R(4)+0x70ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_CVTDQ2PS(&x4_, x0_);
    x_MULPS(&x4_, x14_);
    R(0) = LD64((R(14)+0x3c0ull));
    x0_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0x210ull), x4_, 16);
    XST((R(5)+0x220ull), x12_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x460ull));
    x1_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x458ull));
    XST((R(5)+0x230ull), x0_, 16);
    x_MAXPS(&x0_, x12_);
    x2_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0x240ull), x0_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    R(0) = LD64((R(5)+0x450ull));
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x9_);
    x_MULPS(&x2_, x10_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    R(0) = (R(5)+0x40ull);
    x_SUBPS(&x1_, x0_);
    STS64((R(4)+0x40ull), R(0));
    XST((R(5)+0xb0ull), x3_, 16);
    R(0) = (R(5)+0x60ull);
    XST((R(5)+0x350ull), x3_, 16);
    XST((R(5)+0xa0ull), x2_, 16);
    XST((R(5)+0x260ull), x2_, 16);
    x_MULPS(&x1_, x11_);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x50ull);
    STS64((R(4)+0x28ull), R(0));
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x90ull), x1_, 16);
    x0_ = XLD((R(15)+0x8ull), 4);
    x3_ = XLD((R(15)+0xcull), 4);
    x2_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x270ull), x1_, 16);
    x1_ = XLD((R(11)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(12)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x280ull), x3_, 16);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(11)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x80ull), x3_, 16);
    XST((R(5)+0x70ull), x2_, 16);
    XST((R(5)+0x290ull), x2_, 16);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x60ull), x1_, 16);
    x0_ = XLD((R(13)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x2a0ull), x1_, 16);
    x1_ = XLD((R(13)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x40ull), x0_, 16);
    R(9) = LD64((R(5)+0x4a8ull));
    R(2) = R(3);
    R(8) = LD64((R(5)+0x4a0ull));
    R(1) = R(14);
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1630cc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6f320ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x468ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1630cd6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16307d0; }
    goto L_1630cdc;
L_1630cdc:
    x15_ = XLDS((R(4)+0x460ull), 16);
    x14_ = XLDS((R(4)+0x470ull), 16);
    x13_ = XLDS((R(4)+0x480ull), 16);
    x11_ = XLDS((R(4)+0x4a0ull), 16);
    x10_ = XLDS((R(4)+0x4b0ull), 16);
    x9_ = XLDS((R(4)+0x4c0ull), 16);
    x8_ = XLDS((R(4)+0x4d0ull), 16);
    x7_ = XLDS((R(4)+0x4e0ull), 16);
    x6_ = XLDS((R(4)+0x4f0ull), 16);
    R(15) = LDS64((R(4)+0x508ull));
    R(14) = LDS64((R(4)+0x510ull));
    R(13) = LDS64((R(4)+0x518ull));
    R(12) = LDS64((R(4)+0x520ull));
    goto L_1630d4b;
L_1630d4b:
    x12_ = XLDS((R(4)+0x490ull), 16);
    { uint64_t a_ = R(4), b_ = 0x528ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1630d60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1630d60:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb98ull);
    { uint64_t a_ = R(4), b_ = 0x548ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x4d0ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x4b0ull));
    R(6) = LD64((R(5)+0x4b8ull));
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x140ull), x13_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x120ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0xf0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0x110ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x130ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0x80ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1631469; }
    goto L_1630e38;
L_1630e38:
    x1_ = XLDS(0x1f70340ull, 16);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x490ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x4a0ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x4a8ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x498ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f6f310ull, 16);
    goto L_1630ec2;
L_1630ec2:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    XST((R(5)+0x150ull), x1_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x160ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1630ef5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(2) = (R(5)+0x30ull);
    x1_ = XLDS((R(4)+0x60ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x4_;
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x4_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x180ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x170ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x190ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x360ull), x7_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1a0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x14_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x1b0ull), x1_, 16);
    XST((R(5)+0x1c0ull), x2_, 16);
    x0_ = x14_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x14_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x7_;
    x_CVTDQ2PS(&x10_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x11_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x10_, x15_);
    x_CVTDQ2PS(&x12_, x6_);
    x_MULPS(&x11_, x15_);
    x_MULPS(&x12_, x15_);
    XST((R(5)+0x310ull), x10_, 16);
    XST((R(5)+0x300ull), x11_, 16);
    XST((R(5)+0x350ull), x0_, 16);
    XST((R(5)+0x2f0ull), x12_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1631044ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    XST((R(5)+0x270ull), x5_, 16);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x2_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    XST((R(5)+0x2e0ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x1d0ull), x0_, 16);
    x0_ = XLD((R(5)), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)), 16));
    x1_ = x0_;
    XST((R(5)), x2_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x1e0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    x0_ = x14_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x9_, x0_);
    x0_ = x14_;
    x_PAND(&x2_, x14_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x9_, x15_);
    x1_ = XLDS(0x1f70320ull, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x8_, x2_);
    XST((R(5)+0x210ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    x_MULPS(&x6_, x15_);
    x_MULPS(&x8_, x15_);
    XST((R(5)+0x320ull), x9_, 16);
    XST((R(5)+0x340ull), x6_, 16);
    XST((R(5)+0x200ull), x1_, 16);
    XST((R(5)+0x330ull), x8_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1631193ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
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
    XST((R(5)+0x220ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x230ull), x0_, 16);
    x0_ = x14_;
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_CVTDQ2PS(&x7_, x0_);
    x_MULPS(&x7_, x15_);
    XST((R(5)+0x240ull), x7_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(4)+0x50ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(2) = (R(5)+0x60ull);
    XST((R(5)+0x250ull), x13_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x480ull));
    XST((R(5)+0x260ull), x0_, 16);
    x_MAXPS(&x0_, x13_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x1_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x478ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x470ull));
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x10_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x2_, x11_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x370ull), x3_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    XST((R(5)+0xe0ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0xd0ull), x2_, 16);
    XST((R(5)+0x280ull), x2_, 16);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xc0ull), x1_, 16);
    x0_ = XLD((R(15)+0x8ull), 4);
    x3_ = XLD((R(15)+0xcull), 4);
    x2_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x290ull), x1_, 16);
    x1_ = XLD((R(11)+0xcull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(12)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x2a0ull), x3_, 16);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(11)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0xb0ull), x3_, 16);
    XST((R(5)+0xa0ull), x2_, 16);
    XST((R(5)+0x2b0ull), x2_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x90ull), x1_, 16);
    R(1) = LD64((R(13)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2c0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1631362ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1631378ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x50ull), 16);
    R(0) = (R(5)+0x70ull);
    x_SUBPS(&x1_, XLD((R(5)+0x60ull), 16));
    STS64((R(4)+0x40ull), R(0));
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x1_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x70ull), x1_, 16);
    R(9) = LD64((R(5)+0x4c8ull));
    R(0) = (R(5)+0x90ull);
    R(8) = LD64((R(5)+0x4c0ull));
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x80ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x16313d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS(0x1f70340ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS(0x1f6f320ull, 16);
    R(11) = LD64((R(5)+0x488ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16313f4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1630ec2; }
    goto L_16313fa;
L_16313fa:
    x15_ = XLDS((R(4)+0x480ull), 16);
    x14_ = XLDS((R(4)+0x490ull), 16);
    x12_ = XLDS((R(4)+0x4b0ull), 16);
    x11_ = XLDS((R(4)+0x4c0ull), 16);
    x10_ = XLDS((R(4)+0x4d0ull), 16);
    x9_ = XLDS((R(4)+0x4e0ull), 16);
    x8_ = XLDS((R(4)+0x4f0ull), 16);
    x7_ = XLDS((R(4)+0x500ull), 16);
    x6_ = XLDS((R(4)+0x510ull), 16);
    R(15) = LDS64((R(4)+0x528ull));
    R(14) = LDS64((R(4)+0x530ull));
    R(13) = LDS64((R(4)+0x538ull));
    R(12) = LDS64((R(4)+0x540ull));
    goto L_1631469;
L_1631469:
    x13_ = XLDS((R(4)+0x4a0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x548ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1631480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1631480:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbb8ull);
    { uint64_t a_ = R(4), b_ = 0x528ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x4b0ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x490ull));
    R(6) = LD64((R(5)+0x498ull));
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0xd0ull), x12_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x330ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x1a0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x250ull), x2_, 16);
    XST((R(5)+0x2c0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x340ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0x60ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1631b4f; }
    goto L_1631555;
L_1631555:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x470ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x480ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x488ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x478ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f70340ull, 16);
    goto L_16315e0;
L_16315e0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x10ull);
    x1_ = x15_;
    XST((R(5)+0xe0ull), x15_, 16);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0xf0ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1631618ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(2) = (R(5)+0x20ull);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x4_;
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x4_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x110ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffa0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x120ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x160ull), x7_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x13_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x140ull), x1_, 16);
    XST((R(5)+0x150ull), x2_, 16);
    x0_ = x13_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x13_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x7_;
    x_CVTDQ2PS(&x9_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x10_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x9_, x14_);
    x_CVTDQ2PS(&x11_, x6_);
    x_MULPS(&x10_, x14_);
    x_MULPS(&x11_, x14_);
    XST((R(5)+0x2f0ull), x9_, 16);
    XST((R(5)+0x2e0ull), x10_, 16);
    XST((R(5)+0x170ull), x0_, 16);
    XST((R(5)+0x2d0ull), x11_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1631761ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x4_ = XLD((R(5)), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    x0_ = x4_;
    XST((R(5)+0x180ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x30ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0xffffffffffffffd0ull), x4_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x190ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(1) = (R(4)+0x50ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x2_ = x0_;
    XST((R(5)+0xffffffffffffffe0ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    XST((R(5)+0x2b0ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x1c0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x1d0ull), x0_, 16);
    XST((R(5)), x1_, 16);
    x0_ = x13_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x8_, x0_);
    x0_ = x13_;
    x_PAND(&x2_, x13_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x8_, x14_);
    x1_ = XLDS(0x1f70320ull, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x7_, x2_);
    XST((R(5)+0x1f0ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    x_MULPS(&x6_, x14_);
    x_MULPS(&x7_, x14_);
    XST((R(5)+0x300ull), x8_, 16);
    XST((R(5)+0x320ull), x6_, 16);
    XST((R(5)+0x1e0ull), x1_, 16);
    XST((R(5)+0x310ull), x7_, 16);
    XST((R(5)+0x30ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16318afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLDS((R(4)+0x50ull), 16));
    XSTS((R(4)+0x50ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x200ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x0_ = x13_;
    x_PAND(&x0_, x1_);
    XSTS((R(4)+0x70ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x14_);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(5)+0x40ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(2) = (R(5)+0x50ull);
    XST((R(5)+0x220ull), x1_, 16);
    XST((R(5)+0x230ull), x12_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x460ull));
    XST((R(5)+0x240ull), x0_, 16);
    x_MAXPS(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    x1_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x458ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x450ull));
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x9_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x2_, x10_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x350ull), x3_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    XST((R(5)+0xc0ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0xb0ull), x2_, 16);
    XST((R(5)+0x260ull), x2_, 16);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xa0ull), x1_, 16);
    x0_ = XLD((R(15)+0x8ull), 4);
    x3_ = XLD((R(15)+0xcull), 4);
    x2_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x270ull), x1_, 16);
    x1_ = XLD((R(11)+0xcull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(12)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x280ull), x3_, 16);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(11)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x90ull), x3_, 16);
    XST((R(5)+0x80ull), x2_, 16);
    XST((R(5)+0x290ull), x2_, 16);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x70ull), x1_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2a0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1631a7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0x4a8ull));
    R(0) = (R(5)+0x70ull);
    R(8) = LD64((R(5)+0x4a0ull));
    R(1) = (R(5)+0x50ull);
    STS64((R(4)+0x40ull), R(1));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(2) = R(3);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1631ac4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6f320ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x468ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1631adaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16315e0; }
    goto L_1631ae0;
L_1631ae0:
    x15_ = XLDS((R(4)+0x460ull), 16);
    x14_ = XLDS((R(4)+0x470ull), 16);
    x13_ = XLDS((R(4)+0x480ull), 16);
    x11_ = XLDS((R(4)+0x4a0ull), 16);
    x10_ = XLDS((R(4)+0x4b0ull), 16);
    x9_ = XLDS((R(4)+0x4c0ull), 16);
    x8_ = XLDS((R(4)+0x4d0ull), 16);
    x7_ = XLDS((R(4)+0x4e0ull), 16);
    x6_ = XLDS((R(4)+0x4f0ull), 16);
    R(15) = LDS64((R(4)+0x508ull));
    R(14) = LDS64((R(4)+0x510ull));
    R(13) = LDS64((R(4)+0x518ull));
    R(12) = LDS64((R(4)+0x520ull));
    goto L_1631b4f;
L_1631b4f:
    x12_ = XLDS((R(4)+0x490ull), 16);
    { uint64_t a_ = R(4), b_ = 0x528ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1631b70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1631b70:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbb8ull);
    { uint64_t a_ = R(4), b_ = 0x528ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x4b0ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x490ull));
    R(6) = LD64((R(5)+0x498ull));
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x130ull), x12_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x110ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0xe0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0xf0ull), x2_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x120ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0x70ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1632243; }
    goto L_1631c45;
L_1631c45:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x470ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x4a8ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x488ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x478ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f70340ull, 16);
    goto L_1631cd0;
L_1631cd0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x10ull);
    x1_ = x15_;
    XST((R(5)+0x140ull), x15_, 16);
    R(1) = (R(4)+0x50ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1631d09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(2) = (R(5)+0x20ull);
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x4_;
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x4_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x170ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x160ull), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x60ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x60ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XSTS((R(4)+0x50ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x180ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x340ull), x7_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x190ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x13_);
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x1_ = x0_;
    XSTS((R(4)+0x70ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x1a0ull), x1_, 16);
    XST((R(5)+0x1b0ull), x2_, 16);
    x0_ = x13_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x13_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x7_;
    x_CVTDQ2PS(&x9_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x10_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x9_, x14_);
    x_CVTDQ2PS(&x11_, x6_);
    x_MULPS(&x10_, x14_);
    x_MULPS(&x11_, x14_);
    XST((R(5)+0x2f0ull), x9_, 16);
    XST((R(5)+0x2e0ull), x10_, 16);
    XST((R(5)+0x330ull), x0_, 16);
    XST((R(5)+0x2d0ull), x11_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1631e5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x4_ = XLD((R(5)), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    x0_ = x4_;
    XST((R(5)+0x250ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x30ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0xffffffffffffffd0ull), x4_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x2b0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(1) = (R(5)+0xffffffffffffff90ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x2_ = x0_;
    XST((R(5)+0xffffffffffffffe0ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    XST((R(5)+0x2c0ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x1d0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    XST((R(5)), x1_, 16);
    x0_ = x13_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x8_, x0_);
    x0_ = x13_;
    x_PAND(&x2_, x13_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x8_, x14_);
    x1_ = XLDS(0x1f70320ull, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x7_, x2_);
    XST((R(5)+0x200ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    x_MULPS(&x6_, x14_);
    x_MULPS(&x7_, x14_);
    XST((R(5)+0x300ull), x8_, 16);
    XST((R(5)+0x320ull), x6_, 16);
    XST((R(5)+0x1f0ull), x1_, 16);
    XST((R(5)+0x310ull), x7_, 16);
    XST((R(5)+0x30ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1631fa8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffff90ull), 16));
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x210ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x220ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x0_ = x13_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x14_);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(9) = (R(5)+0x40ull);
    R(2) = LD64((R(5)+0x480ull));
    R(8) = (R(5)+0x50ull);
    XST((R(5)+0x40ull), x1_, 16);
    R(1) = (R(5)+0x60ull);
    R(0) = LD64((R(14)+0x3c0ull));
    XST((R(5)+0x230ull), x12_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x460ull));
    XST((R(5)+0x240ull), x0_, 16);
    x_MAXPS(&x0_, x12_);
    XST((R(5)+0x50ull), x0_, 16);
    x1_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x458ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x450ull));
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x9_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x2_, x10_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x350ull), x3_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    XST((R(5)+0xd0ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0xc0ull), x2_, 16);
    XST((R(5)+0x260ull), x2_, 16);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xb0ull), x1_, 16);
    x0_ = XLD((R(15)+0x8ull), 4);
    x3_ = XLD((R(15)+0xcull), 4);
    x2_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x270ull), x1_, 16);
    x1_ = XLD((R(11)+0xcull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(12)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x280ull), x3_, 16);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(11)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0xa0ull), x3_, 16);
    XST((R(5)+0x290ull), x2_, 16);
    XST((R(5)+0x90ull), x2_, 16);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x2a0ull), x1_, 16);
    XST((R(5)+0x80ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1632174ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x4a0ull));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x40ull), R(0));
    R(9) = R(13);
    R(0) = (R(5)+0x80ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(2) = R(3);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x16321b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6f320ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x468ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16321ceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1631cd0; }
    goto L_16321d4;
L_16321d4:
    x15_ = XLDS((R(4)+0x460ull), 16);
    x14_ = XLDS((R(4)+0x470ull), 16);
    x13_ = XLDS((R(4)+0x480ull), 16);
    x11_ = XLDS((R(4)+0x4a0ull), 16);
    x10_ = XLDS((R(4)+0x4b0ull), 16);
    x9_ = XLDS((R(4)+0x4c0ull), 16);
    x8_ = XLDS((R(4)+0x4d0ull), 16);
    x7_ = XLDS((R(4)+0x4e0ull), 16);
    x6_ = XLDS((R(4)+0x4f0ull), 16);
    R(15) = LDS64((R(4)+0x508ull));
    R(14) = LDS64((R(4)+0x510ull));
    R(13) = LDS64((R(4)+0x518ull));
    R(12) = LDS64((R(4)+0x520ull));
    goto L_1632243;
L_1632243:
    x12_ = XLDS((R(4)+0x490ull), 16);
    { uint64_t a_ = R(4), b_ = 0x528ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1632260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1632260:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb58ull);
    { uint64_t a_ = R(4), b_ = 0x588ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x510ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x4f0ull));
    R(6) = LD64((R(5)+0x4f8ull));
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x180ull), x12_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x160ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x130ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x140ull), x2_, 16);
    XST((R(5)+0x150ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x170ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xc0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_16329bb; }
    goto L_1632338;
L_1632338:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x4e0ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x4d0ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x4e8ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x4d8ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f70340ull, 16);
    goto L_16323d0;
L_16323d0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x15_;
    XST((R(5)+0x190ull), x15_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1a0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1632408ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(2) = (R(5)+0x30ull);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x4_;
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x4_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x1c0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x1d0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x2b0ull), x8_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x13_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x3a0ull), x1_, 16);
    XST((R(5)+0x390ull), x2_, 16);
    x0_ = x13_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x13_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x8_;
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x10_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x7_, x14_);
    x_CVTDQ2PS(&x11_, x6_);
    x_MULPS(&x10_, x14_);
    x_MULPS(&x11_, x14_);
    XST((R(5)+0x350ull), x7_, 16);
    XST((R(5)+0x340ull), x10_, 16);
    XST((R(5)+0x310ull), x0_, 16);
    XST((R(5)+0x330ull), x11_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1632552ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x60ull), 16);
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    x0_ = x4_;
    XST((R(5)+0x320ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x2_ = x0_;
    XSTS((R(4)+0x70ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    XST((R(5)+0x200ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x220ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x230ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x0_ = x13_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x9_, x0_);
    x0_ = x13_;
    x_PAND(&x2_, x13_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x9_, x14_);
    x1_ = XLDS(0x1f70320ull, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x8_, x2_);
    XST((R(5)+0x250ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    x_MULPS(&x6_, x14_);
    x_MULPS(&x8_, x14_);
    XST((R(5)+0x360ull), x9_, 16);
    XST((R(5)+0x380ull), x6_, 16);
    XST((R(5)+0x240ull), x1_, 16);
    XST((R(5)+0x370ull), x8_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16326a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x10ull), 16);
    x1_ = XLD((R(5)), 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x260ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x270ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    x0_ = x13_;
    x_PAND(&x0_, x1_);
    XST((R(5)), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x14_);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(4)+0x50ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(2) = (R(5)+0x60ull);
    XST((R(5)+0x280ull), x1_, 16);
    XST((R(5)+0x290ull), x12_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x4c0ull));
    XST((R(5)+0x2a0ull), x0_, 16);
    x_MAXPS(&x0_, x12_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x1_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x4b8ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x4b0ull));
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x2_, x10_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x3b0ull), x3_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x120ull), x3_, 16);
    XST((R(5)+0x110ull), x2_, 16);
    XST((R(5)+0x2c0ull), x2_, 16);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x100ull), x1_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2d0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16327f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1632806ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x7_ = XLD((R(5)+0x50ull), 16);
    R(2) = (R(5)+0x80ull);
    x_SUBPS(&x7_, XLD((R(5)+0x60ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x7_, x6_);
    x_ADDPS(&x7_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x2e0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x1632835ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x163284bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x6_ = XLD((R(5)+0x70ull), 16);
    R(2) = (R(5)+0xa0ull);
    x_SUBPS(&x6_, XLD((R(5)+0x80ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x6_, x8_);
    x_ADDPS(&x6_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x2f0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x1632881ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x163289aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x90ull), 16);
    x_SUBPS(&x1_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, XLD((R(5)+0xa0ull), 16));
    R(9) = LD64((R(5)+0x508ull));
    R(0) = (R(5)+0xb0ull);
    R(8) = LD64((R(5)+0x500ull));
    R(2) = R(3);
    STS64((R(4)+0x40ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0xd0ull);
    XST((R(5)+0xe0ull), x6_, 16);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xc0ull);
    XST((R(5)+0xd0ull), x1_, 16);
    XST((R(5)+0xf0ull), x7_, 16);
    x0_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    XST((R(5)+0x300ull), x1_, 16);
    XST((R(5)+0xb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x163292full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x1f6f320ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x4c8ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1632946ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16323d0; }
    goto L_163294c;
L_163294c:
    x15_ = XLDS((R(4)+0x4c0ull), 16);
    x14_ = XLDS((R(4)+0x4d0ull), 16);
    x13_ = XLDS((R(4)+0x4e0ull), 16);
    x11_ = XLDS((R(4)+0x500ull), 16);
    x10_ = XLDS((R(4)+0x510ull), 16);
    x9_ = XLDS((R(4)+0x520ull), 16);
    x8_ = XLDS((R(4)+0x530ull), 16);
    x7_ = XLDS((R(4)+0x540ull), 16);
    x6_ = XLDS((R(4)+0x550ull), 16);
    R(15) = LDS64((R(4)+0x568ull));
    R(14) = LDS64((R(4)+0x570ull));
    R(13) = LDS64((R(4)+0x578ull));
    R(12) = LDS64((R(4)+0x580ull));
    goto L_16329bb;
L_16329bb:
    x12_ = XLDS((R(4)+0x4f0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x588ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_16329d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_16329d0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb58ull);
    { uint64_t a_ = R(4), b_ = 0x588ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x510ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x4f0ull));
    R(6) = LD64((R(5)+0x4f8ull));
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x180ull), x13_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x160ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x130ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x140ull), x2_, 16);
    XST((R(5)+0x150ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x170ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xc0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1633137; }
    goto L_1632aa8;
L_1632aa8:
    x1_ = XLDS(0x1f70340ull, 16);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x4e0ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x4d0ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x4e8ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x4d8ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f6f310ull, 16);
    goto L_1632b33;
L_1632b33:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    XST((R(5)+0x190ull), x1_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1a0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1632b65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(2) = (R(5)+0x30ull);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x4_;
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x4_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x1c0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x1d0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x2b0ull), x8_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x14_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x3a0ull), x1_, 16);
    XST((R(5)+0x390ull), x2_, 16);
    x0_ = x14_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x14_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x8_;
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x11_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x7_, x15_);
    x_CVTDQ2PS(&x12_, x6_);
    x_MULPS(&x11_, x15_);
    x_MULPS(&x12_, x15_);
    XST((R(5)+0x350ull), x7_, 16);
    XST((R(5)+0x340ull), x11_, 16);
    XST((R(5)+0x310ull), x0_, 16);
    XST((R(5)+0x330ull), x12_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1632cafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x60ull), 16);
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    XST((R(5)+0x320ull), x5_, 16);
    x0_ = x4_;
    XSTS((R(4)+0x60ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x2_ = x0_;
    XSTS((R(4)+0x70ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    XST((R(5)+0x200ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x220ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x230ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x0_ = x14_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x10_, x0_);
    x0_ = x14_;
    x_PAND(&x2_, x14_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x10_, x15_);
    x1_ = XLDS(0x1f70320ull, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x9_, x2_);
    XST((R(5)+0x250ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    x_MULPS(&x6_, x15_);
    x_MULPS(&x9_, x15_);
    XST((R(5)+0x360ull), x10_, 16);
    XST((R(5)+0x380ull), x6_, 16);
    XST((R(5)+0x240ull), x1_, 16);
    XST((R(5)+0x370ull), x9_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1632e04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x10ull), 16);
    x1_ = XLD((R(5)), 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x260ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x270ull), x0_, 16);
    x0_ = x14_;
    XST((R(5)), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0x10ull), x1_, 16);
    x_CVTDQ2PS(&x8_, x0_);
    x_MULPS(&x8_, x15_);
    XST((R(5)+0x280ull), x8_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(4)+0x50ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(2) = (R(5)+0x60ull);
    XST((R(5)+0x290ull), x13_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x4c0ull));
    XST((R(5)+0x2a0ull), x0_, 16);
    x_MAXPS(&x0_, x13_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x1_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x4b8ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x4b0ull));
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x2_, x11_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x3b0ull), x3_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x120ull), x3_, 16);
    XST((R(5)+0x110ull), x2_, 16);
    XST((R(5)+0x2c0ull), x2_, 16);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x100ull), x1_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2d0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1632f4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1632f65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x7_ = XLD((R(5)+0x50ull), 16);
    R(2) = (R(5)+0x80ull);
    x_SUBPS(&x7_, XLD((R(5)+0x60ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x7_, x6_);
    x_ADDPS(&x7_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x2e0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x1632f94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1632faaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x6_ = XLD((R(5)+0x70ull), 16);
    R(2) = (R(5)+0xa0ull);
    x_SUBPS(&x6_, XLD((R(5)+0x80ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x6_, x9_);
    x_ADDPS(&x6_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x2f0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x1632fe0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x1632ff9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x90ull), 16);
    x_SUBPS(&x1_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x1_, XLD((R(5)+0xa0ull), 16));
    R(9) = LD64((R(5)+0x508ull));
    R(0) = (R(5)+0xb0ull);
    R(8) = LD64((R(5)+0x500ull));
    R(2) = R(3);
    STS64((R(4)+0x40ull), R(0));
    R(1) = R(14);
    XST((R(5)+0xd0ull), x1_, 16);
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xc0ull);
    XST((R(5)+0x300ull), x1_, 16);
    XST((R(5)+0xe0ull), x6_, 16);
    XST((R(5)+0xf0ull), x7_, 16);
    x1_ = XLD((R(12)+0x8ull), 4);
    x0_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x0_, x1_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0xb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16330a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS(0x1f70340ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x8_ = XLDS(0x1f6f320ull, 16);
    R(11) = LD64((R(5)+0x4c8ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16330c2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1632b33; }
    goto L_16330c8;
L_16330c8:
    x15_ = XLDS((R(4)+0x4c0ull), 16);
    x14_ = XLDS((R(4)+0x4d0ull), 16);
    x12_ = XLDS((R(4)+0x4f0ull), 16);
    x11_ = XLDS((R(4)+0x500ull), 16);
    x10_ = XLDS((R(4)+0x510ull), 16);
    x9_ = XLDS((R(4)+0x520ull), 16);
    x8_ = XLDS((R(4)+0x530ull), 16);
    x7_ = XLDS((R(4)+0x540ull), 16);
    x6_ = XLDS((R(4)+0x550ull), 16);
    R(15) = LDS64((R(4)+0x568ull));
    R(14) = LDS64((R(4)+0x570ull));
    R(13) = LDS64((R(4)+0x578ull));
    R(12) = LDS64((R(4)+0x580ull));
    goto L_1633137;
L_1633137:
    x13_ = XLDS((R(4)+0x4e0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x588ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1633150(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1633150:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb38ull);
    { uint64_t a_ = R(4), b_ = 0x5a8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x530ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x510ull));
    R(6) = LD64((R(5)+0x518ull));
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x150ull), x13_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x3b0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x2b0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x330ull), x2_, 16);
    XST((R(5)+0x340ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x3c0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xe0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_16338e3; }
    goto L_1633228;
L_1633228:
    x1_ = XLDS(0x1f70340ull, 16);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x500ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x4f0ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x508ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x4f8ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f6f310ull, 16);
    goto L_16332b3;
L_16332b3:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    XST((R(5)+0x160ull), x1_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x170ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16332e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(2) = (R(5)+0x30ull);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x4_;
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x4_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x190ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x1a0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x1e0ull), x8_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x14_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x1c0ull), x1_, 16);
    XST((R(5)+0x1d0ull), x2_, 16);
    x0_ = x14_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x14_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x8_;
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x11_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x7_, x15_);
    x_CVTDQ2PS(&x12_, x6_);
    x_MULPS(&x11_, x15_);
    x_MULPS(&x12_, x15_);
    XST((R(5)+0x370ull), x7_, 16);
    XST((R(5)+0x360ull), x11_, 16);
    XST((R(5)+0x1f0ull), x0_, 16);
    XST((R(5)+0x350ull), x12_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163342eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    XST((R(5)+0x200ull), x5_, 16);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    R(1) = (R(4)+0x60ull);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x2_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    XST((R(5)+0x220ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x230ull), x0_, 16);
    x0_ = XLD((R(5)), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)), 16));
    x1_ = x0_;
    XST((R(5)), x2_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x240ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x250ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    x0_ = x14_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x10_, x0_);
    x0_ = x14_;
    x_PAND(&x2_, x14_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x10_, x15_);
    x1_ = XLDS(0x1f70320ull, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x9_, x2_);
    XST((R(5)+0x270ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    x_MULPS(&x6_, x15_);
    x_MULPS(&x9_, x15_);
    XST((R(5)+0x380ull), x10_, 16);
    XST((R(5)+0x3a0ull), x6_, 16);
    XST((R(5)+0x260ull), x1_, 16);
    XST((R(5)+0x390ull), x9_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x163357eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x3_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLDS((R(4)+0x60ull), 16));
    XSTS((R(4)+0x60ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x280ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x290ull), x0_, 16);
    x0_ = x14_;
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_CVTDQ2PS(&x8_, x0_);
    x_MULPS(&x8_, x15_);
    XST((R(5)+0x2a0ull), x8_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(4)+0x50ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(2) = (R(5)+0x60ull);
    XST((R(5)+0x320ull), x13_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x4e0ull));
    XST((R(5)+0x2c0ull), x0_, 16);
    x_MAXPS(&x0_, x13_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x1_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x4d8ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x4d0ull));
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x2_, x11_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x2d0ull), x3_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x140ull), x3_, 16);
    XST((R(5)+0x130ull), x2_, 16);
    XST((R(5)+0x2e0ull), x2_, 16);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x120ull), x1_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2f0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16336ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x16336e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x7_ = XLD((R(5)+0x50ull), 16);
    R(2) = (R(5)+0x80ull);
    x_SUBPS(&x7_, XLD((R(5)+0x60ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x7_, x6_);
    x_ADDPS(&x7_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x300ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x1633713ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1633729ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x6_ = XLD((R(5)+0x70ull), 16);
    R(2) = (R(5)+0xa0ull);
    x_SUBPS(&x6_, XLD((R(5)+0x80ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x6_, x9_);
    x_ADDPS(&x6_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x310ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x163375full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x1633778ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x90ull), 16);
    x_SUBPS(&x1_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x1_, XLD((R(5)+0xa0ull), 16));
    XST((R(5)+0xf0ull), x1_, 16);
    R(8) = (R(4)+0x50ull);
    XST((R(5)+0x100ull), x6_, 16);
    R(2) = (R(5)+0xc0ull);
    XST((R(5)+0x110ull), x7_, 16);
    R(1) = LD64((R(12)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x3d0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16337c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(12)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x16337e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xb0ull), 16);
    R(0) = (R(5)+0xd0ull);
    x_SUBPS(&x1_, XLD((R(5)+0xc0ull), 16));
    R(9) = LD64((R(5)+0x528ull));
    R(2) = R(3);
    R(8) = LD64((R(5)+0x520ull));
    R(1) = R(14);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xf0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x120ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xe0ull);
    x_MULPS(&x1_, x8_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x1_, XLD((R(5)+0xc0ull), 16));
    XST((R(5)+0xd0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163384full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS(0x1f70340ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x8_ = XLDS(0x1f6f320ull, 16);
    R(11) = LD64((R(5)+0x4e8ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x163386eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16332b3; }
    goto L_1633874;
L_1633874:
    x15_ = XLDS((R(4)+0x4e0ull), 16);
    x14_ = XLDS((R(4)+0x4f0ull), 16);
    x12_ = XLDS((R(4)+0x510ull), 16);
    x11_ = XLDS((R(4)+0x520ull), 16);
    x10_ = XLDS((R(4)+0x530ull), 16);
    x9_ = XLDS((R(4)+0x540ull), 16);
    x8_ = XLDS((R(4)+0x550ull), 16);
    x7_ = XLDS((R(4)+0x560ull), 16);
    x6_ = XLDS((R(4)+0x570ull), 16);
    R(15) = LDS64((R(4)+0x588ull));
    R(14) = LDS64((R(4)+0x590ull));
    R(13) = LDS64((R(4)+0x598ull));
    R(12) = LDS64((R(4)+0x5a0ull));
    goto L_16338e3;
L_16338e3:
    x13_ = XLDS((R(4)+0x500ull), 16);
    { uint64_t a_ = R(4), b_ = 0x5a8ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1633900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1633900:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb58ull);
    { uint64_t a_ = R(4), b_ = 0x588ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x510ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x4f0ull));
    R(6) = LD64((R(5)+0x4f8ull));
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x180ull), x12_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x160ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x130ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x140ull), x2_, 16);
    XST((R(5)+0x150ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x170ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xc0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1634063; }
    goto L_16339d8;
L_16339d8:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x4e0ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x4d0ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x4e8ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x4d8ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f70340ull, 16);
    goto L_1633a70;
L_1633a70:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x15_;
    XST((R(5)+0x190ull), x15_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1a0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1633aa8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(2) = (R(5)+0x30ull);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x4_;
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x4_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x1c0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x1d0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x2b0ull), x8_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x13_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x3a0ull), x1_, 16);
    XST((R(5)+0x390ull), x2_, 16);
    x0_ = x13_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x13_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x8_;
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x10_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x7_, x14_);
    x_CVTDQ2PS(&x11_, x6_);
    x_MULPS(&x10_, x14_);
    x_MULPS(&x11_, x14_);
    XST((R(5)+0x350ull), x7_, 16);
    XST((R(5)+0x340ull), x10_, 16);
    XST((R(5)+0x310ull), x0_, 16);
    XST((R(5)+0x330ull), x11_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1633bf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x60ull), 16);
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    x0_ = x4_;
    XST((R(5)+0x320ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x2_ = x0_;
    XSTS((R(4)+0x70ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    XST((R(5)+0x200ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x220ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x230ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x0_ = x13_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x9_, x0_);
    x0_ = x13_;
    x_PAND(&x2_, x13_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x9_, x14_);
    x1_ = XLDS(0x1f70320ull, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x8_, x2_);
    XST((R(5)+0x250ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    x_MULPS(&x6_, x14_);
    x_MULPS(&x8_, x14_);
    XST((R(5)+0x360ull), x9_, 16);
    XST((R(5)+0x380ull), x6_, 16);
    XST((R(5)+0x240ull), x1_, 16);
    XST((R(5)+0x370ull), x8_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1633d47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x10ull), 16);
    x1_ = XLD((R(5)), 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x260ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x270ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    x0_ = x13_;
    x_PAND(&x0_, x1_);
    XST((R(5)), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x14_);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(4)+0x50ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(2) = (R(5)+0x60ull);
    XST((R(5)+0x280ull), x1_, 16);
    XST((R(5)+0x290ull), x12_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x4c0ull));
    XST((R(5)+0x2a0ull), x0_, 16);
    x_MAXPS(&x0_, x12_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x1_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x4b8ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x4b0ull));
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x2_, x10_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x3b0ull), x3_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x120ull), x3_, 16);
    XST((R(5)+0x110ull), x2_, 16);
    XST((R(5)+0x2c0ull), x2_, 16);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x100ull), x1_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2d0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1633e90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1633ea6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x7_ = XLD((R(5)+0x50ull), 16);
    R(2) = (R(5)+0x80ull);
    x_SUBPS(&x7_, XLD((R(5)+0x60ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x7_, x6_);
    x_ADDPS(&x7_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x2e0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x1633ed5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1633eebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x6_ = XLD((R(5)+0x70ull), 16);
    R(2) = (R(5)+0xa0ull);
    x_SUBPS(&x6_, XLD((R(5)+0x80ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x6_, x8_);
    x_ADDPS(&x6_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x2f0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x1633f21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x1633f3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x90ull), 16);
    x_SUBPS(&x1_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, XLD((R(5)+0xa0ull), 16));
    XST((R(5)+0xe0ull), x6_, 16);
    R(8) = (R(4)+0x50ull);
    XST((R(5)+0xf0ull), x7_, 16);
    R(2) = (R(5)+0xb0ull);
    XST((R(5)+0xd0ull), x1_, 16);
    R(1) = LD64((R(12)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x300ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1633f89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0x508ull));
    R(1) = (R(5)+0xb0ull);
    R(8) = LD64((R(5)+0x500ull));
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x40ull), R(1));
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1633fd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x1f6f320ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x4c8ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1633feeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1633a70; }
    goto L_1633ff4;
L_1633ff4:
    x15_ = XLDS((R(4)+0x4c0ull), 16);
    x14_ = XLDS((R(4)+0x4d0ull), 16);
    x13_ = XLDS((R(4)+0x4e0ull), 16);
    x11_ = XLDS((R(4)+0x500ull), 16);
    x10_ = XLDS((R(4)+0x510ull), 16);
    x9_ = XLDS((R(4)+0x520ull), 16);
    x8_ = XLDS((R(4)+0x530ull), 16);
    x7_ = XLDS((R(4)+0x540ull), 16);
    x6_ = XLDS((R(4)+0x550ull), 16);
    R(15) = LDS64((R(4)+0x568ull));
    R(14) = LDS64((R(4)+0x570ull));
    R(13) = LDS64((R(4)+0x578ull));
    R(12) = LDS64((R(4)+0x580ull));
    goto L_1634063;
L_1634063:
    x12_ = XLDS((R(4)+0x4f0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x588ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1634080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1634080:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb58ull);
    { uint64_t a_ = R(4), b_ = 0x588ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x510ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x4f0ull));
    R(6) = LD64((R(5)+0x4f8ull));
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x190ull), x12_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x170ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x140ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x150ull), x2_, 16);
    XST((R(5)+0x160ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x180ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xd0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_16347e4; }
    goto L_1634158;
L_1634158:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x508ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x4d0ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x4e8ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x4d8ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f70340ull, 16);
    goto L_16341f0;
L_16341f0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x15_;
    XST((R(5)+0x1a0ull), x15_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1634229ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(2) = (R(5)+0x30ull);
    x1_ = XLDS((R(4)+0x60ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x4_;
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x4_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x1d0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x1e0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x310ull), x8_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x3a0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x13_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x390ull), x1_, 16);
    XST((R(5)+0x2b0ull), x2_, 16);
    x0_ = x13_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x13_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x8_;
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x10_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x7_, x14_);
    x_CVTDQ2PS(&x11_, x6_);
    x_MULPS(&x10_, x14_);
    x_MULPS(&x11_, x14_);
    XST((R(5)+0x350ull), x7_, 16);
    XST((R(5)+0x340ull), x10_, 16);
    XST((R(5)+0x320ull), x0_, 16);
    XST((R(5)+0x330ull), x11_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1634378ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    x0_ = x4_;
    XST((R(5)+0x1f0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x2_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    XST((R(5)+0x210ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x220ull), x0_, 16);
    x0_ = XLD((R(5)), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)), 16));
    x1_ = x0_;
    XST((R(5)), x2_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x230ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x240ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    x0_ = x13_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x9_, x0_);
    x0_ = x13_;
    x_PAND(&x2_, x13_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x9_, x14_);
    x1_ = XLDS(0x1f70320ull, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x8_, x2_);
    XST((R(5)+0x260ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    x_MULPS(&x6_, x14_);
    x_MULPS(&x8_, x14_);
    XST((R(5)+0x360ull), x9_, 16);
    XST((R(5)+0x380ull), x6_, 16);
    XST((R(5)+0x250ull), x1_, 16);
    XST((R(5)+0x370ull), x8_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16344c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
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
    XST((R(5)+0x270ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x280ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = x13_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x14_);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(8) = (R(4)+0x50ull);
    XST((R(5)+0xb0ull), x1_, 16);
    R(2) = (R(5)+0x60ull);
    R(0) = LD64((R(14)+0x3c0ull));
    XST((R(5)+0x290ull), x12_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x4c0ull));
    XST((R(5)+0x2a0ull), x0_, 16);
    x_MAXPS(&x0_, x12_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x1_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x4b8ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x4b0ull));
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x2_, x10_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x3b0ull), x3_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x100ull), x3_, 16);
    XST((R(5)+0xf0ull), x2_, 16);
    XST((R(5)+0x2c0ull), x2_, 16);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xe0ull), x1_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2d0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1634610ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1634626ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x7_ = XLD((R(5)+0x50ull), 16);
    R(2) = (R(5)+0x80ull);
    x_SUBPS(&x7_, XLD((R(5)+0x60ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x7_, x6_);
    x_ADDPS(&x7_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x2e0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x1634655ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x163466bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x6_ = XLD((R(5)+0x70ull), 16);
    R(2) = (R(5)+0xa0ull);
    x_SUBPS(&x6_, XLD((R(5)+0x80ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x6_, x8_);
    x_ADDPS(&x6_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x2f0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x16346a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x16346baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x90ull), 16);
    x_SUBPS(&x1_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, XLD((R(5)+0xa0ull), 16));
    R(2) = LD64((R(5)+0x4e0ull));
    R(9) = (R(5)+0xb0ull);
    R(8) = (R(4)+0x50ull);
    XST((R(5)+0x120ull), x6_, 16);
    R(1) = (R(5)+0xc0ull);
    XST((R(5)+0x130ull), x7_, 16);
    XST((R(5)+0x300ull), x1_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163470eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x500ull));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x40ull), R(0));
    R(9) = R(12);
    R(0) = (R(5)+0x110ull);
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0xe0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1634758ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x1f6f320ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x4c8ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x163476full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16341f0; }
    goto L_1634775;
L_1634775:
    x15_ = XLDS((R(4)+0x4c0ull), 16);
    x14_ = XLDS((R(4)+0x4d0ull), 16);
    x13_ = XLDS((R(4)+0x4e0ull), 16);
    x11_ = XLDS((R(4)+0x500ull), 16);
    x10_ = XLDS((R(4)+0x510ull), 16);
    x9_ = XLDS((R(4)+0x520ull), 16);
    x8_ = XLDS((R(4)+0x530ull), 16);
    x7_ = XLDS((R(4)+0x540ull), 16);
    x6_ = XLDS((R(4)+0x550ull), 16);
    R(15) = LDS64((R(4)+0x568ull));
    R(14) = LDS64((R(4)+0x570ull));
    R(13) = LDS64((R(4)+0x578ull));
    R(12) = LDS64((R(4)+0x580ull));
    goto L_16347e4;
L_16347e4:
    x12_ = XLDS((R(4)+0x4f0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x588ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1634800(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1634800:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbb8ull);
    { uint64_t a_ = R(4), b_ = 0x528ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x4b0ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x490ull));
    R(6) = LD64((R(5)+0x498ull));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x150ull), x10_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x130ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x100ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x110ull), x2_, 16);
    XST((R(5)+0x120ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x140ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0x90ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1634eb8; }
    goto L_16348d8;
L_16348d8:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x480ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x470ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x488ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x478ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f70320ull, 16);
    goto L_1634970;
L_1634970:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x160ull), x13_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x170ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16349a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(2) = (R(5)+0x30ull);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x4_;
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x4_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x190ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x1a0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x250ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x11_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x340ull), x1_, 16);
    XST((R(5)+0x330ull), x2_, 16);
    x0_ = x11_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x11_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x14_;
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x8_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x7_, x12_);
    x_CVTDQ2PS(&x9_, x6_);
    x_MULPS(&x8_, x12_);
    x_MULPS(&x9_, x12_);
    XST((R(5)+0x2f0ull), x7_, 16);
    XST((R(5)+0x2e0ull), x8_, 16);
    XST((R(5)+0x2b0ull), x0_, 16);
    XST((R(5)+0x2d0ull), x9_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1634af2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x60ull), 16);
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XSTS((R(4)+0x60ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0x2c0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x210ull), x15_, 16);
    XST((R(5)+0x1d0ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x2_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    XST((R(5)+0x1f0ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    x0_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x6_);
    x_CVTDQ2PS(&x1_, x0_);
    x_PAND(&x5_, x11_);
    x_MULPS(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x5_);
    XST((R(5)+0x300ull), x1_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x310ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x220ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1634c3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x10ull), 16);
    x1_ = XLD((R(5)), 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x230ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x240ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XST((R(5)), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x350ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(4)+0x50ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(2) = (R(5)+0x70ull);
    XST((R(5)+0x260ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x458ull));
    XST((R(5)+0x270ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    x1_ = XLD((R(11)+0x8ull), 4);
    x3_ = XLD((R(11)+0xcull), 4);
    R(0) = LD64((R(5)+0x450ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x7_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0xf0ull), x3_, 16);
    XST((R(5)+0x280ull), x3_, 16);
    XST((R(5)+0xe0ull), x2_, 16);
    XST((R(5)+0x290ull), x2_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xd0ull), x1_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2a0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1634d81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1634d97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x468ull));
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0x50ull);
    R(1) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1634db4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(0) = (R(5)+0x80ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = R(3);
    R(9) = LD64((R(5)+0x4a8ull));
    R(1) = R(14);
    R(8) = LD64((R(5)+0x4a0ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x90ull);
    XST((R(5)+0xa0ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0xb0ull), x1_, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    x1_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    XST((R(5)+0x80ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1634e35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x460ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1634e43ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1634970; }
    goto L_1634e49;
L_1634e49:
    x15_ = XLDS((R(4)+0x460ull), 16);
    x14_ = XLDS((R(4)+0x470ull), 16);
    x13_ = XLDS((R(4)+0x480ull), 16);
    x12_ = XLDS((R(4)+0x490ull), 16);
    x11_ = XLDS((R(4)+0x4a0ull), 16);
    x9_ = XLDS((R(4)+0x4c0ull), 16);
    x8_ = XLDS((R(4)+0x4d0ull), 16);
    x7_ = XLDS((R(4)+0x4e0ull), 16);
    x6_ = XLDS((R(4)+0x4f0ull), 16);
    R(15) = LDS64((R(4)+0x508ull));
    R(14) = LDS64((R(4)+0x510ull));
    R(13) = LDS64((R(4)+0x518ull));
    R(12) = LDS64((R(4)+0x520ull));
    goto L_1634eb8;
L_1634eb8:
    x10_ = XLDS((R(4)+0x4b0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x528ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1634ed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1634ed0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbb8ull);
    { uint64_t a_ = R(4), b_ = 0x528ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x4b0ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x490ull));
    R(6) = LD64((R(5)+0x498ull));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x150ull), x10_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x130ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x100ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x110ull), x2_, 16);
    XST((R(5)+0x120ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x140ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0x90ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_163559b; }
    goto L_1634fa8;
L_1634fa8:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x470ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x478ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x488ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x480ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f70320ull, 16);
    goto L_1635040;
L_1635040:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x160ull), x13_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x170ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1635078ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(2) = (R(5)+0x30ull);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x4_;
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x4_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x190ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x1a0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x250ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x11_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x340ull), x1_, 16);
    XST((R(5)+0x330ull), x2_, 16);
    x0_ = x11_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x11_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x14_;
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x8_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x7_, x12_);
    x_CVTDQ2PS(&x9_, x6_);
    x_MULPS(&x8_, x12_);
    x_MULPS(&x9_, x12_);
    XST((R(5)+0x2f0ull), x7_, 16);
    XST((R(5)+0x2e0ull), x8_, 16);
    XST((R(5)+0x2b0ull), x0_, 16);
    XST((R(5)+0x2d0ull), x9_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16351c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x60ull), 16);
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XSTS((R(4)+0x60ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0x2c0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x210ull), x15_, 16);
    XST((R(5)+0x1d0ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x2_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    XST((R(5)+0x1f0ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    x0_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x6_);
    x_CVTDQ2PS(&x1_, x0_);
    x_PAND(&x5_, x11_);
    x_MULPS(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x5_);
    XST((R(5)+0x300ull), x1_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x310ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x220ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163530dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x10ull), 16);
    x1_ = XLD((R(5)), 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x230ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x240ull), x0_, 16);
    x0_ = x11_;
    XST((R(5)), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0x10ull), x1_, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x_MULPS(&x6_, x12_);
    XST((R(5)+0x350ull), x6_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(4)+0x50ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(2) = (R(5)+0x70ull);
    XST((R(5)+0x260ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x458ull));
    XST((R(5)+0x270ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    x1_ = XLD((R(11)+0x8ull), 4);
    x3_ = XLD((R(11)+0xcull), 4);
    R(0) = LD64((R(5)+0x450ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x7_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0xf0ull), x3_, 16);
    XST((R(5)+0x280ull), x3_, 16);
    XST((R(5)+0xe0ull), x2_, 16);
    XST((R(5)+0x290ull), x2_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xd0ull), x1_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2a0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1635451ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(12)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1635468ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x468ull));
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0x50ull);
    R(1) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1635485ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(0) = (R(5)+0x80ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = R(3);
    R(9) = LD64((R(5)+0x4a8ull));
    R(1) = R(14);
    R(8) = LD64((R(5)+0x4a0ull));
    XST((R(5)+0xa0ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xa0ull);
    XST((R(5)+0xc0ull), x0_, 16);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xd0ull);
    XST((R(5)+0xb0ull), x1_, 16);
    x1_ = XLD((R(15)+0x8ull), 4);
    x0_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x90ull);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x0_, x1_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1635518ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x460ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1635526ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1635040; }
    goto L_163552c;
L_163552c:
    x15_ = XLDS((R(4)+0x460ull), 16);
    x14_ = XLDS((R(4)+0x470ull), 16);
    x13_ = XLDS((R(4)+0x480ull), 16);
    x12_ = XLDS((R(4)+0x490ull), 16);
    x11_ = XLDS((R(4)+0x4a0ull), 16);
    x9_ = XLDS((R(4)+0x4c0ull), 16);
    x8_ = XLDS((R(4)+0x4d0ull), 16);
    x7_ = XLDS((R(4)+0x4e0ull), 16);
    x6_ = XLDS((R(4)+0x4f0ull), 16);
    R(15) = LDS64((R(4)+0x508ull));
    R(14) = LDS64((R(4)+0x510ull));
    R(13) = LDS64((R(4)+0x518ull));
    R(12) = LDS64((R(4)+0x520ull));
    goto L_163559b;
L_163559b:
    x10_ = XLDS((R(4)+0x4b0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x528ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_16355b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_16355b0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb98ull);
    { uint64_t a_ = R(4), b_ = 0x548ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x4d0ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x4b0ull));
    R(6) = LD64((R(5)+0x4b8ull));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x170ull), x10_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x150ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x120ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x130ull), x2_, 16);
    XST((R(5)+0x140ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x160ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xb0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1635ca8; }
    goto L_1635688;
L_1635688:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x490ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x498ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x4a8ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x4a0ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f70320ull, 16);
    goto L_1635720;
L_1635720:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x180ull), x13_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x190ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1635759ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(2) = (R(5)+0x30ull);
    x1_ = XLDS((R(4)+0x60ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x4_;
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x4_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x1b0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1a0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x1c0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x2d0ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x360ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x11_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x350ull), x1_, 16);
    XST((R(5)+0x270ull), x2_, 16);
    x0_ = x11_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x11_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x14_;
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x8_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x7_, x12_);
    x_CVTDQ2PS(&x9_, x6_);
    x_MULPS(&x8_, x12_);
    x_MULPS(&x9_, x12_);
    XST((R(5)+0x310ull), x7_, 16);
    XST((R(5)+0x300ull), x8_, 16);
    XST((R(5)+0x2e0ull), x0_, 16);
    XST((R(5)+0x2f0ull), x9_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16358a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0x1d0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x230ull), x15_, 16);
    XST((R(5)+0x1f0ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    x0_ = XLD((R(5)), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)), 16));
    x2_ = x0_;
    XST((R(5)), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    XST((R(5)+0x210ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x220ull), x0_, 16);
    XST((R(5)+0x10ull), x2_, 16);
    x0_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x6_);
    x_CVTDQ2PS(&x1_, x0_);
    x_PAND(&x5_, x11_);
    x_MULPS(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x5_);
    XST((R(5)+0x320ull), x1_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x330ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x240ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x340ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16359edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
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
    XST((R(5)+0x250ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
    x0_ = x11_;
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x_MULPS(&x6_, x12_);
    XST((R(5)+0x370ull), x6_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(4)+0x50ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(2) = (R(5)+0x70ull);
    XST((R(5)+0x280ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x478ull));
    XST((R(5)+0x290ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    x1_ = XLD((R(11)+0x8ull), 4);
    x3_ = XLD((R(11)+0xcull), 4);
    R(0) = LD64((R(5)+0x470ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x7_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0xe0ull), x3_, 16);
    XST((R(5)+0x2a0ull), x3_, 16);
    XST((R(5)+0xd0ull), x2_, 16);
    XST((R(5)+0x2b0ull), x2_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xc0ull), x1_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2c0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1635b31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(12)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1635b48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x488ull));
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0x50ull);
    R(1) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1635b65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = (R(5)+0x90ull);
    XST((R(5)+0xf0ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x110ull), x0_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1635b9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x1635bb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x80ull), 16);
    R(0) = (R(5)+0xa0ull);
    x_SUBPS(&x1_, XLD((R(5)+0x90ull), 16));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xf0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x28ull), R(0));
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x1_, XLD((R(5)+0x90ull), 16));
    XST((R(5)+0xa0ull), x1_, 16);
    R(9) = LD64((R(5)+0x4c8ull));
    R(2) = R(3);
    R(8) = LD64((R(5)+0x4c0ull));
    R(1) = R(14);
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1635c25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x480ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1635c33ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1635720; }
    goto L_1635c39;
L_1635c39:
    x15_ = XLDS((R(4)+0x480ull), 16);
    x14_ = XLDS((R(4)+0x490ull), 16);
    x13_ = XLDS((R(4)+0x4a0ull), 16);
    x12_ = XLDS((R(4)+0x4b0ull), 16);
    x11_ = XLDS((R(4)+0x4c0ull), 16);
    x9_ = XLDS((R(4)+0x4e0ull), 16);
    x8_ = XLDS((R(4)+0x4f0ull), 16);
    x7_ = XLDS((R(4)+0x500ull), 16);
    x6_ = XLDS((R(4)+0x510ull), 16);
    R(15) = LDS64((R(4)+0x528ull));
    R(14) = LDS64((R(4)+0x530ull));
    R(13) = LDS64((R(4)+0x538ull));
    R(12) = LDS64((R(4)+0x540ull));
    goto L_1635ca8;
L_1635ca8:
    x10_ = XLDS((R(4)+0x4d0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x548ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1635cc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1635cc0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbb8ull);
    { uint64_t a_ = R(4), b_ = 0x528ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x4b0ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x490ull));
    R(6) = LD64((R(5)+0x498ull));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x150ull), x10_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x130ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x100ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x110ull), x2_, 16);
    XST((R(5)+0x120ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x140ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0x90ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1636380; }
    goto L_1635d98;
L_1635d98:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x480ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x470ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x488ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x478ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f70320ull, 16);
    goto L_1635e30;
L_1635e30:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x160ull), x13_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x170ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1635e68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(2) = (R(5)+0x30ull);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x4_;
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x4_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x190ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x1a0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x250ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x11_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x340ull), x1_, 16);
    XST((R(5)+0x330ull), x2_, 16);
    x0_ = x11_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x11_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x14_;
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x8_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x7_, x12_);
    x_CVTDQ2PS(&x9_, x6_);
    x_MULPS(&x8_, x12_);
    x_MULPS(&x9_, x12_);
    XST((R(5)+0x2f0ull), x7_, 16);
    XST((R(5)+0x2e0ull), x8_, 16);
    XST((R(5)+0x2b0ull), x0_, 16);
    XST((R(5)+0x2d0ull), x9_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1635fb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x60ull), 16);
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XSTS((R(4)+0x60ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0x2c0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x210ull), x15_, 16);
    XST((R(5)+0x1d0ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x2_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    XST((R(5)+0x1f0ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    x0_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x6_);
    x_CVTDQ2PS(&x1_, x0_);
    x_PAND(&x5_, x11_);
    x_MULPS(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x5_);
    XST((R(5)+0x300ull), x1_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x310ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x220ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16360fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x10ull), 16);
    x1_ = XLD((R(5)), 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x230ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x240ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XST((R(5)), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x350ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(4)+0x50ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(2) = (R(5)+0x70ull);
    XST((R(5)+0x260ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x458ull));
    XST((R(5)+0x270ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    x1_ = XLD((R(11)+0x8ull), 4);
    x3_ = XLD((R(11)+0xcull), 4);
    R(0) = LD64((R(5)+0x450ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x7_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0xf0ull), x3_, 16);
    XST((R(5)+0x280ull), x3_, 16);
    XST((R(5)+0xe0ull), x2_, 16);
    XST((R(5)+0x290ull), x2_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xd0ull), x1_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2a0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1636241ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1636257ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x468ull));
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0x50ull);
    R(1) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1636274ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = (R(5)+0x80ull);
    XST((R(5)+0xa0ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0xc0ull), x0_, 16);
    XST((R(5)+0xb0ull), x1_, 16);
    R(1) = LD64((R(12)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x16362afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0x4a8ull));
    R(1) = (R(5)+0x80ull);
    R(8) = LD64((R(5)+0x4a0ull));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x40ull), R(1));
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x16362fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x460ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x163630bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1635e30; }
    goto L_1636311;
L_1636311:
    x15_ = XLDS((R(4)+0x460ull), 16);
    x14_ = XLDS((R(4)+0x470ull), 16);
    x13_ = XLDS((R(4)+0x480ull), 16);
    x12_ = XLDS((R(4)+0x490ull), 16);
    x11_ = XLDS((R(4)+0x4a0ull), 16);
    x9_ = XLDS((R(4)+0x4c0ull), 16);
    x8_ = XLDS((R(4)+0x4d0ull), 16);
    x7_ = XLDS((R(4)+0x4e0ull), 16);
    x6_ = XLDS((R(4)+0x4f0ull), 16);
    R(15) = LDS64((R(4)+0x508ull));
    R(14) = LDS64((R(4)+0x510ull));
    R(13) = LDS64((R(4)+0x518ull));
    R(12) = LDS64((R(4)+0x520ull));
    goto L_1636380;
L_1636380:
    x10_ = XLDS((R(4)+0x4b0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x528ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_16363a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_16363a0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbb8ull);
    { uint64_t a_ = R(4), b_ = 0x528ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x4b0ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x490ull));
    R(6) = LD64((R(5)+0x498ull));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x160ull), x10_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x140ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x110ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x120ull), x2_, 16);
    XST((R(5)+0x130ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x150ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xa0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1636a61; }
    goto L_1636478;
L_1636478:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x4a8ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x470ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x488ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x478ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f70320ull, 16);
    goto L_1636510;
L_1636510:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x170ull), x13_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1636549ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(2) = (R(5)+0x30ull);
    x1_ = XLDS((R(4)+0x60ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x4_;
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x4_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x1a0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x190ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x1b0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x2b0ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x340ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x11_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x330ull), x1_, 16);
    XST((R(5)+0x250ull), x2_, 16);
    x0_ = x11_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x11_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x14_;
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x8_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x7_, x12_);
    x_CVTDQ2PS(&x9_, x6_);
    x_MULPS(&x8_, x12_);
    x_MULPS(&x9_, x12_);
    XST((R(5)+0x2f0ull), x7_, 16);
    XST((R(5)+0x2e0ull), x8_, 16);
    XST((R(5)+0x2c0ull), x0_, 16);
    XST((R(5)+0x2d0ull), x9_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1636698ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0x1c0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1d0ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x220ull), x15_, 16);
    XST((R(5)+0x1e0ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
    x0_ = XLD((R(5)), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)), 16));
    x2_ = x0_;
    XST((R(5)), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    XST((R(5)+0x200ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    XST((R(5)+0x10ull), x2_, 16);
    x0_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x6_);
    x_CVTDQ2PS(&x1_, x0_);
    x_PAND(&x5_, x11_);
    x_MULPS(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x5_);
    XST((R(5)+0x300ull), x1_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x310ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x230ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16367ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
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
    XST((R(5)+0x240ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x350ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x80ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(4)+0x50ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(2) = (R(5)+0x70ull);
    XST((R(5)+0x260ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x458ull));
    XST((R(5)+0x270ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    x1_ = XLD((R(11)+0x8ull), 4);
    x3_ = XLD((R(11)+0xcull), 4);
    R(0) = LD64((R(5)+0x450ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x7_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0xd0ull), x3_, 16);
    XST((R(5)+0x280ull), x3_, 16);
    XST((R(5)+0xc0ull), x2_, 16);
    XST((R(5)+0x290ull), x2_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xb0ull), x1_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2a0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1636921ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1636937ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x468ull));
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0x50ull);
    R(1) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1636954ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(9) = (R(5)+0x80ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(8) = (R(4)+0x50ull);
    R(2) = LD64((R(5)+0x480ull));
    R(1) = (R(5)+0x90ull);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x100ull), x0_, 16);
    XST((R(5)+0xf0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1636994ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x4a0ull));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x40ull), R(0));
    R(9) = R(12);
    R(0) = (R(5)+0xe0ull);
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x16369deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x460ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16369ecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1636510; }
    goto L_16369f2;
L_16369f2:
    x15_ = XLDS((R(4)+0x460ull), 16);
    x14_ = XLDS((R(4)+0x470ull), 16);
    x13_ = XLDS((R(4)+0x480ull), 16);
    x12_ = XLDS((R(4)+0x490ull), 16);
    x11_ = XLDS((R(4)+0x4a0ull), 16);
    x9_ = XLDS((R(4)+0x4c0ull), 16);
    x8_ = XLDS((R(4)+0x4d0ull), 16);
    x7_ = XLDS((R(4)+0x4e0ull), 16);
    x6_ = XLDS((R(4)+0x4f0ull), 16);
    R(15) = LDS64((R(4)+0x508ull));
    R(14) = LDS64((R(4)+0x510ull));
    R(13) = LDS64((R(4)+0x518ull));
    R(12) = LDS64((R(4)+0x520ull));
    goto L_1636a61;
L_1636a61:
    x10_ = XLDS((R(4)+0x4b0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x528ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1636a80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1636a80:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbb8ull);
    { uint64_t a_ = R(4), b_ = 0x528ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x4b0ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x490ull));
    R(6) = LD64((R(5)+0x498ull));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x160ull), x10_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x140ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x2e0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x2f0ull), x2_, 16);
    XST((R(5)+0x130ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x150ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0x90ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_163713a; }
    goto L_1636b58;
L_1636b58:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x4a8ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x4a0ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x488ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x480ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f70320ull, 16);
    goto L_1636bf0;
L_1636bf0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x170ull), x13_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1636c29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(2) = (R(5)+0x30ull);
    x1_ = XLDS((R(4)+0x60ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x4_;
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x4_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x1a0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x190ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x1b0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x270ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x11_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x340ull), x1_, 16);
    XST((R(5)+0x330ull), x2_, 16);
    x0_ = x11_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x11_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x14_;
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x8_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x7_, x12_);
    x_CVTDQ2PS(&x9_, x6_);
    x_MULPS(&x8_, x12_);
    x_MULPS(&x9_, x12_);
    XST((R(5)+0x320ull), x7_, 16);
    XST((R(5)+0x310ull), x8_, 16);
    XST((R(5)+0x2d0ull), x0_, 16);
    XST((R(5)+0x300ull), x9_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1636d78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XST((R(5)+0x1d0ull), x6_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x230ull), x15_, 16);
    XST((R(5)+0x1f0ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    x0_ = XLD((R(5)), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)), 16));
    x2_ = x0_;
    XST((R(5)), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    XST((R(5)+0x210ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x220ull), x0_, 16);
    x0_ = x11_;
    XST((R(5)+0x10ull), x2_, 16);
    x_PAND(&x0_, x6_);
    x_PAND(&x5_, x11_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x1_, x12_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0xa0ull), x1_, 16);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0xc0ull), x1_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x240ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1636ebdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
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
    XST((R(5)+0x250ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x350ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0xc0ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = LD64((R(5)+0x478ull));
    R(1) = (R(5)+0x70ull);
    XST((R(5)+0x280ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x458ull));
    XST((R(5)+0x290ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    x1_ = XLD((R(11)+0x8ull), 4);
    x3_ = XLD((R(11)+0xcull), 4);
    R(0) = LD64((R(5)+0x450ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x7_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x2a0ull), x3_, 16);
    XST((R(5)+0x120ull), x3_, 16);
    XST((R(5)+0x2b0ull), x2_, 16);
    XST((R(5)+0x110ull), x2_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x2c0ull), x1_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1637007ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x470ull));
    R(9) = (R(5)+0xb0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1637023ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x468ull));
    R(9) = (R(5)+0xa0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x163703full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(0) = (R(5)+0x80ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(9) = R(12);
    STS64((R(4)+0x40ull), R(0));
    R(8) = R(13);
    XST((R(5)+0xd0ull), x0_, 16);
    R(0) = (R(5)+0xd0ull);
    x0_ = XLD((R(5)+0x70ull), 16);
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    XST((R(5)+0xe0ull), x1_, 16);
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x90ull);
    XST((R(5)+0xf0ull), x0_, 16);
    x1_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    XST((R(5)+0x80ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16370b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x460ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16370c5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1636bf0; }
    goto L_16370cb;
L_16370cb:
    x15_ = XLDS((R(4)+0x460ull), 16);
    x14_ = XLDS((R(4)+0x470ull), 16);
    x13_ = XLDS((R(4)+0x480ull), 16);
    x12_ = XLDS((R(4)+0x490ull), 16);
    x11_ = XLDS((R(4)+0x4a0ull), 16);
    x9_ = XLDS((R(4)+0x4c0ull), 16);
    x8_ = XLDS((R(4)+0x4d0ull), 16);
    x7_ = XLDS((R(4)+0x4e0ull), 16);
    x6_ = XLDS((R(4)+0x4f0ull), 16);
    R(15) = LDS64((R(4)+0x508ull));
    R(14) = LDS64((R(4)+0x510ull));
    R(13) = LDS64((R(4)+0x518ull));
    R(12) = LDS64((R(4)+0x520ull));
    goto L_163713a;
L_163713a:
    x10_ = XLDS((R(4)+0x4b0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x528ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1637150(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1637150:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbb8ull);
    { uint64_t a_ = R(4), b_ = 0x528ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x4b0ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x490ull));
    R(6) = LD64((R(5)+0x498ull));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x160ull), x10_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x140ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x2e0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x2f0ull), x2_, 16);
    XST((R(5)+0x130ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x150ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0x90ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_163781d; }
    goto L_1637228;
L_1637228:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x4a8ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x4a0ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x488ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x480ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f70320ull, 16);
    goto L_16372c0;
L_16372c0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x170ull), x13_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16372f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(2) = (R(5)+0x30ull);
    x1_ = XLDS((R(4)+0x60ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x4_;
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x4_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x1a0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x190ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x1b0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x270ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x11_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x340ull), x1_, 16);
    XST((R(5)+0x330ull), x2_, 16);
    x0_ = x11_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x11_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x14_;
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x8_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x7_, x12_);
    x_CVTDQ2PS(&x9_, x6_);
    x_MULPS(&x8_, x12_);
    x_MULPS(&x9_, x12_);
    XST((R(5)+0x320ull), x7_, 16);
    XST((R(5)+0x310ull), x8_, 16);
    XST((R(5)+0x2d0ull), x0_, 16);
    XST((R(5)+0x300ull), x9_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1637448ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XST((R(5)+0x1d0ull), x6_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x230ull), x15_, 16);
    XST((R(5)+0x1f0ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    x0_ = XLD((R(5)), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)), 16));
    x2_ = x0_;
    XST((R(5)), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    XST((R(5)+0x210ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x220ull), x0_, 16);
    x0_ = x11_;
    XST((R(5)+0x10ull), x2_, 16);
    x_PAND(&x0_, x6_);
    x_PAND(&x5_, x11_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x1_, x12_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0xa0ull), x1_, 16);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0xc0ull), x1_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x240ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x163758dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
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
    XST((R(5)+0x250ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
    x0_ = x11_;
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x_MULPS(&x6_, x12_);
    XST((R(5)+0x350ull), x6_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0xc0ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = LD64((R(5)+0x478ull));
    R(1) = (R(5)+0x70ull);
    XST((R(5)+0x280ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x458ull));
    XST((R(5)+0x290ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    x1_ = XLD((R(11)+0x8ull), 4);
    x3_ = XLD((R(11)+0xcull), 4);
    R(0) = LD64((R(5)+0x450ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x7_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x2a0ull), x3_, 16);
    XST((R(5)+0x120ull), x3_, 16);
    XST((R(5)+0x2b0ull), x2_, 16);
    XST((R(5)+0x110ull), x2_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x2c0ull), x1_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16376d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x470ull));
    R(9) = (R(5)+0xb0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x16376f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x468ull));
    R(9) = (R(5)+0xa0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x163770full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(0) = (R(5)+0x80ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(9) = R(12);
    XST((R(5)+0xd0ull), x0_, 16);
    R(8) = R(13);
    x0_ = XLD((R(5)+0x70ull), 16);
    R(2) = R(3);
    STS64((R(4)+0x40ull), R(0));
    R(1) = R(14);
    XST((R(5)+0xf0ull), x0_, 16);
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x100ull);
    XST((R(5)+0xe0ull), x1_, 16);
    x1_ = XLD((R(15)+0x8ull), 4);
    x0_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x90ull);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x0_, x1_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x163779aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(11) = LD64((R(5)+0x460ull));
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16377a8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16372c0; }
    goto L_16377ae;
L_16377ae:
    x15_ = XLDS((R(4)+0x460ull), 16);
    x14_ = XLDS((R(4)+0x470ull), 16);
    x13_ = XLDS((R(4)+0x480ull), 16);
    x12_ = XLDS((R(4)+0x490ull), 16);
    x11_ = XLDS((R(4)+0x4a0ull), 16);
    x9_ = XLDS((R(4)+0x4c0ull), 16);
    x8_ = XLDS((R(4)+0x4d0ull), 16);
    x7_ = XLDS((R(4)+0x4e0ull), 16);
    x6_ = XLDS((R(4)+0x4f0ull), 16);
    R(15) = LDS64((R(4)+0x508ull));
    R(14) = LDS64((R(4)+0x510ull));
    R(13) = LDS64((R(4)+0x518ull));
    R(12) = LDS64((R(4)+0x520ull));
    goto L_163781d;
L_163781d:
    x10_ = XLDS((R(4)+0x4b0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x528ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1637840(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1637840:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb98ull);
    { uint64_t a_ = R(4), b_ = 0x548ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x4d0ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x4b0ull));
    R(6) = LD64((R(5)+0x4b8ull));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x180ull), x10_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x160ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x300ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x310ull), x2_, 16);
    XST((R(5)+0x150ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x170ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xb0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1637f3a; }
    goto L_1637918;
L_1637918:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x4c8ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x4c0ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x4a8ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x4a0ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f70320ull, 16);
    goto L_16379b0;
L_16379b0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x190ull), x13_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1a0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16379e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(2) = (R(5)+0x30ull);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x4_;
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x4_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x1c0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x1d0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x2f0ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x360ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x11_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x350ull), x1_, 16);
    XST((R(5)+0x290ull), x2_, 16);
    x0_ = x11_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x11_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x14_;
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x8_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x7_, x12_);
    x_CVTDQ2PS(&x9_, x6_);
    x_MULPS(&x8_, x12_);
    x_MULPS(&x9_, x12_);
    XST((R(5)+0x340ull), x7_, 16);
    XST((R(5)+0x330ull), x8_, 16);
    XST((R(5)+0x1e0ull), x0_, 16);
    XST((R(5)+0x320ull), x9_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1637b32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x60ull), 16);
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XST((R(5)+0x1f0ull), x6_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x250ull), x15_, 16);
    XST((R(5)+0x210ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x220ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x2_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    XST((R(5)+0x230ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x240ull), x0_, 16);
    x0_ = x11_;
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    x_PAND(&x0_, x6_);
    x_PAND(&x5_, x11_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x1_, x12_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0xc0ull), x1_, 16);
    XST((R(5)+0xd0ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0xe0ull), x1_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x260ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1637c7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x10ull), 16);
    x1_ = XLD((R(5)), 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x270ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x280ull), x0_, 16);
    x0_ = x11_;
    XST((R(5)), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0x10ull), x1_, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x_MULPS(&x6_, x12_);
    XST((R(5)+0x370ull), x6_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0xe0ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = LD64((R(5)+0x498ull));
    R(1) = (R(5)+0x70ull);
    XST((R(5)+0x2a0ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x478ull));
    XST((R(5)+0x2b0ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    x1_ = XLD((R(11)+0x8ull), 4);
    x3_ = XLD((R(11)+0xcull), 4);
    R(0) = LD64((R(5)+0x470ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x7_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x2c0ull), x3_, 16);
    XST((R(5)+0x140ull), x3_, 16);
    XST((R(5)+0x2d0ull), x2_, 16);
    XST((R(5)+0x130ull), x2_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x2e0ull), x1_, 16);
    XST((R(5)+0x120ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1637dc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x490ull));
    R(9) = (R(5)+0xd0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1637de3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x488ull));
    R(9) = (R(5)+0xc0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1637dffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = (R(5)+0x90ull);
    XST((R(5)+0xf0ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x110ull), x0_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1637e39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x1637e52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x80ull), 16);
    R(0) = (R(5)+0xa0ull);
    x_SUBPS(&x1_, XLD((R(5)+0x90ull), 16));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xf0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x120ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x28ull), R(0));
    x_MULPS(&x1_, x6_);
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x1_, XLD((R(5)+0x90ull), 16));
    XST((R(5)+0xa0ull), x1_, 16);
    R(9) = R(12);
    R(8) = R(13);
    R(2) = R(3);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1637eb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x480ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1637ec5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16379b0; }
    goto L_1637ecb;
L_1637ecb:
    x15_ = XLDS((R(4)+0x480ull), 16);
    x14_ = XLDS((R(4)+0x490ull), 16);
    x13_ = XLDS((R(4)+0x4a0ull), 16);
    x12_ = XLDS((R(4)+0x4b0ull), 16);
    x11_ = XLDS((R(4)+0x4c0ull), 16);
    x9_ = XLDS((R(4)+0x4e0ull), 16);
    x8_ = XLDS((R(4)+0x4f0ull), 16);
    x7_ = XLDS((R(4)+0x500ull), 16);
    x6_ = XLDS((R(4)+0x510ull), 16);
    R(15) = LDS64((R(4)+0x528ull));
    R(14) = LDS64((R(4)+0x530ull));
    R(13) = LDS64((R(4)+0x538ull));
    R(12) = LDS64((R(4)+0x540ull));
    goto L_1637f3a;
L_1637f3a:
    x10_ = XLDS((R(4)+0x4d0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x548ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1637f50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1637f50:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbb8ull);
    { uint64_t a_ = R(4), b_ = 0x528ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x4b0ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x490ull));
    R(6) = LD64((R(5)+0x498ull));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x160ull), x10_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x140ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x2e0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x2f0ull), x2_, 16);
    XST((R(5)+0x130ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x150ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0x90ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1638612; }
    goto L_1638028;
L_1638028:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x4a8ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x4a0ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x488ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x480ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f70320ull, 16);
    goto L_16380c0;
L_16380c0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x170ull), x13_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16380f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(2) = (R(5)+0x30ull);
    x1_ = XLDS((R(4)+0x60ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x4_;
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x4_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x1a0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x190ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x1b0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x270ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x11_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x340ull), x1_, 16);
    XST((R(5)+0x330ull), x2_, 16);
    x0_ = x11_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x11_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x14_;
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x8_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x7_, x12_);
    x_CVTDQ2PS(&x9_, x6_);
    x_MULPS(&x8_, x12_);
    x_MULPS(&x9_, x12_);
    XST((R(5)+0x320ull), x7_, 16);
    XST((R(5)+0x310ull), x8_, 16);
    XST((R(5)+0x2d0ull), x0_, 16);
    XST((R(5)+0x300ull), x9_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1638248ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XST((R(5)+0x1d0ull), x6_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x230ull), x15_, 16);
    XST((R(5)+0x1f0ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    x0_ = XLD((R(5)), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)), 16));
    x2_ = x0_;
    XST((R(5)), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    XST((R(5)+0x210ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x220ull), x0_, 16);
    x0_ = x11_;
    XST((R(5)+0x10ull), x2_, 16);
    x_PAND(&x0_, x6_);
    x_PAND(&x5_, x11_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x1_, x12_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0xa0ull), x1_, 16);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0xc0ull), x1_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x240ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x163838dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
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
    XST((R(5)+0x250ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x350ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0xc0ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = LD64((R(5)+0x478ull));
    R(1) = (R(5)+0x70ull);
    XST((R(5)+0x280ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x458ull));
    XST((R(5)+0x290ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    x1_ = XLD((R(11)+0x8ull), 4);
    x3_ = XLD((R(11)+0xcull), 4);
    R(0) = LD64((R(5)+0x450ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x7_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x2a0ull), x3_, 16);
    XST((R(5)+0x120ull), x3_, 16);
    XST((R(5)+0x2b0ull), x2_, 16);
    XST((R(5)+0x110ull), x2_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x2c0ull), x1_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16384d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x470ull));
    R(9) = (R(5)+0xb0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x16384f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x468ull));
    R(9) = (R(5)+0xa0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x163850full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = (R(5)+0x80ull);
    XST((R(5)+0xd0ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0xf0ull), x0_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1638549ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x80ull);
    R(9) = R(12);
    STS64((R(4)+0x40ull), R(1));
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(13);
    R(0) = (R(5)+0x100ull);
    R(2) = R(3);
    STS64((R(4)+0x30ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x163858full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x460ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x163859dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16380c0; }
    goto L_16385a3;
L_16385a3:
    x15_ = XLDS((R(4)+0x460ull), 16);
    x14_ = XLDS((R(4)+0x470ull), 16);
    x13_ = XLDS((R(4)+0x480ull), 16);
    x12_ = XLDS((R(4)+0x490ull), 16);
    x11_ = XLDS((R(4)+0x4a0ull), 16);
    x9_ = XLDS((R(4)+0x4c0ull), 16);
    x8_ = XLDS((R(4)+0x4d0ull), 16);
    x7_ = XLDS((R(4)+0x4e0ull), 16);
    x6_ = XLDS((R(4)+0x4f0ull), 16);
    R(15) = LDS64((R(4)+0x508ull));
    R(14) = LDS64((R(4)+0x510ull));
    R(13) = LDS64((R(4)+0x518ull));
    R(12) = LDS64((R(4)+0x520ull));
    goto L_1638612;
L_1638612:
    x10_ = XLDS((R(4)+0x4b0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x528ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
