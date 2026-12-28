#define LIFTED 1
#include "rt.h"
void F_11b3fe0(CPU* __restrict);
void F_11b40b0(CPU* __restrict);
void F_11b4180(CPU* __restrict);
void F_161b6a0(CPU* __restrict);
void F_1628610(CPU* __restrict);
void F_1628d80(CPU* __restrict);
void F_16294c0(CPU* __restrict);
void F_1629c10(CPU* __restrict);
void F_162a290(CPU* __restrict);
void F_162a920(CPU* __restrict);
void F_162afe0(CPU* __restrict);
void F_162b660(CPU* __restrict);
void F_162bcf0(CPU* __restrict);
void F_162c370(CPU* __restrict);
void F_162ca00(CPU* __restrict);
void F_162d0c0(CPU* __restrict);
void F_162d750(CPU* __restrict);
void F_162dde0(CPU* __restrict);
void F_162e490(CPU* __restrict);
void F_162eb50(CPU* __restrict);
void F_162f230(CPU* __restrict);
void F_162f8e0(CPU* __restrict);
void F_162ff90(CPU* __restrict);

void F_1628610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1628610:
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
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x150ull), x11_, 16);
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
    if (CC_AE(&F)) { goto L_1628d69; }
    goto L_16286e8;
L_16286e8:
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
    x7_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f6f320ull, 16);
    goto L_1628780;
L_1628780:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x14_;
    XST((R(5)+0x160ull), x14_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x170ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16287b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x1e0ull), x15_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x12_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    XST((R(5)+0x1c0ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x12_);
    XST((R(5)+0x1d0ull), x2_, 16);
    x_MULPS(&x0_, x13_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x350ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x360ull), x0_, 16);
    x0_ = x12_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x13_);
    XST((R(5)+0x1f0ull), x0_, 16);
    XST((R(5)+0x370ull), x1_, 16);
    x1_ = x15_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16288fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    x0_ = x4_;
    XST((R(5)+0x200ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x2_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x260ull), x7_, 16);
    XST((R(5)+0x220ull), x2_, 16);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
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
    x0_ = x12_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x10_, x0_);
    x0_ = x12_;
    x_PAND(&x2_, x12_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x10_, x13_);
    x_CVTDQ2PS(&x6_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x9_, x2_);
    XST((R(5)+0x270ull), x0_, 16);
    x_PADDD(&x0_, x7_);
    x_MULPS(&x6_, x13_);
    x_MULPS(&x9_, x13_);
    XST((R(5)+0x380ull), x10_, 16);
    XST((R(5)+0x3a0ull), x6_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x390ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x1628a45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x12_;
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_CVTDQ2PS(&x8_, x0_);
    x_MULPS(&x8_, x13_);
    XST((R(5)+0x2a0ull), x8_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(4)+0x50ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(2) = (R(5)+0x60ull);
    XST((R(5)+0x320ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x4e0ull));
    XST((R(5)+0x2c0ull), x0_, 16);
    x_MAXPS(&x0_, x11_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x2_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x4d8ull));
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0x2d0ull), x2_, 16);
    x1_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x4d0ull));
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x2e0ull), x1_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x120ull), x0_, 16);
    XST((R(5)+0x130ull), x1_, 16);
    XST((R(5)+0x140ull), x2_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2f0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1628b5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1628b73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x1628ba2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1628bb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x1628beeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x1628c07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x90ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x1_, XLD((R(5)+0xa0ull), 16));
    XST((R(5)+0x100ull), x6_, 16);
    R(2) = (R(5)+0xc0ull);
    XST((R(5)+0x110ull), x7_, 16);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x1_, XLD((R(5)+0xa0ull), 16));
    XST((R(5)+0xf0ull), x1_, 16);
    R(1) = LD64((R(12)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x3d0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1628c56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(12)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x1628c70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x1_, XLD((R(5)+0xc0ull), 16));
    R(9) = LD64((R(5)+0x528ull));
    R(0) = (R(5)+0xd0ull);
    R(8) = LD64((R(5)+0x520ull));
    R(2) = R(3);
    STS64((R(4)+0x40ull), R(0));
    R(1) = R(14);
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
    R(4) -= 8; STS64(R(4), 0x1628cdeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f70320ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x4e8ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1628cf4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1628780; }
    goto L_1628cfa;
L_1628cfa:
    x15_ = XLDS((R(4)+0x4e0ull), 16);
    x14_ = XLDS((R(4)+0x4f0ull), 16);
    x13_ = XLDS((R(4)+0x500ull), 16);
    x12_ = XLDS((R(4)+0x510ull), 16);
    x10_ = XLDS((R(4)+0x530ull), 16);
    x9_ = XLDS((R(4)+0x540ull), 16);
    x8_ = XLDS((R(4)+0x550ull), 16);
    x7_ = XLDS((R(4)+0x560ull), 16);
    x6_ = XLDS((R(4)+0x570ull), 16);
    R(15) = LDS64((R(4)+0x588ull));
    R(14) = LDS64((R(4)+0x590ull));
    R(13) = LDS64((R(4)+0x598ull));
    R(12) = LDS64((R(4)+0x5a0ull));
    goto L_1628d69;
L_1628d69:
    x11_ = XLDS((R(4)+0x520ull), 16);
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

void F_1628d80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1628d80:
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
    if (CC_AE(&F)) { goto L_16294ab; }
    goto L_1628e58;
L_1628e58:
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
    x7_ = XLDS(0x1f6f460ull, 16);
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
    goto L_1628f00;
L_1628f00:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x190ull), x13_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1a0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1628f38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2b0ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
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
    XST((R(5)+0x3a0ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x11_);
    XST((R(5)+0x390ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x330ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x340ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x310ull), x0_, 16);
    XST((R(5)+0x350ull), x1_, 16);
    x1_ = x14_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162907eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x240ull), x15_, 16);
    XST((R(5)+0x200ull), x2_, 16);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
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
    x0_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x9_, x0_);
    x0_ = x11_;
    x_PAND(&x2_, x11_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x9_, x12_);
    x_CVTDQ2PS(&x6_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x8_, x2_);
    XST((R(5)+0x250ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    x_MULPS(&x6_, x12_);
    x_MULPS(&x8_, x12_);
    XST((R(5)+0x360ull), x9_, 16);
    XST((R(5)+0x380ull), x6_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x370ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x16291cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XST((R(5)), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x280ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(4)+0x50ull);
    x0_ = x7_;
    XST((R(5)+0x290ull), x10_, 16);
    R(2) = (R(5)+0x60ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x4c0ull));
    XST((R(5)+0x2a0ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x2_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x4b8ull));
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0x3b0ull), x2_, 16);
    x1_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x4b0ull));
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x2c0ull), x1_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x100ull), x0_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    XST((R(5)+0x120ull), x2_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2d0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16292daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x16292f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x162931full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1629335ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x162936bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x1629384ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x90ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x1_, XLD((R(5)+0xa0ull), 16));
    XST((R(5)+0xe0ull), x6_, 16);
    R(2) = (R(5)+0xb0ull);
    XST((R(5)+0xf0ull), x7_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, XLD((R(5)+0xa0ull), 16));
    XST((R(5)+0xd0ull), x1_, 16);
    R(1) = LD64((R(12)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x300ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16293d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0xd0ull);
    R(1) = (R(5)+0xb0ull);
    STS64((R(4)+0x40ull), R(1));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = LD64((R(5)+0x508ull));
    R(0) = (R(5)+0xc0ull);
    R(8) = LD64((R(5)+0x500ull));
    R(2) = R(3);
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(14);
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1629421ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6f460ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x4c8ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1629436ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1628f00; }
    goto L_162943c;
L_162943c:
    x15_ = XLDS((R(4)+0x4c0ull), 16);
    x14_ = XLDS((R(4)+0x4d0ull), 16);
    x13_ = XLDS((R(4)+0x4e0ull), 16);
    x12_ = XLDS((R(4)+0x4f0ull), 16);
    x11_ = XLDS((R(4)+0x500ull), 16);
    x9_ = XLDS((R(4)+0x520ull), 16);
    x8_ = XLDS((R(4)+0x530ull), 16);
    x7_ = XLDS((R(4)+0x540ull), 16);
    x6_ = XLDS((R(4)+0x550ull), 16);
    R(15) = LDS64((R(4)+0x568ull));
    R(14) = LDS64((R(4)+0x570ull));
    R(13) = LDS64((R(4)+0x578ull));
    R(12) = LDS64((R(4)+0x580ull));
    goto L_16294ab;
L_16294ab:
    x10_ = XLDS((R(4)+0x510ull), 16);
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

void F_16294c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_16294c0:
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
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x190ull), x10_, 16);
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
    if (CC_AE(&F)) { goto L_1629bec; }
    goto L_1629598;
L_1629598:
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
    x7_ = XLDS(0x1f6f460ull, 16);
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
    goto L_1629640;
L_1629640:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x1a0ull), x13_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1629679ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x310ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x3a0ull), x0_, 16);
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
    XST((R(5)+0x390ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x11_);
    XST((R(5)+0x2b0ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x330ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x340ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x320ull), x0_, 16);
    XST((R(5)+0x350ull), x1_, 16);
    x1_ = x14_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16297c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x250ull), x15_, 16);
    XST((R(5)+0x210ull), x2_, 16);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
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
    x0_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x9_, x0_);
    x0_ = x11_;
    x_PAND(&x2_, x11_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x9_, x12_);
    x_CVTDQ2PS(&x6_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x8_, x2_);
    XST((R(5)+0x260ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    x_MULPS(&x6_, x12_);
    x_MULPS(&x8_, x12_);
    XST((R(5)+0x360ull), x9_, 16);
    XST((R(5)+0x380ull), x6_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x370ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x162990dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0xb0ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(4)+0x50ull);
    x0_ = x7_;
    XST((R(5)+0x290ull), x10_, 16);
    R(2) = (R(5)+0x60ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x4c0ull));
    XST((R(5)+0x2a0ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x2_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x4b8ull));
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0x3b0ull), x2_, 16);
    x1_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x4b0ull));
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x2c0ull), x1_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xe0ull), x0_, 16);
    XST((R(5)+0xf0ull), x1_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2d0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1629a1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1629a30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x1629a5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1629a75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x1629aabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x1629ac4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x90ull), 16);
    R(9) = (R(5)+0xb0ull);
    x_SUBPS(&x1_, XLD((R(5)+0xa0ull), 16));
    R(2) = LD64((R(5)+0x4e0ull));
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0xc0ull);
    XST((R(5)+0x120ull), x6_, 16);
    XST((R(5)+0x130ull), x7_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, XLD((R(5)+0xa0ull), 16));
    XST((R(5)+0x300ull), x1_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1629b18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x110ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xe0ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = LD64((R(5)+0x500ull));
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = R(12);
    R(2) = R(3);
    STS64((R(4)+0x20ull), R(7));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1629b62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6f460ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x4c8ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1629b77ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1629640; }
    goto L_1629b7d;
L_1629b7d:
    x15_ = XLDS((R(4)+0x4c0ull), 16);
    x14_ = XLDS((R(4)+0x4d0ull), 16);
    x13_ = XLDS((R(4)+0x4e0ull), 16);
    x12_ = XLDS((R(4)+0x4f0ull), 16);
    x11_ = XLDS((R(4)+0x500ull), 16);
    x9_ = XLDS((R(4)+0x520ull), 16);
    x8_ = XLDS((R(4)+0x530ull), 16);
    x7_ = XLDS((R(4)+0x540ull), 16);
    x6_ = XLDS((R(4)+0x550ull), 16);
    R(15) = LDS64((R(4)+0x568ull));
    R(14) = LDS64((R(4)+0x570ull));
    R(13) = LDS64((R(4)+0x578ull));
    R(12) = LDS64((R(4)+0x580ull));
    goto L_1629bec;
L_1629bec:
    x10_ = XLDS((R(4)+0x510ull), 16);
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

void F_1629c10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1629c10:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbd8ull);
    { uint64_t a_ = R(4), b_ = 0x508ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x490ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x470ull));
    R(6) = LD64((R(5)+0x478ull));
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x150ull), x7_, 16);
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
    if (CC_AE(&F)) { goto L_162a274; }
    goto L_1629ce2;
L_1629ce2:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x460ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x450ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x468ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x458ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f6f460ull, 16);
    goto L_1629d80;
L_1629d80:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x160ull), x10_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x170ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1629db8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x250ull), x11_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x8_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    XST((R(5)+0x340ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x8_);
    XST((R(5)+0x330ull), x2_, 16);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x2d0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x2e0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x2b0ull), x0_, 16);
    XST((R(5)+0x2f0ull), x1_, 16);
    x1_ = x11_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1629efeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x210ull), x12_, 16);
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
    x0_ = x8_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x6_);
    x_CVTDQ2PS(&x1_, x0_);
    x_PAND(&x5_, x8_);
    x_MULPS(&x1_, x9_);
    x_CVTDQ2PS(&x0_, x5_);
    XST((R(5)+0x300ull), x1_, 16);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x310ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x220ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162a049ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x8_;
    x_PAND(&x0_, x1_);
    XST((R(5)), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x350ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(4)+0x50ull);
    x0_ = x13_;
    XST((R(5)+0x260ull), x7_, 16);
    R(2) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x440ull));
    XST((R(5)+0x270ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x2_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x438ull));
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0x280ull), x2_, 16);
    x1_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x430ull));
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x290ull), x1_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xd0ull), x0_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    XST((R(5)+0xf0ull), x2_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2a0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x162a155ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x162a16bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x162a181ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(0) = (R(5)+0x80ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = R(3);
    R(9) = LD64((R(5)+0x488ull));
    R(1) = R(14);
    R(8) = LD64((R(5)+0x480ull));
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
    R(4) -= 8; STS64(R(4), 0x162a202ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x448ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x162a210ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1629d80; }
    goto L_162a216;
L_162a216:
    x13_ = XLDS((R(4)+0x460ull), 16);
    x12_ = XLDS((R(4)+0x470ull), 16);
    x11_ = XLDS((R(4)+0x480ull), 16);
    x10_ = XLDS((R(4)+0x490ull), 16);
    x9_ = XLDS((R(4)+0x4a0ull), 16);
    x8_ = XLDS((R(4)+0x4b0ull), 16);
    x6_ = XLDS((R(4)+0x4d0ull), 16);
    R(15) = LDS64((R(4)+0x4e8ull));
    R(14) = LDS64((R(4)+0x4f0ull));
    R(13) = LDS64((R(4)+0x4f8ull));
    R(12) = LDS64((R(4)+0x500ull));
    goto L_162a274;
L_162a274:
    x7_ = XLDS((R(4)+0x4c0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x508ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_162a290(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_162a290:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbd8ull);
    { uint64_t a_ = R(4), b_ = 0x508ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x490ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x470ull));
    R(6) = LD64((R(5)+0x478ull));
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x150ull), x7_, 16);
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
    if (CC_AE(&F)) { goto L_162a907; }
    goto L_162a362;
L_162a362:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x450ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x458ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x468ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x460ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f6f460ull, 16);
    goto L_162a400;
L_162a400:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x160ull), x10_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x170ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162a438ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x250ull), x11_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x8_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    XST((R(5)+0x340ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x8_);
    XST((R(5)+0x330ull), x2_, 16);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x2d0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x2e0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x2b0ull), x0_, 16);
    XST((R(5)+0x2f0ull), x1_, 16);
    x1_ = x11_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162a57eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x210ull), x12_, 16);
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
    x0_ = x8_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x6_);
    x_CVTDQ2PS(&x1_, x0_);
    x_PAND(&x5_, x8_);
    x_MULPS(&x1_, x9_);
    x_CVTDQ2PS(&x0_, x5_);
    XST((R(5)+0x300ull), x1_, 16);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x310ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x220ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162a6c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x8_;
    XST((R(5)), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0x10ull), x1_, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x_MULPS(&x6_, x9_);
    XST((R(5)+0x350ull), x6_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(4)+0x50ull);
    x0_ = x13_;
    XST((R(5)+0x260ull), x7_, 16);
    R(2) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x440ull));
    XST((R(5)+0x270ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x2_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x438ull));
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0x280ull), x2_, 16);
    x1_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x430ull));
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x290ull), x1_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xd0ull), x0_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    XST((R(5)+0xf0ull), x2_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2a0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x162a7d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(12)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x162a7ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x162a802ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(0) = (R(5)+0x80ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = R(3);
    R(9) = LD64((R(5)+0x488ull));
    R(1) = R(14);
    R(8) = LD64((R(5)+0x480ull));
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
    R(4) -= 8; STS64(R(4), 0x162a895ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x448ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x162a8a3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_162a400; }
    goto L_162a8a9;
L_162a8a9:
    x13_ = XLDS((R(4)+0x460ull), 16);
    x12_ = XLDS((R(4)+0x470ull), 16);
    x11_ = XLDS((R(4)+0x480ull), 16);
    x10_ = XLDS((R(4)+0x490ull), 16);
    x9_ = XLDS((R(4)+0x4a0ull), 16);
    x8_ = XLDS((R(4)+0x4b0ull), 16);
    x6_ = XLDS((R(4)+0x4d0ull), 16);
    R(15) = LDS64((R(4)+0x4e8ull));
    R(14) = LDS64((R(4)+0x4f0ull));
    R(13) = LDS64((R(4)+0x4f8ull));
    R(12) = LDS64((R(4)+0x500ull));
    goto L_162a907;
L_162a907:
    x7_ = XLDS((R(4)+0x4c0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x508ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_162a920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_162a920:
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
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x170ull), x7_, 16);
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
    if (CC_AE(&F)) { goto L_162afc4; }
    goto L_162a9f2;
L_162a9f2:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x470ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x478ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x488ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x480ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f6f460ull, 16);
    goto L_162aa90;
L_162aa90:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x180ull), x10_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x190ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162aac9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2d0ull), x11_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x360ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x8_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    XST((R(5)+0x350ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x8_);
    XST((R(5)+0x270ull), x2_, 16);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x2f0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x300ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x2e0ull), x0_, 16);
    XST((R(5)+0x310ull), x1_, 16);
    x1_ = x11_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162ac14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x230ull), x12_, 16);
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
    x0_ = x8_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x6_);
    x_CVTDQ2PS(&x1_, x0_);
    x_PAND(&x5_, x8_);
    x_MULPS(&x1_, x9_);
    x_CVTDQ2PS(&x0_, x5_);
    XST((R(5)+0x320ull), x1_, 16);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x330ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x240ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x340ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162ad59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x8_;
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x_MULPS(&x6_, x9_);
    XST((R(5)+0x370ull), x6_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(4)+0x50ull);
    x0_ = x13_;
    XST((R(5)+0x280ull), x7_, 16);
    R(2) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x460ull));
    XST((R(5)+0x290ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x2_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x458ull));
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0x2a0ull), x2_, 16);
    x1_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x450ull));
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x2b0ull), x1_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xc0ull), x0_, 16);
    XST((R(5)+0xd0ull), x1_, 16);
    XST((R(5)+0xe0ull), x2_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2c0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x162ae65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(12)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x162ae7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x162ae92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x162aeccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x162aee5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x80ull), 16);
    R(0) = (R(5)+0xa0ull);
    x_SUBPS(&x1_, XLD((R(5)+0x90ull), 16));
    R(9) = LD64((R(5)+0x4a8ull));
    R(2) = R(3);
    R(8) = LD64((R(5)+0x4a0ull));
    R(1) = R(14);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xf0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xb0ull);
    x_MULPS(&x1_, x6_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x1_, XLD((R(5)+0x90ull), 16));
    XST((R(5)+0xa0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162af52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x468ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x162af60ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_162aa90; }
    goto L_162af66;
L_162af66:
    x13_ = XLDS((R(4)+0x480ull), 16);
    x12_ = XLDS((R(4)+0x490ull), 16);
    x11_ = XLDS((R(4)+0x4a0ull), 16);
    x10_ = XLDS((R(4)+0x4b0ull), 16);
    x9_ = XLDS((R(4)+0x4c0ull), 16);
    x8_ = XLDS((R(4)+0x4d0ull), 16);
    x6_ = XLDS((R(4)+0x4f0ull), 16);
    R(15) = LDS64((R(4)+0x508ull));
    R(14) = LDS64((R(4)+0x510ull));
    R(13) = LDS64((R(4)+0x518ull));
    R(12) = LDS64((R(4)+0x520ull));
    goto L_162afc4;
L_162afc4:
    x7_ = XLDS((R(4)+0x4e0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_162afe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_162afe0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbd8ull);
    { uint64_t a_ = R(4), b_ = 0x508ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x490ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x470ull));
    R(6) = LD64((R(5)+0x478ull));
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x150ull), x7_, 16);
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
    if (CC_AE(&F)) { goto L_162b64c; }
    goto L_162b0b2;
L_162b0b2:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x460ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x450ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x468ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x458ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f6f460ull, 16);
    goto L_162b150;
L_162b150:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x160ull), x10_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x170ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162b188ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x250ull), x11_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x8_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    XST((R(5)+0x340ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x8_);
    XST((R(5)+0x330ull), x2_, 16);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x2d0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x2e0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x2b0ull), x0_, 16);
    XST((R(5)+0x2f0ull), x1_, 16);
    x1_ = x11_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162b2ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x210ull), x12_, 16);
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
    x0_ = x8_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x6_);
    x_CVTDQ2PS(&x1_, x0_);
    x_PAND(&x5_, x8_);
    x_MULPS(&x1_, x9_);
    x_CVTDQ2PS(&x0_, x5_);
    XST((R(5)+0x300ull), x1_, 16);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x310ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x220ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162b419ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x8_;
    x_PAND(&x0_, x1_);
    XST((R(5)), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x350ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(4)+0x50ull);
    x0_ = x13_;
    XST((R(5)+0x260ull), x7_, 16);
    R(2) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x440ull));
    XST((R(5)+0x270ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x2_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x438ull));
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0x280ull), x2_, 16);
    x1_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x430ull));
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x290ull), x1_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xd0ull), x0_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    XST((R(5)+0xf0ull), x2_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2a0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x162b525ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x162b53bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x162b551ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x162b58cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0x488ull));
    R(1) = (R(5)+0x80ull);
    R(8) = LD64((R(5)+0x480ull));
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
    R(4) -= 8; STS64(R(4), 0x162b5daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x448ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x162b5e8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_162b150; }
    goto L_162b5ee;
L_162b5ee:
    x13_ = XLDS((R(4)+0x460ull), 16);
    x12_ = XLDS((R(4)+0x470ull), 16);
    x11_ = XLDS((R(4)+0x480ull), 16);
    x10_ = XLDS((R(4)+0x490ull), 16);
    x9_ = XLDS((R(4)+0x4a0ull), 16);
    x8_ = XLDS((R(4)+0x4b0ull), 16);
    x6_ = XLDS((R(4)+0x4d0ull), 16);
    R(15) = LDS64((R(4)+0x4e8ull));
    R(14) = LDS64((R(4)+0x4f0ull));
    R(13) = LDS64((R(4)+0x4f8ull));
    R(12) = LDS64((R(4)+0x500ull));
    goto L_162b64c;
L_162b64c:
    x7_ = XLDS((R(4)+0x4c0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x508ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_162b660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_162b660:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbd8ull);
    { uint64_t a_ = R(4), b_ = 0x508ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x490ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x470ull));
    R(6) = LD64((R(5)+0x478ull));
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x160ull), x7_, 16);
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
    if (CC_AE(&F)) { goto L_162bccd; }
    goto L_162b732;
L_162b732:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x488ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x450ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x468ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x458ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f6f460ull, 16);
    goto L_162b7d0;
L_162b7d0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x170ull), x10_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162b809ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2b0ull), x11_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x340ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x8_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    XST((R(5)+0x330ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x8_);
    XST((R(5)+0x250ull), x2_, 16);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x2d0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x2e0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x2c0ull), x0_, 16);
    XST((R(5)+0x2f0ull), x1_, 16);
    x1_ = x11_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162b954ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x220ull), x12_, 16);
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
    x0_ = x8_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x6_);
    x_CVTDQ2PS(&x1_, x0_);
    x_PAND(&x5_, x8_);
    x_MULPS(&x1_, x9_);
    x_CVTDQ2PS(&x0_, x5_);
    XST((R(5)+0x300ull), x1_, 16);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x310ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x230ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162ba99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x8_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x80ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(4)+0x50ull);
    x0_ = x13_;
    XST((R(5)+0x260ull), x7_, 16);
    R(2) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x440ull));
    XST((R(5)+0x270ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x2_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x438ull));
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0x280ull), x2_, 16);
    x1_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x430ull));
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x290ull), x1_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xb0ull), x0_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    XST((R(5)+0xd0ull), x2_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2a0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x162bba5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x162bbbbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x162bbd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(9) = (R(5)+0x80ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(8) = (R(4)+0x50ull);
    R(2) = LD64((R(5)+0x460ull));
    R(1) = (R(5)+0x90ull);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x100ull), x0_, 16);
    XST((R(5)+0xf0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162bc11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x480ull));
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
    R(4) -= 8; STS64(R(4), 0x162bc5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x448ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x162bc69ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_162b7d0; }
    goto L_162bc6f;
L_162bc6f:
    x13_ = XLDS((R(4)+0x460ull), 16);
    x12_ = XLDS((R(4)+0x470ull), 16);
    x11_ = XLDS((R(4)+0x480ull), 16);
    x10_ = XLDS((R(4)+0x490ull), 16);
    x9_ = XLDS((R(4)+0x4a0ull), 16);
    x8_ = XLDS((R(4)+0x4b0ull), 16);
    x6_ = XLDS((R(4)+0x4d0ull), 16);
    R(15) = LDS64((R(4)+0x4e8ull));
    R(14) = LDS64((R(4)+0x4f0ull));
    R(13) = LDS64((R(4)+0x4f8ull));
    R(12) = LDS64((R(4)+0x500ull));
    goto L_162bccd;
L_162bccd:
    x7_ = XLDS((R(4)+0x4c0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x508ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_162bcf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_162bcf0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbd8ull);
    { uint64_t a_ = R(4), b_ = 0x508ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x490ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x470ull));
    R(6) = LD64((R(5)+0x478ull));
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x160ull), x7_, 16);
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
    if (CC_AE(&F)) { goto L_162c357; }
    goto L_162bdc2;
L_162bdc2:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x488ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x480ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x468ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x460ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f6f460ull, 16);
    goto L_162be60;
L_162be60:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x170ull), x10_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162be99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x270ull), x11_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x8_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    XST((R(5)+0x340ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x8_);
    XST((R(5)+0x330ull), x2_, 16);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x300ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x310ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x2d0ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    x1_ = x11_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162bfe4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x230ull), x12_, 16);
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
    x0_ = x8_;
    XST((R(5)+0x10ull), x2_, 16);
    x_PAND(&x0_, x6_);
    x_PAND(&x5_, x8_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xa0ull), x1_, 16);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0xc0ull), x1_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x240ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x162c129ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x8_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x350ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0xc0ull);
    R(2) = LD64((R(5)+0x458ull));
    R(8) = (R(4)+0x50ull);
    x0_ = x13_;
    XST((R(5)+0x280ull), x7_, 16);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x438ull));
    XST((R(5)+0x290ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x1_ = XLD((R(0)+0xcull), 4);
    x2_ = XLD((R(11)+0xcull), 4);
    R(0) = LD64((R(5)+0x430ull));
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x2a0ull), x2_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x2c0ull), x0_, 16);
    XST((R(5)+0x100ull), x0_, 16);
    XST((R(5)+0x2b0ull), x1_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    XST((R(5)+0x120ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x162c235ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x450ull));
    R(9) = (R(5)+0xb0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x162c251ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x448ull));
    R(9) = (R(5)+0xa0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x162c26dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x162c2e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x440ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x162c2f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_162be60; }
    goto L_162c2f9;
L_162c2f9:
    x13_ = XLDS((R(4)+0x460ull), 16);
    x12_ = XLDS((R(4)+0x470ull), 16);
    x11_ = XLDS((R(4)+0x480ull), 16);
    x10_ = XLDS((R(4)+0x490ull), 16);
    x9_ = XLDS((R(4)+0x4a0ull), 16);
    x8_ = XLDS((R(4)+0x4b0ull), 16);
    x6_ = XLDS((R(4)+0x4d0ull), 16);
    R(15) = LDS64((R(4)+0x4e8ull));
    R(14) = LDS64((R(4)+0x4f0ull));
    R(13) = LDS64((R(4)+0x4f8ull));
    R(12) = LDS64((R(4)+0x500ull));
    goto L_162c357;
L_162c357:
    x7_ = XLDS((R(4)+0x4c0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x508ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_162c370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_162c370:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbd8ull);
    { uint64_t a_ = R(4), b_ = 0x508ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x490ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x470ull));
    R(6) = LD64((R(5)+0x478ull));
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x160ull), x7_, 16);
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
    if (CC_AE(&F)) { goto L_162c9ea; }
    goto L_162c442;
L_162c442:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x488ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x480ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x468ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x460ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f6f460ull, 16);
    goto L_162c4e0;
L_162c4e0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x170ull), x10_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162c519ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x270ull), x11_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x8_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    XST((R(5)+0x340ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x8_);
    XST((R(5)+0x330ull), x2_, 16);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x300ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x310ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x2d0ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    x1_ = x11_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162c664ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x230ull), x12_, 16);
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
    x0_ = x8_;
    XST((R(5)+0x10ull), x2_, 16);
    x_PAND(&x0_, x6_);
    x_PAND(&x5_, x8_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xa0ull), x1_, 16);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0xc0ull), x1_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x240ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x162c7a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x8_;
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x_MULPS(&x6_, x9_);
    XST((R(5)+0x350ull), x6_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0xc0ull);
    R(2) = LD64((R(5)+0x458ull));
    R(8) = (R(4)+0x50ull);
    x0_ = x13_;
    XST((R(5)+0x280ull), x7_, 16);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x438ull));
    XST((R(5)+0x290ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x1_ = XLD((R(0)+0xcull), 4);
    x2_ = XLD((R(11)+0xcull), 4);
    R(0) = LD64((R(5)+0x430ull));
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x2a0ull), x2_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x2c0ull), x0_, 16);
    XST((R(5)+0x100ull), x0_, 16);
    XST((R(5)+0x2b0ull), x1_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    XST((R(5)+0x120ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x162c8b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x450ull));
    R(9) = (R(5)+0xb0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x162c8d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x448ull));
    R(9) = (R(5)+0xa0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x162c8edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x162c978ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x440ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x162c986ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_162c4e0; }
    goto L_162c98c;
L_162c98c:
    x13_ = XLDS((R(4)+0x460ull), 16);
    x12_ = XLDS((R(4)+0x470ull), 16);
    x11_ = XLDS((R(4)+0x480ull), 16);
    x10_ = XLDS((R(4)+0x490ull), 16);
    x9_ = XLDS((R(4)+0x4a0ull), 16);
    x8_ = XLDS((R(4)+0x4b0ull), 16);
    x6_ = XLDS((R(4)+0x4d0ull), 16);
    R(15) = LDS64((R(4)+0x4e8ull));
    R(14) = LDS64((R(4)+0x4f0ull));
    R(13) = LDS64((R(4)+0x4f8ull));
    R(12) = LDS64((R(4)+0x500ull));
    goto L_162c9ea;
L_162c9ea:
    x7_ = XLDS((R(4)+0x4c0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x508ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_162ca00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_162ca00:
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
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x180ull), x7_, 16);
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
    if (CC_AE(&F)) { goto L_162d0a7; }
    goto L_162cad2;
L_162cad2:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x4a8ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x4a0ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x488ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x480ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f6f460ull, 16);
    goto L_162cb70;
L_162cb70:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x190ull), x10_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1a0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162cba8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2f0ull), x11_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x360ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x8_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    XST((R(5)+0x350ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x8_);
    XST((R(5)+0x290ull), x2_, 16);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x320ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x330ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x1e0ull), x0_, 16);
    XST((R(5)+0x340ull), x1_, 16);
    x1_ = x11_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162cceeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x250ull), x12_, 16);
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
    x0_ = x8_;
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    x_PAND(&x0_, x6_);
    x_PAND(&x5_, x8_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xc0ull), x1_, 16);
    XST((R(5)+0xd0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0xe0ull), x1_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x260ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x162ce39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x8_;
    XST((R(5)), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0x10ull), x1_, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x_MULPS(&x6_, x9_);
    XST((R(5)+0x370ull), x6_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0xe0ull);
    R(2) = LD64((R(5)+0x478ull));
    R(8) = (R(4)+0x50ull);
    x0_ = x13_;
    XST((R(5)+0x2a0ull), x7_, 16);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x458ull));
    XST((R(5)+0x2b0ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x1_ = XLD((R(0)+0xcull), 4);
    x2_ = XLD((R(11)+0xcull), 4);
    R(0) = LD64((R(5)+0x450ull));
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x2c0ull), x2_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x2e0ull), x0_, 16);
    XST((R(5)+0x120ull), x0_, 16);
    XST((R(5)+0x2d0ull), x1_, 16);
    XST((R(5)+0x130ull), x1_, 16);
    XST((R(5)+0x140ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x162cf45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x470ull));
    R(9) = (R(5)+0xd0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x162cf61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x468ull));
    R(9) = (R(5)+0xc0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x162cf7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x162cfb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x162cfd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x80ull), 16);
    R(0) = (R(5)+0xa0ull);
    x_SUBPS(&x1_, XLD((R(5)+0x90ull), 16));
    STS64((R(4)+0x40ull), R(0));
    R(9) = R(12);
    R(0) = (R(5)+0xf0ull);
    R(8) = R(13);
    STS64((R(4)+0x38ull), R(0));
    R(2) = R(3);
    R(0) = (R(5)+0x120ull);
    R(1) = R(14);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xb0ull);
    x_MULPS(&x1_, x6_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x1_, XLD((R(5)+0x90ull), 16));
    XST((R(5)+0xa0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162d035ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x460ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x162d043ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_162cb70; }
    goto L_162d049;
L_162d049:
    x13_ = XLDS((R(4)+0x480ull), 16);
    x12_ = XLDS((R(4)+0x490ull), 16);
    x11_ = XLDS((R(4)+0x4a0ull), 16);
    x10_ = XLDS((R(4)+0x4b0ull), 16);
    x9_ = XLDS((R(4)+0x4c0ull), 16);
    x8_ = XLDS((R(4)+0x4d0ull), 16);
    x6_ = XLDS((R(4)+0x4f0ull), 16);
    R(15) = LDS64((R(4)+0x508ull));
    R(14) = LDS64((R(4)+0x510ull));
    R(13) = LDS64((R(4)+0x518ull));
    R(12) = LDS64((R(4)+0x520ull));
    goto L_162d0a7;
L_162d0a7:
    x7_ = XLDS((R(4)+0x4e0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_162d0c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_162d0c0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbd8ull);
    { uint64_t a_ = R(4), b_ = 0x508ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x490ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x470ull));
    R(6) = LD64((R(5)+0x478ull));
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x160ull), x7_, 16);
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
    if (CC_AE(&F)) { goto L_162d72f; }
    goto L_162d192;
L_162d192:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x488ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x480ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x468ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x460ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f6f460ull, 16);
    goto L_162d230;
L_162d230:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x170ull), x10_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162d269ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x270ull), x11_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x8_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    XST((R(5)+0x340ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x8_);
    XST((R(5)+0x330ull), x2_, 16);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x300ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x310ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x2d0ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    x1_ = x11_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162d3b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x230ull), x12_, 16);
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
    x0_ = x8_;
    XST((R(5)+0x10ull), x2_, 16);
    x_PAND(&x0_, x6_);
    x_PAND(&x5_, x8_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xa0ull), x1_, 16);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0xc0ull), x1_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x240ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x162d4f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x8_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x350ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0xc0ull);
    R(2) = LD64((R(5)+0x458ull));
    R(8) = (R(4)+0x50ull);
    x0_ = x13_;
    XST((R(5)+0x280ull), x7_, 16);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x438ull));
    XST((R(5)+0x290ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x1_ = XLD((R(0)+0xcull), 4);
    x2_ = XLD((R(11)+0xcull), 4);
    R(0) = LD64((R(5)+0x430ull));
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x2a0ull), x2_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x2c0ull), x0_, 16);
    XST((R(5)+0x100ull), x0_, 16);
    XST((R(5)+0x2b0ull), x1_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    XST((R(5)+0x120ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x162d605ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x450ull));
    R(9) = (R(5)+0xb0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x162d621ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x448ull));
    R(9) = (R(5)+0xa0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x162d63dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x162d677ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x162d6bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x440ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x162d6cbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_162d230; }
    goto L_162d6d1;
L_162d6d1:
    x13_ = XLDS((R(4)+0x460ull), 16);
    x12_ = XLDS((R(4)+0x470ull), 16);
    x11_ = XLDS((R(4)+0x480ull), 16);
    x10_ = XLDS((R(4)+0x490ull), 16);
    x9_ = XLDS((R(4)+0x4a0ull), 16);
    x8_ = XLDS((R(4)+0x4b0ull), 16);
    x6_ = XLDS((R(4)+0x4d0ull), 16);
    R(15) = LDS64((R(4)+0x4e8ull));
    R(14) = LDS64((R(4)+0x4f0ull));
    R(13) = LDS64((R(4)+0x4f8ull));
    R(12) = LDS64((R(4)+0x500ull));
    goto L_162d72f;
L_162d72f:
    x7_ = XLDS((R(4)+0x4c0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x508ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_162d750(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_162d750:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbd8ull);
    { uint64_t a_ = R(4), b_ = 0x508ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x490ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x470ull));
    R(6) = LD64((R(5)+0x478ull));
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x170ull), x7_, 16);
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
    XST((R(5)+0x2e0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x2f0ull), x2_, 16);
    XST((R(5)+0x140ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x160ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xa0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_162ddc1; }
    goto L_162d822;
L_162d822:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x480ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x460ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x468ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x488ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f6f460ull, 16);
    goto L_162d8c0;
L_162d8c0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x180ull), x10_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x190ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162d8f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2d0ull), x11_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x340ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x8_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    XST((R(5)+0x330ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x8_);
    XST((R(5)+0x270ull), x2_, 16);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x300ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x310ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x1d0ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    x1_ = x11_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162da44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XST((R(5)+0x1e0ull), x6_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x240ull), x12_, 16);
    XST((R(5)+0x200ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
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
    XST((R(5)+0x220ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x230ull), x0_, 16);
    x0_ = x8_;
    XST((R(5)+0x10ull), x2_, 16);
    x_PAND(&x0_, x6_);
    x_PAND(&x5_, x8_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xb0ull), x1_, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0xd0ull), x1_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x250ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x162db89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x260ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x350ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x80ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0xd0ull);
    R(2) = LD64((R(5)+0x458ull));
    R(8) = (R(4)+0x50ull);
    x0_ = x13_;
    XST((R(5)+0x280ull), x7_, 16);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x438ull));
    XST((R(5)+0x290ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x1_ = XLD((R(0)+0xcull), 4);
    x2_ = XLD((R(11)+0xcull), 4);
    R(0) = LD64((R(5)+0x430ull));
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x2a0ull), x2_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x2c0ull), x0_, 16);
    XST((R(5)+0x110ull), x0_, 16);
    XST((R(5)+0x2b0ull), x1_, 16);
    XST((R(5)+0x120ull), x1_, 16);
    XST((R(5)+0x130ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x162dc95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x450ull));
    R(9) = (R(5)+0xc0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x162dcb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x448ull));
    R(9) = (R(5)+0xb0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x162dccdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(9) = (R(5)+0x80ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(8) = (R(4)+0x50ull);
    XST((R(5)+0xe0ull), x0_, 16);
    R(1) = (R(5)+0x90ull);
    x0_ = XLD((R(5)+0x70ull), 16);
    R(2) = R(13);
    XST((R(5)+0x100ull), x0_, 16);
    XST((R(5)+0xf0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162dd09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x90ull);
    R(9) = R(15);
    STS64((R(4)+0x40ull), R(0));
    R(8) = R(12);
    R(0) = (R(5)+0xe0ull);
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0x110ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x162dd4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x440ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x162dd5dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_162d8c0; }
    goto L_162dd63;
L_162dd63:
    x13_ = XLDS((R(4)+0x460ull), 16);
    x12_ = XLDS((R(4)+0x470ull), 16);
    x11_ = XLDS((R(4)+0x480ull), 16);
    x10_ = XLDS((R(4)+0x490ull), 16);
    x9_ = XLDS((R(4)+0x4a0ull), 16);
    x8_ = XLDS((R(4)+0x4b0ull), 16);
    x6_ = XLDS((R(4)+0x4d0ull), 16);
    R(15) = LDS64((R(4)+0x4e8ull));
    R(14) = LDS64((R(4)+0x4f0ull));
    R(13) = LDS64((R(4)+0x4f8ull));
    R(12) = LDS64((R(4)+0x500ull));
    goto L_162ddc1;
L_162ddc1:
    x7_ = XLDS((R(4)+0x4c0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x508ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_162dde0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_162dde0:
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
    XST((R(5)+0xc0ull), x10_, 16);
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
    if (CC_AE(&F)) { goto L_162e46d; }
    goto L_162deb5;
L_162deb5:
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
    goto L_162df50;
L_162df50:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x10ull);
    x1_ = x13_;
    XST((R(5)+0xd0ull), x13_, 16);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0xe0ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162df88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x150ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x11_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x130ull), x1_, 16);
    XST((R(5)+0x140ull), x2_, 16);
    x0_ = x11_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x11_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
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
    XST((R(5)+0x160ull), x0_, 16);
    XST((R(5)+0x2d0ull), x9_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162e0d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x4_ = XLD((R(5)), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffd0ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x30ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0x170ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(1) = (R(4)+0x50ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1d0ull), x15_, 16);
    XST((R(5)+0x190ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x2b0ull), x0_, 16);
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
    XST((R(5)+0x1b0ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
    XST((R(5)), x2_, 16);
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
    XST((R(5)+0x1e0ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    XST((R(5)+0x30ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162e217ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x1f0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XSTS((R(4)+0x70ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x210ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(2) = R(3);
    x1_ = XLD((R(11)+0x8ull), 4);
    R(1) = R(14);
    x3_ = XLD((R(11)+0xcull), 4);
    x0_ = XLDS(0x1f6f460ull, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x458ull));
    R(9) = LD64((R(5)+0x4a8ull));
    R(8) = LD64((R(5)+0x4a0ull));
    x_SHUFPS(&x1_, x1_, 0);
    x2_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0x230ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0x240ull), x0_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    R(0) = LD64((R(5)+0x450ull));
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    XST((R(5)+0x220ull), x10_, 16);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x468ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0xa0ull), x2_, 16);
    XST((R(5)+0x260ull), x2_, 16);
    XST((R(5)+0xb0ull), x3_, 16);
    XST((R(5)+0x350ull), x3_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x90ull), x1_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    R(0) = (R(5)+0x40ull);
    x2_ = XLD((R(15)+0xcull), 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x90ull);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x50ull);
    XST((R(5)+0x270ull), x1_, 16);
    x1_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x2a0ull), x0_, 16);
    XST((R(5)+0x60ull), x0_, 16);
    XST((R(5)+0x70ull), x1_, 16);
    XST((R(5)+0x80ull), x2_, 16);
    x0_ = XLD((R(13)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    XST((R(5)+0x280ull), x2_, 16);
    XST((R(5)+0x290ull), x1_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x162e3eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x460ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x162e3f8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_162df50; }
    goto L_162e3fe;
L_162e3fe:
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
    goto L_162e46d;
L_162e46d:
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

void F_162e490(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_162e490:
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
    XST((R(5)+0xc0ull), x10_, 16);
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
    if (CC_AE(&F)) { goto L_162eb30; }
    goto L_162e565;
L_162e565:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x478ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x470ull));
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
    goto L_162e600;
L_162e600:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x10ull);
    x1_ = x13_;
    XST((R(5)+0xd0ull), x13_, 16);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0xe0ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162e638ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x150ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x11_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x130ull), x1_, 16);
    XST((R(5)+0x140ull), x2_, 16);
    x0_ = x11_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x11_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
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
    XST((R(5)+0x160ull), x0_, 16);
    XST((R(5)+0x2d0ull), x9_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162e781ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x4_ = XLD((R(5)), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffd0ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x30ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0x170ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(1) = (R(4)+0x50ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1d0ull), x15_, 16);
    XST((R(5)+0x190ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x2b0ull), x0_, 16);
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
    XST((R(5)+0x1b0ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
    XST((R(5)), x2_, 16);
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
    XST((R(5)+0x1e0ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    XST((R(5)+0x30ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162e8c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x11_;
    XSTS((R(4)+0x70ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_CVTDQ2PS(&x4_, x0_);
    x_MULPS(&x4_, x12_);
    XST((R(5)+0x210ull), x4_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(2) = R(3);
    x1_ = XLD((R(11)+0x8ull), 4);
    R(1) = R(14);
    x3_ = XLD((R(11)+0xcull), 4);
    x0_ = XLDS(0x1f6f460ull, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x458ull));
    R(9) = LD64((R(5)+0x4a8ull));
    R(8) = LD64((R(5)+0x4a0ull));
    x_SHUFPS(&x1_, x1_, 0);
    x2_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0x230ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0x240ull), x0_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    R(0) = LD64((R(5)+0x450ull));
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    XST((R(5)+0x220ull), x10_, 16);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x468ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0xa0ull), x2_, 16);
    XST((R(5)+0x260ull), x2_, 16);
    XST((R(5)+0xb0ull), x3_, 16);
    XST((R(5)+0x350ull), x3_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x90ull), x1_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    R(0) = (R(5)+0x40ull);
    x2_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x60ull);
    XST((R(5)+0x2a0ull), x0_, 16);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x90ull);
    x_SHUFPS(&x2_, x2_, 0);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x50ull);
    XST((R(5)+0x270ull), x1_, 16);
    x1_ = XLD((R(13)+0xcull), 4);
    XST((R(5)+0x60ull), x0_, 16);
    XST((R(5)+0x80ull), x2_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x280ull), x2_, 16);
    XST((R(5)+0x70ull), x1_, 16);
    x2_ = XLD((R(15)+0x8ull), 4);
    x0_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x0_, x2_);
    STS64((R(4)+0x28ull), R(0));
    XST((R(5)+0x290ull), x1_, 16);
    STS64((R(4)+0x20ull), R(7));
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x162eaadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x460ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x162eabbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_162e600; }
    goto L_162eac1;
L_162eac1:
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
    goto L_162eb30;
L_162eb30:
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

void F_162eb50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_162eb50:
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
    XST((R(5)+0x140ull), x10_, 16);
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
    if (CC_AE(&F)) { goto L_162f217; }
    goto L_162ec28;
L_162ec28:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x498ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x490ull));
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
    goto L_162ecc0;
L_162ecc0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x150ull), x13_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x160ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162ecf9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x360ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1a0ull), x0_, 16);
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
    XST((R(5)+0x1b0ull), x1_, 16);
    XST((R(5)+0x1c0ull), x2_, 16);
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
    XST((R(5)+0x350ull), x0_, 16);
    XST((R(5)+0x2f0ull), x9_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162ee48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x270ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x200ull), x15_, 16);
    XST((R(5)+0x2e0ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1d0ull), x0_, 16);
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
    XST((R(5)+0x1e0ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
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
    XST((R(5)+0x210ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x340ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162ef8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x11_;
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x_MULPS(&x6_, x12_);
    XST((R(5)+0x240ull), x6_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(4)+0x50ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(2) = (R(5)+0x60ull);
    XST((R(5)+0x250ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x478ull));
    XST((R(5)+0x260ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    x1_ = XLD((R(11)+0x8ull), 4);
    x3_ = XLD((R(11)+0xcull), 4);
    R(0) = LD64((R(5)+0x470ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x488ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0xd0ull), x2_, 16);
    XST((R(5)+0x280ull), x2_, 16);
    XST((R(5)+0xe0ull), x3_, 16);
    XST((R(5)+0x370ull), x3_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xc0ull), x1_, 16);
    x2_ = XLD((R(12)+0xcull), 4);
    x0_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0x290ull), x1_, 16);
    x1_ = XLD((R(13)+0xcull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x90ull), x0_, 16);
    XST((R(5)+0xa0ull), x1_, 16);
    XST((R(5)+0xb0ull), x2_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2a0ull), x2_, 16);
    XST((R(5)+0x2b0ull), x1_, 16);
    XST((R(5)+0x2c0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x162f120ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x162f136ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x50ull), 16);
    R(0) = (R(5)+0x70ull);
    x_SUBPS(&x1_, XLD((R(5)+0x60ull), 16));
    R(9) = LD64((R(5)+0x4c8ull));
    R(2) = R(3);
    R(8) = LD64((R(5)+0x4c0ull));
    R(1) = R(14);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x80ull);
    x_MULPS(&x1_, x6_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x1_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x70ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162f194ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x480ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x162f1a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_162ecc0; }
    goto L_162f1a8;
L_162f1a8:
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
    goto L_162f217;
L_162f217:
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

void F_162f230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_162f230:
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
    XST((R(5)+0xd0ull), x10_, 16);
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
    if (CC_AE(&F)) { goto L_162f8c4; }
    goto L_162f305;
L_162f305:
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
    goto L_162f3a0;
L_162f3a0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x10ull);
    x1_ = x13_;
    XST((R(5)+0xe0ull), x13_, 16);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0xf0ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162f3d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x160ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x11_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x140ull), x1_, 16);
    XST((R(5)+0x150ull), x2_, 16);
    x0_ = x11_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x11_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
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
    XST((R(5)+0x170ull), x0_, 16);
    XST((R(5)+0x2d0ull), x9_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162f521ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x4_ = XLD((R(5)), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffd0ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x30ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0x180ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x190ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(1) = (R(4)+0x50ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1e0ull), x15_, 16);
    XST((R(5)+0x2b0ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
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
    XST((R(5)+0x1c0ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x1d0ull), x0_, 16);
    XST((R(5)), x2_, 16);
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
    XST((R(5)+0x1f0ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    XST((R(5)+0x30ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162f667ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XSTS((R(4)+0x70ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x220ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(8) = (R(5)+0x40ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(2) = (R(5)+0x50ull);
    XST((R(5)+0x230ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x458ull));
    XST((R(5)+0x240ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    XST((R(5)+0x40ull), x0_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    x1_ = XLD((R(11)+0x8ull), 4);
    x3_ = XLD((R(11)+0xcull), 4);
    R(0) = LD64((R(5)+0x450ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x468ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0xb0ull), x2_, 16);
    XST((R(5)+0x260ull), x2_, 16);
    XST((R(5)+0xc0ull), x3_, 16);
    XST((R(5)+0x350ull), x3_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xa0ull), x1_, 16);
    x2_ = XLD((R(15)+0xcull), 4);
    x0_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0x270ull), x1_, 16);
    x1_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x70ull), x0_, 16);
    XST((R(5)+0x80ull), x1_, 16);
    XST((R(5)+0x90ull), x2_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x280ull), x2_, 16);
    XST((R(5)+0x290ull), x1_, 16);
    XST((R(5)+0x2a0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x162f7fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0x4a8ull));
    R(1) = (R(5)+0x50ull);
    R(8) = LD64((R(5)+0x4a0ull));
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x40ull), R(1));
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x162f841ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x460ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x162f84full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_162f3a0; }
    goto L_162f855;
L_162f855:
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
    goto L_162f8c4;
L_162f8c4:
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

void F_162f8e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_162f8e0:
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
    XST((R(5)+0x130ull), x10_, 16);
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
    if (CC_AE(&F)) { goto L_162ff78; }
    goto L_162f9b5;
L_162f9b5:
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
    goto L_162fa50;
L_162fa50:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x10ull);
    x1_ = x13_;
    XST((R(5)+0x140ull), x13_, 16);
    R(1) = (R(4)+0x50ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162fa89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x340ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x190ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x11_);
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x1_ = x0_;
    XSTS((R(4)+0x70ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x1a0ull), x1_, 16);
    XST((R(5)+0x1b0ull), x2_, 16);
    x0_ = x11_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x11_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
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
    XST((R(5)+0x330ull), x0_, 16);
    XST((R(5)+0x2d0ull), x9_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162fbdbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x4_ = XLD((R(5)), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffd0ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x30ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0x250ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x2b0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(1) = (R(5)+0xffffffffffffff90ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1f0ull), x15_, 16);
    XST((R(5)+0x2c0ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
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
    XST((R(5)+0x1d0ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    XST((R(5)), x2_, 16);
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
    XST((R(5)+0x200ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    XST((R(5)+0x30ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x162fd20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x40ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0x40ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(8) = (R(5)+0x50ull);
    R(2) = LD64((R(5)+0x480ull));
    R(1) = (R(5)+0x60ull);
    XST((R(5)+0x230ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x458ull));
    XST((R(5)+0x240ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    XST((R(5)+0x50ull), x0_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    x1_ = XLD((R(11)+0x8ull), 4);
    x3_ = XLD((R(11)+0xcull), 4);
    R(0) = LD64((R(5)+0x450ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(5)+0x468ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0xc0ull), x2_, 16);
    XST((R(5)+0x260ull), x2_, 16);
    XST((R(5)+0xd0ull), x3_, 16);
    XST((R(5)+0x350ull), x3_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xb0ull), x1_, 16);
    x2_ = XLD((R(15)+0xcull), 4);
    x0_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0x270ull), x1_, 16);
    x1_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x280ull), x2_, 16);
    XST((R(5)+0x290ull), x1_, 16);
    XST((R(5)+0x2a0ull), x0_, 16);
    XST((R(5)+0x80ull), x0_, 16);
    XST((R(5)+0x90ull), x1_, 16);
    XST((R(5)+0xa0ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x162feb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x4a0ull));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x40ull), R(0));
    R(9) = R(13);
    R(0) = (R(5)+0x80ull);
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x162fef5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x460ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x162ff03ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_162fa50; }
    goto L_162ff09;
L_162ff09:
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
    goto L_162ff78;
L_162ff78:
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

void F_162ff90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_162ff90:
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
    if (CC_AE(&F)) { goto L_1630658; }
    goto L_1630065;
L_1630065:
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
    goto L_16300f0;
L_16300f0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x10ull);
    x1_ = x15_;
    XST((R(5)+0xd0ull), x15_, 16);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0xe0ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1630128ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x1630271ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x16303bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x1f0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x0_ = x13_;
    x_PAND(&x0_, x1_);
    XSTS((R(4)+0x70ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x14_);
    R(0) = LD64((R(14)+0x3c0ull));
    R(2) = R(3);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(1) = R(14);
    R(9) = LD64((R(5)+0x4a8ull));
    R(8) = LD64((R(5)+0x4a0ull));
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x460ull));
    XST((R(5)+0x210ull), x1_, 16);
    XST((R(5)+0x220ull), x12_, 16);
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
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x90ull), x1_, 16);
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
    XST((R(5)+0x80ull), x3_, 16);
    XST((R(5)+0x70ull), x2_, 16);
    XST((R(5)+0x290ull), x2_, 16);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x60ull), x1_, 16);
    x0_ = XLD((R(13)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x2a0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16305cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6f320ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x468ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16305e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16300f0; }
    goto L_16305e9;
L_16305e9:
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
    goto L_1630658;
L_1630658:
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
