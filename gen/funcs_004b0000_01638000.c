#define LIFTED 1
#include "rt.h"
void F_11b3fe0(CPU* __restrict);
void F_11b40b0(CPU* __restrict);
void F_11b4180(CPU* __restrict);
void F_161b6a0(CPU* __restrict);
void F_1638630(CPU* __restrict);
void F_1638d10(CPU* __restrict);
void F_1639610(CPU* __restrict);
void F_1639f20(CPU* __restrict);
void F_163a860(CPU* __restrict);
void F_163b160(CPU* __restrict);
void F_163ba60(CPU* __restrict);
void F_163c3a0(CPU* __restrict);
void F_163cd00(CPU* __restrict);
void F_163d6a0(CPU* __restrict);
void F_163dfe0(CPU* __restrict);
void F_163e920(CPU* __restrict);
void F_163f2e0(CPU* __restrict);
void F_163fcd0(CPU* __restrict);

void F_1638630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1638630:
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
    if (CC_AE(&F)) { goto L_1638cf4; }
    goto L_1638708;
L_1638708:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x4a0ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x480ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x488ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x4a8ull));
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
    goto L_16387a0;
L_16387a0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x180ull), x13_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x190ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16387d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x320ull), x7_, 16);
    XST((R(5)+0x310ull), x8_, 16);
    XST((R(5)+0x1d0ull), x0_, 16);
    XST((R(5)+0x300ull), x9_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1638928ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x240ull), x15_, 16);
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
    x0_ = x11_;
    XST((R(5)+0x10ull), x2_, 16);
    x_PAND(&x0_, x6_);
    x_PAND(&x5_, x11_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x1_, x12_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0xb0ull), x1_, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0xd0ull), x1_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x250ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1638a6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x80ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0xd0ull);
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
    XST((R(5)+0x130ull), x3_, 16);
    XST((R(5)+0x2b0ull), x2_, 16);
    XST((R(5)+0x120ull), x2_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x2c0ull), x1_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1638bb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x470ull));
    R(9) = (R(5)+0xc0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1638bd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x468ull));
    R(9) = (R(5)+0xb0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1638befull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x1638c2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x1638c71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x460ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1638c7full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16387a0; }
    goto L_1638c85;
L_1638c85:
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
    goto L_1638cf4;
L_1638cf4:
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

void F_1638d10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1638d10:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff9f8ull);
    { uint64_t a_ = R(4), b_ = 0x6e8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x670ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x650ull));
    R(6) = LD64((R(5)+0x658ull));
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x110ull), x13_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x4f0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x3b0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x470ull), x2_, 16);
    XST((R(5)+0x480ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x500ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xa0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_16395ec; }
    goto L_1638de8;
L_1638de8:
    x1_ = XLDS(0x1f70340ull, 16);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x630ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x640ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x648ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x638ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f460ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f6f310ull, 16);
    goto L_1638e83;
L_1638e83:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    XST((R(5)+0x120ull), x1_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x130ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1638eb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x150ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x140ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x160ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x1a0ull), x7_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x170ull), x0_, 16);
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
    XST((R(5)+0x180ull), x1_, 16);
    XST((R(5)+0x190ull), x2_, 16);
    x0_ = x14_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x14_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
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
    XST((R(5)+0x4b0ull), x10_, 16);
    XST((R(5)+0x4a0ull), x11_, 16);
    XST((R(5)+0x1b0ull), x0_, 16);
    XST((R(5)+0x490ull), x12_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1638ffeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    XST((R(5)+0x1c0ull), x6_, 16);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0x220ull), x8_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1d0ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x1e0ull), x5_, 16);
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
    x0_ = x14_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x6_);
    x_CVTDQ2PS(&x1_, x0_);
    x_PAND(&x5_, x14_);
    x_MULPS(&x1_, x15_);
    x_CVTDQ2PS(&x0_, x5_);
    XST((R(5)+0x4c0ull), x1_, 16);
    x_MULPS(&x0_, x15_);
    XST((R(5)+0x4d0ull), x0_, 16);
    x0_ = x14_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x15_);
    XST((R(5)+0x230ull), x0_, 16);
    x_PADDD(&x0_, x8_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x4e0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1639144ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x240ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x250ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x0_ = x14_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    XST((R(5)+0x270ull), x13_, 16);
    x_MULPS(&x1_, x15_);
    XST((R(5)+0x260ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x280ull), x9_, 16);
    x_MAXPS(&x9_, x13_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(11)+0x10ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x2b0ull), x2_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x2c0ull), x1_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x290ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    x1_ = x9_;
    XST((R(5)+0x320ull), x2_, 16);
    x_CMPPS(&x6_, x7_, 2);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    x0_ = x8_;
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x2a0ull), x3_, 16);
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x300ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x310ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(11)+0x18ull));
    XST((R(5)+0x2f0ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    XST((R(5)+0x330ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x380ull), x2_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x360ull), x3_, 16);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x340ull), x0_, 16);
    x0_ = x9_;
    XST((R(5)+0x370ull), x1_, 16);
    x_ADDPS(&x8_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x350ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x390ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    x_ANDPS(&x8_, x6_);
    x_ANDNPS(&x6_, x5_);
    XST((R(5)+0x3d0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x5_ = x9_;
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_ORPS(&x8_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x9_, x6_);
    XST((R(5)+0x3c0ull), x3_, 16);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x3a0ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x440ull), x4_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    R(9) = LD64((R(5)+0x618ull));
    R(2) = (R(5)+0x60ull);
    x0_ = x9_;
    XST((R(5)+0x3e0ull), x1_, 16);
    x_MULPS(&x0_, x1_);
    x1_ = x9_;
    R(1) = LD64((R(9)+0x10ull));
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x3f0ull), x0_, 16);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x400ull), x1_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    x_SUBPS(&x9_, x8_);
    x_MULPS(&x9_, x10_);
    x_ADDPS(&x9_, x8_);
    XST((R(5)+0x410ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x1639404ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x163941aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x6_, XLD((R(5)+0x60ull), 16));
    R(9) = LD64((R(5)+0x610ull));
    R(2) = (R(5)+0x80ull);
    R(1) = LD64((R(9)+0x10ull));
    x_MULPS(&x6_, x11_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x6_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x420ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x1639451ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1639467ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x628ull));
    x1_ = XLD((R(5)+0x70ull), 16);
    x_SUBPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0xf0ull), x6_, 16);
    XST((R(5)+0x100ull), x9_, 16);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0xe0ull), x1_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    R(0) = (R(5)+0x90ull);
    x2_ = XLD((R(15)+0xcull), 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xe0ull);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xa0ull);
    XST((R(5)+0x430ull), x1_, 16);
    x1_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x460ull), x0_, 16);
    XST((R(5)+0xb0ull), x0_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    XST((R(5)+0xd0ull), x2_, 16);
    x0_ = XLD((R(13)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    XST((R(5)+0x510ull), x2_, 16);
    XST((R(5)+0x450ull), x1_, 16);
    XST((R(5)+0x90ull), x0_, 16);
    R(9) = LD64((R(5)+0x668ull));
    R(2) = R(3);
    R(8) = LD64((R(5)+0x660ull));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1639548ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS(0x1f70340ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS(0x1f6f320ull, 16);
    x8_ = XLDS(0x1f70320ull, 16);
    x9_ = XLDS(0x1f6f460ull, 16);
    R(11) = LD64((R(5)+0x620ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1639577ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1638e83; }
    goto L_163957d;
L_163957d:
    x15_ = XLDS((R(4)+0x620ull), 16);
    x14_ = XLDS((R(4)+0x630ull), 16);
    x12_ = XLDS((R(4)+0x650ull), 16);
    x11_ = XLDS((R(4)+0x660ull), 16);
    x10_ = XLDS((R(4)+0x670ull), 16);
    x9_ = XLDS((R(4)+0x680ull), 16);
    x8_ = XLDS((R(4)+0x690ull), 16);
    x7_ = XLDS((R(4)+0x6a0ull), 16);
    x6_ = XLDS((R(4)+0x6b0ull), 16);
    R(15) = LDS64((R(4)+0x6c8ull));
    R(14) = LDS64((R(4)+0x6d0ull));
    R(13) = LDS64((R(4)+0x6d8ull));
    R(12) = LDS64((R(4)+0x6e0ull));
    goto L_16395ec;
L_16395ec:
    x13_ = XLDS((R(4)+0x640ull), 16);
    { uint64_t a_ = R(4), b_ = 0x6e8ull, r_ = (a_ + b_) & ~0ull;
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

void F_1639610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1639610:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff9f8ull);
    { uint64_t a_ = R(4), b_ = 0x6e8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x670ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x650ull));
    R(6) = LD64((R(5)+0x658ull));
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x110ull), x14_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x4f0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x3b0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x470ull), x2_, 16);
    XST((R(5)+0x480ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x500ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xa0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1639f06; }
    goto L_16396e8;
L_16396e8:
    x1_ = XLDS(0x1f70340ull, 16);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x638ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x630ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x648ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x640ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f6f1d0ull, 16);
    goto L_1639780;
L_1639780:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    XST((R(5)+0x120ull), x1_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x130ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16397b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x150ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x140ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x160ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x1a0ull), x8_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x170ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x15_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x180ull), x1_, 16);
    XST((R(5)+0x190ull), x2_, 16);
    x0_ = x15_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x15_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x8_;
    x_CVTDQ2PS(&x11_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x12_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x11_, x7_);
    x_CVTDQ2PS(&x13_, x6_);
    x_MULPS(&x12_, x7_);
    x_MULPS(&x13_, x7_);
    XST((R(5)+0x4b0ull), x11_, 16);
    XST((R(5)+0x4a0ull), x12_, 16);
    XST((R(5)+0x1b0ull), x0_, 16);
    XST((R(5)+0x490ull), x13_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16398fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    XST((R(5)+0x1c0ull), x6_, 16);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0x220ull), x9_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1d0ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x1e0ull), x5_, 16);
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
    x0_ = x15_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x6_);
    x_CVTDQ2PS(&x1_, x0_);
    x_PAND(&x5_, x15_);
    x_MULPS(&x1_, x7_);
    x_CVTDQ2PS(&x0_, x5_);
    XST((R(5)+0x4c0ull), x1_, 16);
    x_MULPS(&x0_, x7_);
    XST((R(5)+0x4d0ull), x0_, 16);
    x0_ = x15_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x7_);
    XST((R(5)+0x230ull), x0_, 16);
    x_PADDD(&x0_, x9_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x4e0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1639a40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x240ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x250ull), x0_, 16);
    x0_ = x15_;
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_CVTDQ2PS(&x10_, x0_);
    XST((R(5)+0x270ull), x14_, 16);
    x_MULPS(&x10_, x7_);
    XST((R(5)+0x260ull), x10_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    x9_ = XLDS(0x1f6f460ull, 16);
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x280ull), x9_, 16);
    x_MAXPS(&x9_, x14_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(11)+0x10ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x2b0ull), x2_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x2c0ull), x1_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x290ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    x1_ = x9_;
    XST((R(5)+0x320ull), x2_, 16);
    x_CMPPS(&x6_, x7_, 2);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    x0_ = x8_;
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x2a0ull), x3_, 16);
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x300ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x310ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(11)+0x18ull));
    XST((R(5)+0x2f0ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    XST((R(5)+0x330ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x380ull), x2_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x360ull), x3_, 16);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x340ull), x0_, 16);
    x0_ = x9_;
    XST((R(5)+0x370ull), x1_, 16);
    x_ADDPS(&x8_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x350ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x390ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    x_ANDPS(&x8_, x6_);
    x_ANDNPS(&x6_, x5_);
    x5_ = x9_;
    x_ADDPS(&x0_, x3_);
    x_ORPS(&x8_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x9_, x6_);
    XST((R(5)+0x3c0ull), x3_, 16);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x3a0ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x440ull), x4_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    R(9) = LD64((R(5)+0x618ull));
    R(2) = (R(5)+0x60ull);
    x0_ = x9_;
    XST((R(5)+0x3e0ull), x1_, 16);
    x_MULPS(&x0_, x1_);
    x1_ = x9_;
    R(1) = LD64((R(9)+0x10ull));
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x3d0ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x3f0ull), x0_, 16);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x400ull), x1_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    x_SUBPS(&x9_, x8_);
    x_MULPS(&x9_, x11_);
    x_ADDPS(&x9_, x8_);
    XST((R(5)+0x410ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x1639d0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1639d20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x6_, XLD((R(5)+0x60ull), 16));
    R(9) = LD64((R(5)+0x610ull));
    R(2) = (R(5)+0x80ull);
    R(1) = LD64((R(9)+0x10ull));
    x_MULPS(&x6_, x12_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x6_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x420ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x1639d57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1639d6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x628ull));
    x1_ = XLD((R(5)+0x70ull), 16);
    x_SUBPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0xf0ull), x6_, 16);
    XST((R(5)+0x100ull), x9_, 16);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0xe0ull), x1_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    R(0) = (R(5)+0x90ull);
    x2_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x460ull), x0_, 16);
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0x430ull), x1_, 16);
    x1_ = XLD((R(13)+0xcull), 4);
    XST((R(5)+0xb0ull), x0_, 16);
    XST((R(5)+0xd0ull), x2_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x510ull), x2_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    x2_ = XLD((R(15)+0x8ull), 4);
    x0_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x0_, x2_);
    STS64((R(4)+0x40ull), R(0));
    XST((R(5)+0x450ull), x1_, 16);
    R(0) = (R(5)+0xb0ull);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x90ull), x0_, 16);
    R(9) = LD64((R(5)+0x668ull));
    R(2) = R(3);
    R(8) = LD64((R(5)+0x660ull));
    R(1) = R(14);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xe0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1639e62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6f310ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x1_ = XLDS(0x1f70340ull, 16);
    x8_ = XLDS(0x1f6f320ull, 16);
    x9_ = XLDS(0x1f70320ull, 16);
    R(11) = LD64((R(5)+0x620ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1639e91ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1639780; }
    goto L_1639e97;
L_1639e97:
    x15_ = XLDS((R(4)+0x620ull), 16);
    x13_ = XLDS((R(4)+0x640ull), 16);
    x12_ = XLDS((R(4)+0x650ull), 16);
    x11_ = XLDS((R(4)+0x660ull), 16);
    x10_ = XLDS((R(4)+0x670ull), 16);
    x9_ = XLDS((R(4)+0x680ull), 16);
    x8_ = XLDS((R(4)+0x690ull), 16);
    x7_ = XLDS((R(4)+0x6a0ull), 16);
    x6_ = XLDS((R(4)+0x6b0ull), 16);
    R(15) = LDS64((R(4)+0x6c8ull));
    R(14) = LDS64((R(4)+0x6d0ull));
    R(13) = LDS64((R(4)+0x6d8ull));
    R(12) = LDS64((R(4)+0x6e0ull));
    goto L_1639f06;
L_1639f06:
    x14_ = XLDS((R(4)+0x630ull), 16);
    { uint64_t a_ = R(4), b_ = 0x6e8ull, r_ = (a_ + b_) & ~0ull;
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

void F_1639f20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1639f20:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff9d8ull);
    { uint64_t a_ = R(4), b_ = 0x708ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x690ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x670ull));
    R(6) = LD64((R(5)+0x678ull));
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x130ull), x14_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x510ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x3d0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x490ull), x2_, 16);
    XST((R(5)+0x4a0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x520ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xc0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_163a843; }
    goto L_1639ff8;
L_1639ff8:
    x1_ = XLDS(0x1f70340ull, 16);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x658ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x650ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x668ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x660ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f6f1d0ull, 16);
    goto L_163a090;
L_163a090:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    XST((R(5)+0x140ull), x1_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163a0c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x170ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x160ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x180ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x1c0ull), x8_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x190ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x15_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x1a0ull), x1_, 16);
    XST((R(5)+0x1b0ull), x2_, 16);
    x0_ = x15_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x15_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x8_;
    x_CVTDQ2PS(&x11_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x12_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x11_, x7_);
    x_CVTDQ2PS(&x13_, x6_);
    x_MULPS(&x12_, x7_);
    x_MULPS(&x13_, x7_);
    XST((R(5)+0x4d0ull), x11_, 16);
    XST((R(5)+0x4c0ull), x12_, 16);
    XST((R(5)+0x1d0ull), x0_, 16);
    XST((R(5)+0x4b0ull), x13_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163a20dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    XST((R(5)+0x1e0ull), x6_, 16);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0x240ull), x9_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x200ull), x5_, 16);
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
    XST((R(5)+0x10ull), x2_, 16);
    x0_ = x15_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x6_);
    x_CVTDQ2PS(&x1_, x0_);
    x_PAND(&x5_, x15_);
    x_MULPS(&x1_, x7_);
    x_CVTDQ2PS(&x0_, x5_);
    XST((R(5)+0x4e0ull), x1_, 16);
    x_MULPS(&x0_, x7_);
    XST((R(5)+0x4f0ull), x0_, 16);
    x0_ = x15_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x7_);
    XST((R(5)+0x250ull), x0_, 16);
    x_PADDD(&x0_, x9_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x500ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163a350ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x260ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x270ull), x0_, 16);
    x0_ = x15_;
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_CVTDQ2PS(&x10_, x0_);
    XST((R(5)+0x290ull), x14_, 16);
    x_MULPS(&x10_, x7_);
    XST((R(5)+0x280ull), x10_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    x9_ = XLDS(0x1f6f460ull, 16);
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2a0ull), x9_, 16);
    x_MAXPS(&x9_, x14_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(11)+0x10ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x2d0ull), x2_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x2b0ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    x1_ = x9_;
    XST((R(5)+0x340ull), x2_, 16);
    x_CMPPS(&x6_, x7_, 2);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x2f0ull), x0_, 16);
    x0_ = x8_;
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x2c0ull), x3_, 16);
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x320ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x300ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x330ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(11)+0x18ull));
    XST((R(5)+0x310ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    XST((R(5)+0x350ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x3a0ull), x2_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x380ull), x3_, 16);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x360ull), x0_, 16);
    x0_ = x9_;
    XST((R(5)+0x390ull), x1_, 16);
    x_ADDPS(&x8_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x370ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x3b0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    x_ANDPS(&x8_, x6_);
    x_ANDNPS(&x6_, x5_);
    x5_ = x9_;
    x_ADDPS(&x0_, x3_);
    x_ORPS(&x8_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x9_, x6_);
    XST((R(5)+0x3e0ull), x3_, 16);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x3c0ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x460ull), x4_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    R(9) = LD64((R(5)+0x638ull));
    R(2) = (R(5)+0x60ull);
    x0_ = x9_;
    XST((R(5)+0x400ull), x1_, 16);
    x_MULPS(&x0_, x1_);
    x1_ = x9_;
    R(1) = LD64((R(9)+0x10ull));
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x3f0ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x410ull), x0_, 16);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x420ull), x1_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    x_SUBPS(&x9_, x8_);
    x_MULPS(&x9_, x11_);
    x_ADDPS(&x9_, x8_);
    XST((R(5)+0x430ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x163a61aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x163a630ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x6_, XLD((R(5)+0x60ull), 16));
    R(9) = LD64((R(5)+0x630ull));
    R(2) = (R(5)+0x80ull);
    R(1) = LD64((R(9)+0x10ull));
    x_MULPS(&x6_, x12_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x6_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x440ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x163a667ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x163a67dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x70ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x1_, XLD((R(5)+0x80ull), 16));
    R(0) = LD64((R(5)+0x648ull));
    R(2) = (R(5)+0xa0ull);
    XST((R(5)+0x110ull), x6_, 16);
    XST((R(5)+0x120ull), x9_, 16);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x100ull), x1_, 16);
    x2_ = XLD((R(12)+0xcull), 4);
    x0_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0x450ull), x1_, 16);
    x1_ = XLD((R(13)+0xcull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xd0ull), x0_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    XST((R(5)+0xf0ull), x2_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x530ull), x2_, 16);
    XST((R(5)+0x470ull), x1_, 16);
    XST((R(5)+0x480ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x163a718ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x163a731ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x90ull), 16);
    x_SUBPS(&x1_, XLD((R(5)+0xa0ull), 16));
    R(9) = LD64((R(5)+0x688ull));
    R(0) = (R(5)+0xb0ull);
    R(8) = LD64((R(5)+0x680ull));
    R(2) = R(3);
    STS64((R(4)+0x40ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xc0ull);
    x_MULPS(&x1_, x10_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x1_, XLD((R(5)+0xa0ull), 16));
    XST((R(5)+0xb0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163a79full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6f310ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x1_ = XLDS(0x1f70340ull, 16);
    x8_ = XLDS(0x1f6f320ull, 16);
    x9_ = XLDS(0x1f70320ull, 16);
    R(11) = LD64((R(5)+0x640ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x163a7ceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_163a090; }
    goto L_163a7d4;
L_163a7d4:
    x15_ = XLDS((R(4)+0x640ull), 16);
    x13_ = XLDS((R(4)+0x660ull), 16);
    x12_ = XLDS((R(4)+0x670ull), 16);
    x11_ = XLDS((R(4)+0x680ull), 16);
    x10_ = XLDS((R(4)+0x690ull), 16);
    x9_ = XLDS((R(4)+0x6a0ull), 16);
    x8_ = XLDS((R(4)+0x6b0ull), 16);
    x7_ = XLDS((R(4)+0x6c0ull), 16);
    x6_ = XLDS((R(4)+0x6d0ull), 16);
    R(15) = LDS64((R(4)+0x6e8ull));
    R(14) = LDS64((R(4)+0x6f0ull));
    R(13) = LDS64((R(4)+0x6f8ull));
    R(12) = LDS64((R(4)+0x700ull));
    goto L_163a843;
L_163a843:
    x14_ = XLDS((R(4)+0x650ull), 16);
    { uint64_t a_ = R(4), b_ = 0x708ull, r_ = (a_ + b_) & ~0ull;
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

void F_163a860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_163a860:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff9f8ull);
    { uint64_t a_ = R(4), b_ = 0x6e8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x670ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x650ull));
    R(6) = LD64((R(5)+0x658ull));
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x110ull), x13_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x4f0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x3b0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x470ull), x2_, 16);
    XST((R(5)+0x480ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x500ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xa0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_163b144; }
    goto L_163a938;
L_163a938:
    x1_ = XLDS(0x1f70340ull, 16);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x630ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x640ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x648ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x638ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f460ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f6f310ull, 16);
    goto L_163a9d3;
L_163a9d3:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    XST((R(5)+0x120ull), x1_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x130ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163aa05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x150ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x140ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x160ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x1a0ull), x7_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x170ull), x0_, 16);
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
    XST((R(5)+0x180ull), x1_, 16);
    XST((R(5)+0x190ull), x2_, 16);
    x0_ = x14_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x14_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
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
    XST((R(5)+0x4b0ull), x10_, 16);
    XST((R(5)+0x4a0ull), x11_, 16);
    XST((R(5)+0x1b0ull), x0_, 16);
    XST((R(5)+0x490ull), x12_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163ab4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    XST((R(5)+0x1c0ull), x6_, 16);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0x220ull), x8_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1d0ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x1e0ull), x5_, 16);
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
    x0_ = x14_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x6_);
    x_CVTDQ2PS(&x1_, x0_);
    x_PAND(&x5_, x14_);
    x_MULPS(&x1_, x15_);
    x_CVTDQ2PS(&x0_, x5_);
    XST((R(5)+0x4c0ull), x1_, 16);
    x_MULPS(&x0_, x15_);
    XST((R(5)+0x4d0ull), x0_, 16);
    x0_ = x14_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x15_);
    XST((R(5)+0x230ull), x0_, 16);
    x_PADDD(&x0_, x8_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x4e0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163ac94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x240ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x250ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x0_ = x14_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    XST((R(5)+0x270ull), x13_, 16);
    x_MULPS(&x1_, x15_);
    XST((R(5)+0x260ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x280ull), x9_, 16);
    x_MAXPS(&x9_, x13_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(11)+0x10ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x2b0ull), x2_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x2c0ull), x1_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x290ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    x1_ = x9_;
    XST((R(5)+0x320ull), x2_, 16);
    x_CMPPS(&x6_, x7_, 2);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    x0_ = x8_;
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x2a0ull), x3_, 16);
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x300ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x310ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(11)+0x18ull));
    XST((R(5)+0x2f0ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    XST((R(5)+0x330ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x380ull), x2_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x360ull), x3_, 16);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x340ull), x0_, 16);
    x0_ = x9_;
    XST((R(5)+0x370ull), x1_, 16);
    x_ADDPS(&x8_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x350ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x390ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    x_ANDPS(&x8_, x6_);
    x_ANDNPS(&x6_, x5_);
    XST((R(5)+0x3d0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x5_ = x9_;
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_ORPS(&x8_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x9_, x6_);
    XST((R(5)+0x3c0ull), x3_, 16);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x3a0ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x440ull), x4_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    R(9) = LD64((R(5)+0x618ull));
    R(2) = (R(5)+0x60ull);
    x0_ = x9_;
    XST((R(5)+0x3e0ull), x1_, 16);
    x_MULPS(&x0_, x1_);
    x1_ = x9_;
    R(1) = LD64((R(9)+0x10ull));
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x3f0ull), x0_, 16);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x400ull), x1_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    x_SUBPS(&x9_, x8_);
    x_MULPS(&x9_, x10_);
    x_ADDPS(&x9_, x8_);
    XST((R(5)+0x410ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x163af54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x163af6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x6_, XLD((R(5)+0x60ull), 16));
    R(9) = LD64((R(5)+0x610ull));
    R(2) = (R(5)+0x80ull);
    R(1) = LD64((R(9)+0x10ull));
    x_MULPS(&x6_, x11_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x6_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x420ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x163afa1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x163afb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x70ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x1_, XLD((R(5)+0x80ull), 16));
    R(0) = LD64((R(5)+0x628ull));
    R(2) = (R(5)+0x90ull);
    XST((R(5)+0xf0ull), x6_, 16);
    XST((R(5)+0x100ull), x9_, 16);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0xe0ull), x1_, 16);
    x2_ = XLD((R(15)+0xcull), 4);
    x0_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0x430ull), x1_, 16);
    x1_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xb0ull), x0_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    XST((R(5)+0xd0ull), x2_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x510ull), x2_, 16);
    XST((R(5)+0x450ull), x1_, 16);
    XST((R(5)+0x460ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x163b052ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0xb0ull);
    R(1) = (R(5)+0x90ull);
    STS64((R(4)+0x40ull), R(1));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xe0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xa0ull);
    R(9) = LD64((R(5)+0x668ull));
    R(2) = R(3);
    R(8) = LD64((R(5)+0x660ull));
    R(1) = R(14);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x163b0a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS(0x1f70340ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS(0x1f6f320ull, 16);
    x8_ = XLDS(0x1f70320ull, 16);
    x9_ = XLDS(0x1f6f460ull, 16);
    R(11) = LD64((R(5)+0x620ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x163b0cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_163a9d3; }
    goto L_163b0d5;
L_163b0d5:
    x15_ = XLDS((R(4)+0x620ull), 16);
    x14_ = XLDS((R(4)+0x630ull), 16);
    x12_ = XLDS((R(4)+0x650ull), 16);
    x11_ = XLDS((R(4)+0x660ull), 16);
    x10_ = XLDS((R(4)+0x670ull), 16);
    x9_ = XLDS((R(4)+0x680ull), 16);
    x8_ = XLDS((R(4)+0x690ull), 16);
    x7_ = XLDS((R(4)+0x6a0ull), 16);
    x6_ = XLDS((R(4)+0x6b0ull), 16);
    R(15) = LDS64((R(4)+0x6c8ull));
    R(14) = LDS64((R(4)+0x6d0ull));
    R(13) = LDS64((R(4)+0x6d8ull));
    R(12) = LDS64((R(4)+0x6e0ull));
    goto L_163b144;
L_163b144:
    x13_ = XLDS((R(4)+0x640ull), 16);
    { uint64_t a_ = R(4), b_ = 0x6e8ull, r_ = (a_ + b_) & ~0ull;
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

void F_163b160(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_163b160:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff9f8ull);
    { uint64_t a_ = R(4), b_ = 0x6e8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x670ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x650ull));
    R(6) = LD64((R(5)+0x658ull));
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x120ull), x13_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x4f0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x3b0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x470ull), x2_, 16);
    XST((R(5)+0x480ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x500ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xb0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_163ba46; }
    goto L_163b238;
L_163b238:
    x1_ = XLDS(0x1f70340ull, 16);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x630ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x668ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x648ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x638ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f460ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f6f310ull, 16);
    goto L_163b2d3;
L_163b2d3:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    XST((R(5)+0x130ull), x1_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x140ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163b305ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x160ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x150ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x170ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x1b0ull), x7_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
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
    XST((R(5)+0x190ull), x1_, 16);
    XST((R(5)+0x1a0ull), x2_, 16);
    x0_ = x14_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x14_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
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
    XST((R(5)+0x4b0ull), x10_, 16);
    XST((R(5)+0x4a0ull), x11_, 16);
    XST((R(5)+0x1c0ull), x0_, 16);
    XST((R(5)+0x490ull), x12_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163b44eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    XST((R(5)+0x1d0ull), x6_, 16);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0x230ull), x8_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x1f0ull), x5_, 16);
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
    x0_ = x14_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x6_);
    x_CVTDQ2PS(&x1_, x0_);
    x_PAND(&x5_, x14_);
    x_MULPS(&x1_, x15_);
    x_CVTDQ2PS(&x0_, x5_);
    XST((R(5)+0x4c0ull), x1_, 16);
    x_MULPS(&x0_, x15_);
    XST((R(5)+0x4d0ull), x0_, 16);
    x0_ = x14_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x15_);
    XST((R(5)+0x240ull), x0_, 16);
    x_PADDD(&x0_, x8_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x4e0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163b594ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x250ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x0_ = x14_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    XST((R(5)+0x270ull), x13_, 16);
    x_MULPS(&x1_, x15_);
    XST((R(5)+0x90ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x280ull), x9_, 16);
    x_MAXPS(&x9_, x13_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(11)+0x10ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x2b0ull), x2_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x2c0ull), x1_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x290ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    x1_ = x9_;
    XST((R(5)+0x320ull), x2_, 16);
    x_CMPPS(&x6_, x7_, 2);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    x0_ = x8_;
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x2a0ull), x3_, 16);
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x300ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x310ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(11)+0x18ull));
    XST((R(5)+0x2f0ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    XST((R(5)+0x330ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x380ull), x2_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x360ull), x3_, 16);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x340ull), x0_, 16);
    x0_ = x9_;
    XST((R(5)+0x370ull), x1_, 16);
    x_ADDPS(&x8_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x350ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x390ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    x_ANDPS(&x8_, x6_);
    x_ANDNPS(&x6_, x5_);
    XST((R(5)+0x3d0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x5_ = x9_;
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_ORPS(&x8_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x9_, x6_);
    XST((R(5)+0x3c0ull), x3_, 16);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x3a0ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x440ull), x4_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    R(9) = LD64((R(5)+0x618ull));
    R(2) = (R(5)+0x60ull);
    x0_ = x9_;
    XST((R(5)+0x3e0ull), x1_, 16);
    x_MULPS(&x0_, x1_);
    x1_ = x9_;
    R(1) = LD64((R(9)+0x10ull));
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x3f0ull), x0_, 16);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x400ull), x1_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    x_SUBPS(&x9_, x8_);
    x_MULPS(&x9_, x10_);
    x_ADDPS(&x9_, x8_);
    XST((R(5)+0x410ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x163b854ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x163b86aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x6_, XLD((R(5)+0x60ull), 16));
    R(9) = LD64((R(5)+0x610ull));
    R(2) = (R(5)+0x80ull);
    R(1) = LD64((R(9)+0x10ull));
    x_MULPS(&x6_, x11_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x6_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x420ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x163b8a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x163b8b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x70ull), 16);
    R(9) = (R(5)+0x90ull);
    x_SUBPS(&x1_, XLD((R(5)+0x80ull), 16));
    R(0) = LD64((R(5)+0x628ull));
    R(8) = (R(4)+0x50ull);
    R(2) = LD64((R(5)+0x640ull));
    R(1) = (R(5)+0xa0ull);
    XST((R(5)+0x100ull), x6_, 16);
    XST((R(5)+0x110ull), x9_, 16);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0xf0ull), x1_, 16);
    x2_ = XLD((R(15)+0xcull), 4);
    x0_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0x430ull), x1_, 16);
    x1_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x510ull), x2_, 16);
    XST((R(5)+0x450ull), x1_, 16);
    XST((R(5)+0x460ull), x0_, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    XST((R(5)+0xd0ull), x1_, 16);
    XST((R(5)+0xe0ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x163b958ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xf0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xb0ull);
    R(8) = LD64((R(5)+0x660ull));
    R(9) = R(13);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(3);
    R(1) = R(14);
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x163b9a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS(0x1f70340ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS(0x1f6f320ull, 16);
    x8_ = XLDS(0x1f70320ull, 16);
    x9_ = XLDS(0x1f6f460ull, 16);
    R(11) = LD64((R(5)+0x620ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x163b9d1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_163b2d3; }
    goto L_163b9d7;
L_163b9d7:
    x15_ = XLDS((R(4)+0x620ull), 16);
    x14_ = XLDS((R(4)+0x630ull), 16);
    x12_ = XLDS((R(4)+0x650ull), 16);
    x11_ = XLDS((R(4)+0x660ull), 16);
    x10_ = XLDS((R(4)+0x670ull), 16);
    x9_ = XLDS((R(4)+0x680ull), 16);
    x8_ = XLDS((R(4)+0x690ull), 16);
    x7_ = XLDS((R(4)+0x6a0ull), 16);
    x6_ = XLDS((R(4)+0x6b0ull), 16);
    R(15) = LDS64((R(4)+0x6c8ull));
    R(14) = LDS64((R(4)+0x6d0ull));
    R(13) = LDS64((R(4)+0x6d8ull));
    R(12) = LDS64((R(4)+0x6e0ull));
    goto L_163ba46;
L_163ba46:
    x13_ = XLDS((R(4)+0x640ull), 16);
    { uint64_t a_ = R(4), b_ = 0x6e8ull, r_ = (a_ + b_) & ~0ull;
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

void F_163ba60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_163ba60:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff9f8ull);
    { uint64_t a_ = R(4), b_ = 0x6e8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x670ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x650ull));
    R(6) = LD64((R(5)+0x658ull));
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x110ull), x7_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x4f0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x3b0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x470ull), x2_, 16);
    XST((R(5)+0x480ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x500ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xa0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_163c382; }
    goto L_163bb32;
L_163bb32:
    x1_ = XLDS(0x1f70340ull, 16);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x630ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x640ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x648ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x638ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    goto L_163bbc1;
L_163bbc1:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    XST((R(5)+0x120ull), x1_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x130ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163bbf3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x150ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x140ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x160ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x1a0ull), x10_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x170ull), x0_, 16);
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
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x180ull), x1_, 16);
    XST((R(5)+0x190ull), x2_, 16);
    x0_ = x8_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x8_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x10_;
    x_CVTDQ2PS(&x13_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x14_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x13_, x9_);
    x_CVTDQ2PS(&x15_, x6_);
    x_MULPS(&x14_, x9_);
    x_MULPS(&x15_, x9_);
    XST((R(5)+0x4b0ull), x13_, 16);
    XST((R(5)+0x4a0ull), x14_, 16);
    XST((R(5)+0x1b0ull), x0_, 16);
    XST((R(5)+0x490ull), x15_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163bd3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    XST((R(5)+0x1c0ull), x5_, 16);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    R(1) = (R(4)+0x60ull);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1d0ull), x0_, 16);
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
    XST((R(5)+0x1e0ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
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
    XST((R(5)+0x200ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    x0_ = x8_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x12_, x0_);
    x0_ = x8_;
    x_PAND(&x2_, x8_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x12_, x9_);
    x1_ = XLDS(0x1f70320ull, 16);
    x_CVTDQ2PS(&x10_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x11_, x2_);
    XST((R(5)+0x230ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    x_MULPS(&x10_, x9_);
    x_MULPS(&x11_, x9_);
    XST((R(5)+0x4c0ull), x12_, 16);
    XST((R(5)+0x4e0ull), x10_, 16);
    XST((R(5)+0x220ull), x1_, 16);
    XST((R(5)+0x4d0ull), x11_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x163be90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x240ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x250ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x260ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(1) = LD64((R(5)+0x620ull));
    x9_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0x270ull), x7_, 16);
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x280ull), x9_, 16);
    x_MAXPS(&x9_, x7_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(1)+0x10ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x2b0ull), x2_, 16);
    XST((R(5)+0x2c0ull), x1_, 16);
    x1_ = x9_;
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x290ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x320ull), x2_, 16);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    x0_ = x8_;
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x2a0ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x300ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x310ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(1)+0x18ull));
    XST((R(5)+0x2f0ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    XST((R(5)+0x330ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x380ull), x2_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x360ull), x3_, 16);
    x_MULPS(&x8_, x0_);
    XST((R(5)+0x340ull), x0_, 16);
    x_ADDPS(&x2_, x1_);
    x0_ = x9_;
    XST((R(5)+0x370ull), x1_, 16);
    x_ADDPS(&x8_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x350ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x390ull), x2_, 16);
    x_ANDPS(&x8_, x6_);
    x_ANDNPS(&x6_, x5_);
    x5_ = x9_;
    x_ORPS(&x8_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_ADDPS(&x0_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x9_, x6_);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x3a0ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x440ull), x4_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    R(2) = (R(5)+0x60ull);
    R(9) = LD64((R(5)+0x618ull));
    x0_ = x9_;
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x3e0ull), x1_, 16);
    x1_ = x9_;
    R(1) = LD64((R(9)+0x10ull));
    x_CMPPS(&x6_, x7_, 2);
    x_ADDPS(&x0_, x2_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x3c0ull), x3_, 16);
    XST((R(5)+0x3d0ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x3f0ull), x0_, 16);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x400ull), x1_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    x_SUBPS(&x9_, x8_);
    x_MULPS(&x9_, x13_);
    x_ADDPS(&x9_, x8_);
    XST((R(5)+0x410ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x163c15eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x163c174ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x6_, XLD((R(5)+0x60ull), 16));
    R(9) = LD64((R(5)+0x610ull));
    R(2) = (R(5)+0x80ull);
    R(1) = LD64((R(9)+0x10ull));
    x_MULPS(&x6_, x14_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x6_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x420ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x163c1abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x163c1c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x70ull), 16);
    x_SUBPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0xf0ull), x6_, 16);
    XST((R(5)+0x100ull), x9_, 16);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0xe0ull), x1_, 16);
    x0_ = XLD((R(15)+0x8ull), 4);
    x3_ = XLD((R(15)+0xcull), 4);
    x2_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x430ull), x1_, 16);
    x1_ = XLD((R(11)+0xcull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x10_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(12)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x510ull), x3_, 16);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(11)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x450ull), x2_, 16);
    x_MULPS(&x1_, x12_);
    R(9) = LD64((R(5)+0x668ull));
    x_ADDPS(&x1_, x0_);
    R(8) = LD64((R(5)+0x660ull));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x40ull), R(0));
    R(2) = R(3);
    R(0) = (R(5)+0xb0ull);
    XST((R(5)+0xc0ull), x2_, 16);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0xe0ull);
    XST((R(5)+0xb0ull), x1_, 16);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xa0ull);
    XST((R(5)+0xd0ull), x3_, 16);
    x0_ = XLD((R(13)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    XST((R(5)+0x460ull), x1_, 16);
    XST((R(5)+0x90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x163c2d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x1f6f1d0ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x9_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLDS(0x1f70340ull, 16);
    x10_ = XLDS(0x1f6f320ull, 16);
    R(11) = LD64((R(5)+0x628ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x163c30cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_163bbc1; }
    goto L_163c312;
L_163c312:
    x15_ = XLDS((R(4)+0x620ull), 16);
    x14_ = XLDS((R(4)+0x630ull), 16);
    x13_ = XLDS((R(4)+0x640ull), 16);
    x12_ = XLDS((R(4)+0x650ull), 16);
    x11_ = XLDS((R(4)+0x660ull), 16);
    x10_ = XLDS((R(4)+0x670ull), 16);
    x9_ = XLDS((R(4)+0x680ull), 16);
    x8_ = XLDS((R(4)+0x690ull), 16);
    x6_ = XLDS((R(4)+0x6b0ull), 16);
    R(15) = LDS64((R(4)+0x6c8ull));
    R(14) = LDS64((R(4)+0x6d0ull));
    R(13) = LDS64((R(4)+0x6d8ull));
    R(12) = LDS64((R(4)+0x6e0ull));
    goto L_163c382;
L_163c382:
    x7_ = XLDS((R(4)+0x6a0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x6e8ull, r_ = (a_ + b_) & ~0ull;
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

void F_163c3a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_163c3a0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff9e8ull);
    { uint64_t a_ = R(4), b_ = 0x6f8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x680ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x660ull));
    R(6) = LD64((R(5)+0x668ull));
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x120ull), x7_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x500ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x3c0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x480ull), x2_, 16);
    XST((R(5)+0x490ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x510ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xb0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_163cce0; }
    goto L_163c472;
L_163c472:
    x1_ = XLDS(0x1f70340ull, 16);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x640ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x650ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x658ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x648ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    goto L_163c501;
L_163c501:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    XST((R(5)+0x130ull), x1_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x140ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163c533ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x160ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x150ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x170ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x1b0ull), x10_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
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
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x190ull), x1_, 16);
    x_CVTDQ2PS(&x0_, x6_);
    XST((R(5)+0x1a0ull), x2_, 16);
    x_PAND(&x5_, x8_);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    x1_ = x10_;
    R(0) = LD64((R(14)+0x380ull));
    x_CVTDQ2PS(&x15_, x5_);
    XST((R(5)+0x90ull), x0_, 16);
    XST((R(5)+0x4a0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_MULPS(&x15_, x9_);
    x_CVTDQ2PS(&x14_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x14_, x9_);
    XST((R(5)+0x4b0ull), x15_, 16);
    XST((R(5)+0x1c0ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    XST((R(5)+0x4c0ull), x14_, 16);
    R(4) -= 8; STS64(R(4), 0x163c683ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    x0_ = x4_;
    XST((R(5)+0x1d0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x2_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    XST((R(5)+0x1f0ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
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
    XST((R(5)+0x210ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x220ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    x0_ = x8_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x13_, x0_);
    x0_ = x8_;
    x_PAND(&x2_, x8_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x13_, x9_);
    x1_ = XLDS(0x1f70320ull, 16);
    x_CVTDQ2PS(&x11_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x12_, x2_);
    XST((R(5)+0x240ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    x_MULPS(&x11_, x9_);
    x_MULPS(&x12_, x9_);
    XST((R(5)+0x4d0ull), x13_, 16);
    XST((R(5)+0x4f0ull), x11_, 16);
    XST((R(5)+0x230ull), x1_, 16);
    XST((R(5)+0x4e0ull), x12_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x163c7d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x250ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
    x0_ = x8_;
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_CVTDQ2PS(&x10_, x0_);
    x_MULPS(&x10_, x9_);
    R(0) = LD64((R(14)+0x3c0ull));
    R(1) = LD64((R(5)+0x630ull));
    x9_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0x280ull), x7_, 16);
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x270ull), x10_, 16);
    XST((R(5)+0x290ull), x9_, 16);
    x_MAXPS(&x9_, x7_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(1)+0x10ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x2c0ull), x2_, 16);
    XST((R(5)+0x2d0ull), x1_, 16);
    x1_ = x9_;
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x2a0ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x330ull), x2_, 16);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x2e0ull), x0_, 16);
    x0_ = x8_;
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x2b0ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x310ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x2f0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x320ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(1)+0x18ull));
    XST((R(5)+0x300ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    XST((R(5)+0x340ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x390ull), x2_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x370ull), x3_, 16);
    x_MULPS(&x8_, x0_);
    XST((R(5)+0x350ull), x0_, 16);
    x_ADDPS(&x2_, x1_);
    x0_ = x9_;
    XST((R(5)+0x380ull), x1_, 16);
    x_ADDPS(&x8_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x360ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x3a0ull), x2_, 16);
    x_ANDPS(&x8_, x6_);
    x_ANDNPS(&x6_, x5_);
    x5_ = x9_;
    x_ORPS(&x8_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_ADDPS(&x0_, x3_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x9_, x6_);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x3b0ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x450ull), x4_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    R(2) = (R(5)+0x60ull);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x0_ = x9_;
    R(9) = LD64((R(5)+0x628ull));
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x3f0ull), x1_, 16);
    x1_ = x9_;
    R(1) = LD64((R(9)+0x10ull));
    x_CMPPS(&x6_, x7_, 2);
    x_ADDPS(&x0_, x2_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x3d0ull), x3_, 16);
    XST((R(5)+0x3e0ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x400ull), x0_, 16);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x410ull), x1_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    x_SUBPS(&x9_, x8_);
    x_MULPS(&x9_, x14_);
    x_ADDPS(&x9_, x8_);
    XST((R(5)+0x420ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x163caa5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x163cabbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x6_, XLD((R(5)+0x60ull), 16));
    R(9) = LD64((R(5)+0x620ull));
    R(2) = (R(5)+0x80ull);
    R(1) = LD64((R(9)+0x10ull));
    x_MULPS(&x6_, x15_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x6_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x430ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x163caf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x163cb08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x70ull), 16);
    x_SUBPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x100ull), x6_, 16);
    XST((R(5)+0x110ull), x9_, 16);
    x_MULPS(&x1_, XLD((R(5)+0x90ull), 16));
    x_ADDPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0xf0ull), x1_, 16);
    x0_ = XLD((R(15)+0x8ull), 4);
    x3_ = XLD((R(15)+0xcull), 4);
    x2_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0x440ull), x1_, 16);
    x1_ = XLD((R(11)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x11_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(12)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x520ull), x3_, 16);
    x_MULPS(&x2_, x12_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(11)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x460ull), x2_, 16);
    R(9) = LD64((R(5)+0x678ull));
    R(0) = (R(5)+0xa0ull);
    R(8) = LD64((R(5)+0x670ull));
    R(2) = R(3);
    STS64((R(4)+0x40ull), R(0));
    R(1) = R(14);
    x_MULPS(&x1_, x13_);
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xf0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xb0ull);
    XST((R(5)+0xd0ull), x2_, 16);
    XST((R(5)+0xe0ull), x3_, 16);
    x_ADDPS(&x1_, x0_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    XST((R(5)+0xc0ull), x1_, 16);
    x0_ = XLD((R(13)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x470ull), x1_, 16);
    x1_ = XLD((R(13)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0xa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x163cc37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x1f6f1d0ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x9_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLDS(0x1f70340ull, 16);
    x10_ = XLDS(0x1f6f320ull, 16);
    R(11) = LD64((R(5)+0x638ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x163cc6aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_163c501; }
    goto L_163cc70;
L_163cc70:
    x15_ = XLDS((R(4)+0x630ull), 16);
    x14_ = XLDS((R(4)+0x640ull), 16);
    x13_ = XLDS((R(4)+0x650ull), 16);
    x12_ = XLDS((R(4)+0x660ull), 16);
    x11_ = XLDS((R(4)+0x670ull), 16);
    x10_ = XLDS((R(4)+0x680ull), 16);
    x9_ = XLDS((R(4)+0x690ull), 16);
    x8_ = XLDS((R(4)+0x6a0ull), 16);
    x6_ = XLDS((R(4)+0x6c0ull), 16);
    R(15) = LDS64((R(4)+0x6d8ull));
    R(14) = LDS64((R(4)+0x6e0ull));
    R(13) = LDS64((R(4)+0x6e8ull));
    R(12) = LDS64((R(4)+0x6f0ull));
    goto L_163cce0;
L_163cce0:
    x7_ = XLDS((R(4)+0x6b0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x6f8ull, r_ = (a_ + b_) & ~0ull;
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

void F_163cd00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_163cd00:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff9c8ull);
    { uint64_t a_ = R(4), b_ = 0x718ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x6a0ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x680ull));
    R(6) = LD64((R(5)+0x688ull));
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x140ull), x7_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x520ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x3e0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x4a0ull), x2_, 16);
    XST((R(5)+0x4b0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x530ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xd0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_163d67f; }
    goto L_163cdd2;
L_163cdd2:
    x1_ = XLDS(0x1f70340ull, 16);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x660ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x670ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x678ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x668ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    goto L_163ce70;
L_163ce70:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    XST((R(5)+0x150ull), x1_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x160ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163cea2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x180ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x170ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x190ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x1d0ull), x10_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1a0ull), x0_, 16);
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
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x1b0ull), x1_, 16);
    x_CVTDQ2PS(&x0_, x6_);
    XST((R(5)+0x1c0ull), x2_, 16);
    x_PAND(&x5_, x8_);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    x1_ = x10_;
    R(0) = LD64((R(14)+0x380ull));
    x_CVTDQ2PS(&x15_, x5_);
    XST((R(5)+0x90ull), x0_, 16);
    XST((R(5)+0x4c0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_MULPS(&x15_, x9_);
    x_CVTDQ2PS(&x14_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x14_, x9_);
    XST((R(5)+0x4d0ull), x15_, 16);
    XST((R(5)+0x1e0ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    XST((R(5)+0x4e0ull), x14_, 16);
    R(4) -= 8; STS64(R(4), 0x163cff2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x2_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x250ull), x11_, 16);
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
    x0_ = x8_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x13_, x0_);
    x0_ = x8_;
    x_PAND(&x2_, x8_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x13_, x9_);
    x_CVTDQ2PS(&x10_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x12_, x2_);
    XST((R(5)+0x260ull), x0_, 16);
    x_PADDD(&x0_, x11_);
    x_MULPS(&x10_, x9_);
    x_MULPS(&x12_, x9_);
    XST((R(5)+0x4f0ull), x13_, 16);
    XST((R(5)+0x510ull), x10_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x500ull), x12_, 16);
    R(4) -= 8; STS64(R(4), 0x163d13eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x270ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x280ull), x0_, 16);
    x0_ = x8_;
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_CVTDQ2PS(&x11_, x0_);
    x_MULPS(&x11_, x9_);
    XST((R(5)+0x290ull), x11_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(1) = LD64((R(5)+0x650ull));
    x9_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0x2a0ull), x7_, 16);
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2b0ull), x9_, 16);
    x_MAXPS(&x9_, x7_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(1)+0x10ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x2e0ull), x2_, 16);
    XST((R(5)+0x2f0ull), x1_, 16);
    x1_ = x9_;
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x2c0ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x350ull), x2_, 16);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x300ull), x0_, 16);
    x0_ = x8_;
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x2d0ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x330ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x310ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x340ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(1)+0x18ull));
    XST((R(5)+0x320ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    XST((R(5)+0x360ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x3b0ull), x2_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x390ull), x3_, 16);
    x_MULPS(&x8_, x0_);
    XST((R(5)+0x370ull), x0_, 16);
    x_ADDPS(&x2_, x1_);
    x0_ = x9_;
    XST((R(5)+0x3a0ull), x1_, 16);
    x_ADDPS(&x8_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x380ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x3c0ull), x2_, 16);
    x_ANDPS(&x8_, x6_);
    x_ANDNPS(&x6_, x5_);
    x5_ = x9_;
    x_ORPS(&x8_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_ADDPS(&x0_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x9_, x6_);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x3d0ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x470ull), x4_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    R(2) = (R(5)+0x60ull);
    R(9) = LD64((R(5)+0x648ull));
    x0_ = x9_;
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x410ull), x1_, 16);
    x1_ = x9_;
    R(1) = LD64((R(9)+0x10ull));
    x_CMPPS(&x6_, x7_, 2);
    x_ADDPS(&x0_, x2_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x3f0ull), x3_, 16);
    XST((R(5)+0x400ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x420ull), x0_, 16);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x430ull), x1_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    x_SUBPS(&x9_, x8_);
    x_MULPS(&x9_, x14_);
    x_ADDPS(&x9_, x8_);
    XST((R(5)+0x440ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x163d40eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x163d424ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x6_, XLD((R(5)+0x60ull), 16));
    R(9) = LD64((R(5)+0x640ull));
    R(2) = (R(5)+0x80ull);
    R(1) = LD64((R(9)+0x10ull));
    x_MULPS(&x6_, x15_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x6_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x450ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x163d45bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x163d471ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x70ull), 16);
    x_SUBPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x120ull), x6_, 16);
    XST((R(5)+0x130ull), x9_, 16);
    x_MULPS(&x1_, XLD((R(5)+0x90ull), 16));
    x_ADDPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x110ull), x1_, 16);
    x0_ = XLD((R(15)+0x8ull), 4);
    x3_ = XLD((R(15)+0xcull), 4);
    x2_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x460ull), x1_, 16);
    x1_ = XLD((R(11)+0xcull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x10_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(12)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x540ull), x3_, 16);
    x_MULPS(&x2_, x12_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(11)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x480ull), x2_, 16);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xf0ull), x2_, 16);
    XST((R(5)+0x100ull), x3_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0xb0ull);
    XST((R(5)+0xe0ull), x1_, 16);
    R(1) = LD64((R(13)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x490ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163d546ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x163d55full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xa0ull), 16);
    R(0) = (R(5)+0xc0ull);
    x_SUBPS(&x1_, XLD((R(5)+0xb0ull), 16));
    R(9) = LD64((R(5)+0x698ull));
    R(2) = R(3);
    R(8) = LD64((R(5)+0x690ull));
    R(1) = R(14);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xe0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x110ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xd0ull);
    x_MULPS(&x1_, x11_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x1_, XLD((R(5)+0xb0ull), 16));
    XST((R(5)+0xc0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163d5cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x1f6f1d0ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x9_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLDS(0x1f70340ull, 16);
    x10_ = XLDS(0x1f6f320ull, 16);
    x11_ = XLDS(0x1f70320ull, 16);
    R(11) = LD64((R(5)+0x658ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x163d609ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_163ce70; }
    goto L_163d60f;
L_163d60f:
    x15_ = XLDS((R(4)+0x650ull), 16);
    x14_ = XLDS((R(4)+0x660ull), 16);
    x13_ = XLDS((R(4)+0x670ull), 16);
    x12_ = XLDS((R(4)+0x680ull), 16);
    x11_ = XLDS((R(4)+0x690ull), 16);
    x10_ = XLDS((R(4)+0x6a0ull), 16);
    x9_ = XLDS((R(4)+0x6b0ull), 16);
    x8_ = XLDS((R(4)+0x6c0ull), 16);
    x6_ = XLDS((R(4)+0x6e0ull), 16);
    R(15) = LDS64((R(4)+0x6f8ull));
    R(14) = LDS64((R(4)+0x700ull));
    R(13) = LDS64((R(4)+0x708ull));
    R(12) = LDS64((R(4)+0x710ull));
    goto L_163d67f;
L_163d67f:
    x7_ = XLDS((R(4)+0x6d0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x718ull, r_ = (a_ + b_) & ~0ull;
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

void F_163d6a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_163d6a0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff9f8ull);
    { uint64_t a_ = R(4), b_ = 0x6e8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x670ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x650ull));
    R(6) = LD64((R(5)+0x658ull));
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x110ull), x7_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x4f0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x3b0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x470ull), x2_, 16);
    XST((R(5)+0x480ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x500ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xa0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_163dfca; }
    goto L_163d772;
L_163d772:
    x1_ = XLDS(0x1f70340ull, 16);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x630ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x640ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x648ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x638ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    goto L_163d801;
L_163d801:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    XST((R(5)+0x120ull), x1_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x130ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163d833ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x150ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x140ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x160ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x1a0ull), x10_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x170ull), x0_, 16);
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
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x180ull), x1_, 16);
    XST((R(5)+0x190ull), x2_, 16);
    x0_ = x8_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x8_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x10_;
    x_CVTDQ2PS(&x13_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x14_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x13_, x9_);
    x_CVTDQ2PS(&x15_, x6_);
    x_MULPS(&x14_, x9_);
    x_MULPS(&x15_, x9_);
    XST((R(5)+0x4b0ull), x13_, 16);
    XST((R(5)+0x4a0ull), x14_, 16);
    XST((R(5)+0x1b0ull), x0_, 16);
    XST((R(5)+0x490ull), x15_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163d97eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    XST((R(5)+0x1c0ull), x5_, 16);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    R(1) = (R(4)+0x60ull);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1d0ull), x0_, 16);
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
    XST((R(5)+0x1e0ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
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
    XST((R(5)+0x200ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    x0_ = x8_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x12_, x0_);
    x0_ = x8_;
    x_PAND(&x2_, x8_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x12_, x9_);
    x1_ = XLDS(0x1f70320ull, 16);
    x_CVTDQ2PS(&x10_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x11_, x2_);
    XST((R(5)+0x230ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    x_MULPS(&x10_, x9_);
    x_MULPS(&x11_, x9_);
    XST((R(5)+0x4c0ull), x12_, 16);
    XST((R(5)+0x4e0ull), x10_, 16);
    XST((R(5)+0x220ull), x1_, 16);
    XST((R(5)+0x4d0ull), x11_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x163dad0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x240ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x250ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x260ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(1) = LD64((R(5)+0x620ull));
    x9_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0x270ull), x7_, 16);
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x280ull), x9_, 16);
    x_MAXPS(&x9_, x7_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(1)+0x10ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x2b0ull), x2_, 16);
    XST((R(5)+0x2c0ull), x1_, 16);
    x1_ = x9_;
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x290ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x320ull), x2_, 16);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    x0_ = x8_;
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x2a0ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x300ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x310ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(1)+0x18ull));
    XST((R(5)+0x2f0ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    XST((R(5)+0x330ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x380ull), x2_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x360ull), x3_, 16);
    x_MULPS(&x8_, x0_);
    XST((R(5)+0x340ull), x0_, 16);
    x_ADDPS(&x2_, x1_);
    x0_ = x9_;
    XST((R(5)+0x370ull), x1_, 16);
    x_ADDPS(&x8_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x350ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x390ull), x2_, 16);
    x_ANDPS(&x8_, x6_);
    x_ANDNPS(&x6_, x5_);
    x5_ = x9_;
    x_ORPS(&x8_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_ADDPS(&x0_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x9_, x6_);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x3a0ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x440ull), x4_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    R(2) = (R(5)+0x60ull);
    R(9) = LD64((R(5)+0x618ull));
    x0_ = x9_;
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x3e0ull), x1_, 16);
    x1_ = x9_;
    R(1) = LD64((R(9)+0x10ull));
    x_CMPPS(&x6_, x7_, 2);
    x_ADDPS(&x0_, x2_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x3c0ull), x3_, 16);
    XST((R(5)+0x3d0ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x3f0ull), x0_, 16);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x400ull), x1_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    x_SUBPS(&x9_, x8_);
    x_MULPS(&x9_, x13_);
    x_ADDPS(&x9_, x8_);
    XST((R(5)+0x410ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x163dd9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x163ddb4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x6_, XLD((R(5)+0x60ull), 16));
    R(9) = LD64((R(5)+0x610ull));
    R(2) = (R(5)+0x80ull);
    R(1) = LD64((R(9)+0x10ull));
    x_MULPS(&x6_, x14_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x6_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x420ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x163ddebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x163de01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x70ull), 16);
    x_SUBPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0xf0ull), x6_, 16);
    XST((R(5)+0x100ull), x9_, 16);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0xe0ull), x1_, 16);
    x0_ = XLD((R(15)+0x8ull), 4);
    x3_ = XLD((R(15)+0xcull), 4);
    x2_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x430ull), x1_, 16);
    x1_ = XLD((R(11)+0xcull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x10_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(12)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x510ull), x3_, 16);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(11)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x450ull), x2_, 16);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xc0ull), x2_, 16);
    XST((R(5)+0xd0ull), x3_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0x90ull);
    XST((R(5)+0xb0ull), x1_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x460ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163ded3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0x668ull));
    R(1) = (R(5)+0x90ull);
    R(8) = LD64((R(5)+0x660ull));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x40ull), R(1));
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0xe0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x163df21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x1f6f1d0ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x9_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLDS(0x1f70340ull, 16);
    x10_ = XLDS(0x1f6f320ull, 16);
    R(11) = LD64((R(5)+0x628ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x163df54ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_163d801; }
    goto L_163df5a;
L_163df5a:
    x15_ = XLDS((R(4)+0x620ull), 16);
    x14_ = XLDS((R(4)+0x630ull), 16);
    x13_ = XLDS((R(4)+0x640ull), 16);
    x12_ = XLDS((R(4)+0x650ull), 16);
    x11_ = XLDS((R(4)+0x660ull), 16);
    x10_ = XLDS((R(4)+0x670ull), 16);
    x9_ = XLDS((R(4)+0x680ull), 16);
    x8_ = XLDS((R(4)+0x690ull), 16);
    x6_ = XLDS((R(4)+0x6b0ull), 16);
    R(15) = LDS64((R(4)+0x6c8ull));
    R(14) = LDS64((R(4)+0x6d0ull));
    R(13) = LDS64((R(4)+0x6d8ull));
    R(12) = LDS64((R(4)+0x6e0ull));
    goto L_163dfca;
L_163dfca:
    x7_ = XLDS((R(4)+0x6a0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x6e8ull, r_ = (a_ + b_) & ~0ull;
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

void F_163dfe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_163dfe0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff9f8ull);
    { uint64_t a_ = R(4), b_ = 0x6e8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x670ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x650ull));
    R(6) = LD64((R(5)+0x658ull));
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x120ull), x7_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x4f0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x3b0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x470ull), x2_, 16);
    XST((R(5)+0x480ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x500ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xb0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_163e90c; }
    goto L_163e0b2;
L_163e0b2:
    x1_ = XLDS(0x1f70340ull, 16);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x630ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x668ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x648ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x638ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    goto L_163e141;
L_163e141:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    XST((R(5)+0x130ull), x1_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x140ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163e173ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x160ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x150ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x170ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x1b0ull), x10_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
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
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x190ull), x1_, 16);
    XST((R(5)+0x1a0ull), x2_, 16);
    x0_ = x8_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x8_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x10_;
    x_CVTDQ2PS(&x13_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x14_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x13_, x9_);
    x_CVTDQ2PS(&x15_, x6_);
    x_MULPS(&x14_, x9_);
    x_MULPS(&x15_, x9_);
    XST((R(5)+0x4b0ull), x13_, 16);
    XST((R(5)+0x4a0ull), x14_, 16);
    XST((R(5)+0x1c0ull), x0_, 16);
    XST((R(5)+0x490ull), x15_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163e2beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    XST((R(5)+0x1d0ull), x5_, 16);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    R(1) = (R(4)+0x60ull);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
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
    XST((R(5)+0x1f0ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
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
    XST((R(5)+0x210ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x220ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    x0_ = x8_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x12_, x0_);
    x0_ = x8_;
    x_PAND(&x2_, x8_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x12_, x9_);
    x1_ = XLDS(0x1f70320ull, 16);
    x_CVTDQ2PS(&x10_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x11_, x2_);
    XST((R(5)+0x240ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    x_MULPS(&x10_, x9_);
    x_MULPS(&x11_, x9_);
    XST((R(5)+0x4c0ull), x12_, 16);
    XST((R(5)+0x4e0ull), x10_, 16);
    XST((R(5)+0x230ull), x1_, 16);
    XST((R(5)+0x4d0ull), x11_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x163e410ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x250ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x90ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(1) = LD64((R(5)+0x620ull));
    x9_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0x270ull), x7_, 16);
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x280ull), x9_, 16);
    x_MAXPS(&x9_, x7_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(1)+0x10ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x2b0ull), x2_, 16);
    XST((R(5)+0x2c0ull), x1_, 16);
    x1_ = x9_;
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x290ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x320ull), x2_, 16);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    x0_ = x8_;
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x2a0ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x300ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x310ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(1)+0x18ull));
    XST((R(5)+0x2f0ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    XST((R(5)+0x330ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x380ull), x2_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x360ull), x3_, 16);
    x_MULPS(&x8_, x0_);
    XST((R(5)+0x340ull), x0_, 16);
    x_ADDPS(&x2_, x1_);
    x0_ = x9_;
    XST((R(5)+0x370ull), x1_, 16);
    x_ADDPS(&x8_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x350ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x390ull), x2_, 16);
    x_ANDPS(&x8_, x6_);
    x_ANDNPS(&x6_, x5_);
    x5_ = x9_;
    x_ORPS(&x8_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_ADDPS(&x0_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x9_, x6_);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x3a0ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x440ull), x4_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    R(2) = (R(5)+0x60ull);
    R(9) = LD64((R(5)+0x618ull));
    x0_ = x9_;
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x3e0ull), x1_, 16);
    x1_ = x9_;
    R(1) = LD64((R(9)+0x10ull));
    x_CMPPS(&x6_, x7_, 2);
    x_ADDPS(&x0_, x2_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x3c0ull), x3_, 16);
    XST((R(5)+0x3d0ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x3f0ull), x0_, 16);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x400ull), x1_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    x_SUBPS(&x9_, x8_);
    x_MULPS(&x9_, x13_);
    x_ADDPS(&x9_, x8_);
    XST((R(5)+0x410ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x163e6deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x163e6f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x6_, XLD((R(5)+0x60ull), 16));
    R(9) = LD64((R(5)+0x610ull));
    R(2) = (R(5)+0x80ull);
    R(1) = LD64((R(9)+0x10ull));
    x_MULPS(&x6_, x14_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x6_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x420ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x163e72bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x163e741ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x70ull), 16);
    x_SUBPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x100ull), x6_, 16);
    XST((R(5)+0x110ull), x9_, 16);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0xf0ull), x1_, 16);
    x0_ = XLD((R(15)+0x8ull), 4);
    x3_ = XLD((R(15)+0xcull), 4);
    x2_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x430ull), x1_, 16);
    x1_ = XLD((R(11)+0xcull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x10_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(12)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x510ull), x3_, 16);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(11)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x450ull), x2_, 16);
    x_MULPS(&x1_, x12_);
    R(2) = LD64((R(5)+0x640ull));
    x_ADDPS(&x1_, x0_);
    R(9) = (R(5)+0x90ull);
    XST((R(5)+0xd0ull), x2_, 16);
    R(8) = (R(4)+0x50ull);
    XST((R(5)+0xe0ull), x3_, 16);
    R(1) = (R(5)+0xa0ull);
    XST((R(5)+0x460ull), x1_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163e819ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x660ull));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x40ull), R(0));
    R(9) = R(13);
    R(0) = (R(5)+0xc0ull);
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0xf0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x163e863ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x1f6f1d0ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x9_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLDS(0x1f70340ull, 16);
    x10_ = XLDS(0x1f6f320ull, 16);
    R(11) = LD64((R(5)+0x628ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x163e896ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_163e141; }
    goto L_163e89c;
L_163e89c:
    x15_ = XLDS((R(4)+0x620ull), 16);
    x14_ = XLDS((R(4)+0x630ull), 16);
    x13_ = XLDS((R(4)+0x640ull), 16);
    x12_ = XLDS((R(4)+0x650ull), 16);
    x11_ = XLDS((R(4)+0x660ull), 16);
    x10_ = XLDS((R(4)+0x670ull), 16);
    x9_ = XLDS((R(4)+0x680ull), 16);
    x8_ = XLDS((R(4)+0x690ull), 16);
    x6_ = XLDS((R(4)+0x6b0ull), 16);
    R(15) = LDS64((R(4)+0x6c8ull));
    R(14) = LDS64((R(4)+0x6d0ull));
    R(13) = LDS64((R(4)+0x6d8ull));
    R(12) = LDS64((R(4)+0x6e0ull));
    goto L_163e90c;
L_163e90c:
    x7_ = XLDS((R(4)+0x6a0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x6e8ull, r_ = (a_ + b_) & ~0ull;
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

void F_163e920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_163e920:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff998ull);
    { uint64_t a_ = R(4), b_ = 0x748ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x6d0ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x6b0ull));
    R(6) = LD64((R(5)+0x6b8ull));
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x170ull), x7_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x550ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x3f0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x4d0ull), x2_, 16);
    XST((R(5)+0x4e0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x560ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0x100ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_163f2c8; }
    goto L_163e9f2;
L_163e9f2:
    x1_ = XLDS(0x1f70340ull, 16);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x6a0ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x690ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x6a8ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x698ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    goto L_163ea81;
L_163ea81:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    XST((R(5)+0x180ull), x1_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x190ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163eab3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x1b0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1a0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x1c0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x200ull), x10_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1d0ull), x0_, 16);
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
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x1e0ull), x1_, 16);
    XST((R(5)+0x1f0ull), x2_, 16);
    x0_ = x8_;
    x_PXOR(&x2_, x1_);
    x_PAND(&x5_, x8_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x1_ = x10_;
    x_CVTDQ2PS(&x12_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x14_, x5_);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x12_, x9_);
    x_CVTDQ2PS(&x15_, x6_);
    x_MULPS(&x14_, x9_);
    x_MULPS(&x15_, x9_);
    XST((R(5)+0x510ull), x12_, 16);
    XST((R(5)+0x500ull), x14_, 16);
    XST((R(5)+0x210ull), x0_, 16);
    XST((R(5)+0x4f0ull), x15_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163ebfeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    XST((R(5)+0x220ull), x5_, 16);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    R(1) = (R(4)+0x60ull);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x230ull), x0_, 16);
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
    XST((R(5)+0x240ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x250ull), x0_, 16);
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
    XST((R(5)+0x260ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x270ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    x0_ = x8_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x13_, x0_);
    x0_ = x8_;
    x_PAND(&x2_, x8_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x13_, x9_);
    x1_ = XLDS(0x1f70320ull, 16);
    x_CVTDQ2PS(&x10_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x11_, x2_);
    XST((R(5)+0x290ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    x_MULPS(&x10_, x9_);
    x_MULPS(&x11_, x9_);
    XST((R(5)+0x520ull), x13_, 16);
    XST((R(5)+0x540ull), x10_, 16);
    XST((R(5)+0x280ull), x1_, 16);
    XST((R(5)+0x530ull), x11_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x163ed50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x2a0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2b0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x2c0ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(1) = LD64((R(5)+0x680ull));
    x9_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0x2d0ull), x7_, 16);
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2e0ull), x9_, 16);
    x_MAXPS(&x9_, x7_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(1)+0x10ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x310ull), x2_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    x1_ = x9_;
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x2f0ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x380ull), x2_, 16);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x330ull), x0_, 16);
    x0_ = x8_;
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x300ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x360ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x340ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x370ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(1)+0x18ull));
    XST((R(5)+0x350ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    XST((R(5)+0x390ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x3e0ull), x2_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x3c0ull), x3_, 16);
    x_MULPS(&x8_, x0_);
    XST((R(5)+0x3a0ull), x0_, 16);
    x_ADDPS(&x2_, x1_);
    x0_ = x9_;
    XST((R(5)+0x3d0ull), x1_, 16);
    x_ADDPS(&x8_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x3b0ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x490ull), x2_, 16);
    x_ANDPS(&x8_, x6_);
    x_ANDNPS(&x6_, x5_);
    x5_ = x9_;
    x_ORPS(&x8_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_ADDPS(&x0_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x9_, x6_);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x400ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x410ull), x4_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    R(2) = (R(5)+0x60ull);
    R(9) = LD64((R(5)+0x678ull));
    x0_ = x9_;
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x440ull), x1_, 16);
    x1_ = x9_;
    R(1) = LD64((R(9)+0x10ull));
    x_CMPPS(&x6_, x7_, 2);
    x_ADDPS(&x0_, x2_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x420ull), x3_, 16);
    XST((R(5)+0x430ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x450ull), x0_, 16);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x460ull), x1_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    x_SUBPS(&x9_, x8_);
    x_MULPS(&x9_, x12_);
    x_ADDPS(&x9_, x8_);
    XST((R(5)+0x470ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x163f01eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x163f034ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x6_, XLD((R(5)+0x60ull), 16));
    R(9) = LD64((R(5)+0x670ull));
    R(2) = (R(5)+0x80ull);
    R(1) = LD64((R(9)+0x10ull));
    x_MULPS(&x6_, x14_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x6_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x480ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x163f06bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x163f081ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x70ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x150ull), x6_, 16);
    R(2) = (R(5)+0xa0ull);
    XST((R(5)+0x160ull), x9_, 16);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x140ull), x1_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x570ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163f0cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x163f0e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x7_ = XLD((R(5)+0x90ull), 16);
    R(2) = (R(5)+0xc0ull);
    x_SUBPS(&x7_, XLD((R(5)+0xa0ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x7_, x10_);
    x_ADDPS(&x7_, XLD((R(5)+0xa0ull), 16));
    XST((R(5)+0x4a0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x163f11full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x163f138ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x6_ = XLD((R(5)+0xb0ull), 16);
    R(2) = (R(5)+0xe0ull);
    x_SUBPS(&x6_, XLD((R(5)+0xc0ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x6_, x11_);
    x_ADDPS(&x6_, XLD((R(5)+0xc0ull), 16));
    XST((R(5)+0x4b0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x163f171ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xd0ull);
    R(4) -= 8; STS64(R(4), 0x163f18aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xd0ull), 16);
    R(0) = (R(5)+0xf0ull);
    x_SUBPS(&x1_, XLD((R(5)+0xe0ull), 16));
    R(9) = LD64((R(5)+0x6c8ull));
    R(2) = R(3);
    R(8) = LD64((R(5)+0x6c0ull));
    R(1) = R(14);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x110ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x140ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x100ull);
    x_MULPS(&x1_, x13_);
    STS64((R(4)+0x28ull), R(0));
    XST((R(5)+0x120ull), x6_, 16);
    XST((R(5)+0x130ull), x7_, 16);
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x1_, XLD((R(5)+0xe0ull), 16));
    XST((R(5)+0x110ull), x1_, 16);
    x0_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xf0ull), x0_, 16);
    XST((R(5)+0x4c0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163f21full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x1f6f1d0ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x9_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLDS(0x1f70340ull, 16);
    x10_ = XLDS(0x1f6f320ull, 16);
    R(11) = LD64((R(5)+0x688ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x163f252ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_163ea81; }
    goto L_163f258;
L_163f258:
    x15_ = XLDS((R(4)+0x680ull), 16);
    x14_ = XLDS((R(4)+0x690ull), 16);
    x13_ = XLDS((R(4)+0x6a0ull), 16);
    x12_ = XLDS((R(4)+0x6b0ull), 16);
    x11_ = XLDS((R(4)+0x6c0ull), 16);
    x10_ = XLDS((R(4)+0x6d0ull), 16);
    x9_ = XLDS((R(4)+0x6e0ull), 16);
    x8_ = XLDS((R(4)+0x6f0ull), 16);
    x6_ = XLDS((R(4)+0x710ull), 16);
    R(15) = LDS64((R(4)+0x728ull));
    R(14) = LDS64((R(4)+0x730ull));
    R(13) = LDS64((R(4)+0x738ull));
    R(12) = LDS64((R(4)+0x740ull));
    goto L_163f2c8;
L_163f2c8:
    x7_ = XLDS((R(4)+0x700ull), 16);
    { uint64_t a_ = R(4), b_ = 0x748ull, r_ = (a_ + b_) & ~0ull;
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

void F_163f2e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_163f2e0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff988ull);
    { uint64_t a_ = R(4), b_ = 0x758ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x6e0ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x6c0ull));
    R(6) = LD64((R(5)+0x6c8ull));
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x180ull), x7_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x560ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x400ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x4e0ull), x2_, 16);
    XST((R(5)+0x4f0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x570ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0x110ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_163fcb9; }
    goto L_163f3b2;
L_163f3b2:
    x1_ = XLDS(0x1f70340ull, 16);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x6b0ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x6a0ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x6b8ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x6a8ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    goto L_163f450;
L_163f450:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    XST((R(5)+0x190ull), x1_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1a0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163f482ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x210ull), x10_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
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
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x1f0ull), x1_, 16);
    x_CVTDQ2PS(&x0_, x6_);
    XST((R(5)+0x200ull), x2_, 16);
    x_PAND(&x5_, x8_);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    x1_ = x10_;
    R(0) = LD64((R(14)+0x380ull));
    x_CVTDQ2PS(&x15_, x5_);
    XST((R(5)+0x90ull), x0_, 16);
    XST((R(5)+0x500ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_MULPS(&x15_, x9_);
    x_CVTDQ2PS(&x13_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x13_, x9_);
    XST((R(5)+0x510ull), x15_, 16);
    XST((R(5)+0x220ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    XST((R(5)+0x520ull), x13_, 16);
    R(4) -= 8; STS64(R(4), 0x163f5d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    x0_ = x4_;
    XST((R(5)+0x230ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x240ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x2_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x290ull), x11_, 16);
    XST((R(5)+0x250ull), x2_, 16);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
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
    XST((R(5)+0x270ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x280ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    x0_ = x8_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x14_, x0_);
    x0_ = x8_;
    x_PAND(&x2_, x8_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x14_, x9_);
    x_CVTDQ2PS(&x10_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x12_, x2_);
    XST((R(5)+0x2a0ull), x0_, 16);
    x_PADDD(&x0_, x11_);
    x_MULPS(&x10_, x9_);
    x_MULPS(&x12_, x9_);
    XST((R(5)+0x530ull), x14_, 16);
    XST((R(5)+0x550ull), x10_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x540ull), x12_, 16);
    R(4) -= 8; STS64(R(4), 0x163f71eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2b0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2c0ull), x0_, 16);
    x0_ = x8_;
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_CVTDQ2PS(&x11_, x0_);
    x_MULPS(&x11_, x9_);
    XST((R(5)+0x2d0ull), x11_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(1) = LD64((R(5)+0x690ull));
    x9_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0x2e0ull), x7_, 16);
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2f0ull), x9_, 16);
    x_MAXPS(&x9_, x7_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(1)+0x10ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x320ull), x2_, 16);
    XST((R(5)+0x330ull), x1_, 16);
    x1_ = x9_;
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x300ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x390ull), x2_, 16);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x340ull), x0_, 16);
    x0_ = x8_;
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x310ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x370ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x350ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x380ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(1)+0x18ull));
    XST((R(5)+0x360ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    XST((R(5)+0x3a0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x3f0ull), x2_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x3d0ull), x3_, 16);
    x_MULPS(&x8_, x0_);
    XST((R(5)+0x3b0ull), x0_, 16);
    x_ADDPS(&x2_, x1_);
    x0_ = x9_;
    XST((R(5)+0x3e0ull), x1_, 16);
    x_ADDPS(&x8_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x3c0ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x4a0ull), x2_, 16);
    x_ANDPS(&x8_, x6_);
    x_ANDNPS(&x6_, x5_);
    x5_ = x9_;
    x_ORPS(&x8_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_ADDPS(&x0_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x9_, x6_);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x410ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x420ull), x4_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    R(2) = (R(5)+0x60ull);
    R(9) = LD64((R(5)+0x688ull));
    x0_ = x9_;
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x450ull), x1_, 16);
    x1_ = x9_;
    R(1) = LD64((R(9)+0x10ull));
    x_CMPPS(&x6_, x7_, 2);
    x_ADDPS(&x0_, x2_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x430ull), x3_, 16);
    XST((R(5)+0x440ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x460ull), x0_, 16);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x470ull), x1_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    x_SUBPS(&x9_, x8_);
    x_MULPS(&x9_, x13_);
    x_ADDPS(&x9_, x8_);
    XST((R(5)+0x480ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x163f9eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x163fa04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x6_, XLD((R(5)+0x60ull), 16));
    R(9) = LD64((R(5)+0x680ull));
    R(2) = (R(5)+0x80ull);
    R(1) = LD64((R(9)+0x10ull));
    x_MULPS(&x6_, x15_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x6_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x490ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x163fa3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x163fa51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x70ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x160ull), x6_, 16);
    R(2) = (R(5)+0xb0ull);
    XST((R(5)+0x170ull), x9_, 16);
    x_MULPS(&x1_, XLD((R(5)+0x90ull), 16));
    x_ADDPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x150ull), x1_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x580ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163faa0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x163fab9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x7_ = XLD((R(5)+0xa0ull), 16);
    R(2) = (R(5)+0xd0ull);
    x_SUBPS(&x7_, XLD((R(5)+0xb0ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x7_, x10_);
    x_ADDPS(&x7_, XLD((R(5)+0xb0ull), 16));
    XST((R(5)+0x4b0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x163faf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x163fb0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x6_ = XLD((R(5)+0xc0ull), 16);
    R(2) = (R(5)+0xf0ull);
    x_SUBPS(&x6_, XLD((R(5)+0xd0ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x6_, x12_);
    x_ADDPS(&x6_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0x4c0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x163fb44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xe0ull);
    R(4) -= 8; STS64(R(4), 0x163fb5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xe0ull), 16);
    R(0) = (R(5)+0x100ull);
    x_SUBPS(&x1_, XLD((R(5)+0xf0ull), 16));
    R(9) = LD64((R(5)+0x6d8ull));
    R(2) = R(3);
    R(8) = LD64((R(5)+0x6d0ull));
    R(1) = R(14);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x120ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x150ull);
    x_MULPS(&x1_, x14_);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x110ull);
    XST((R(5)+0x130ull), x6_, 16);
    XST((R(5)+0x140ull), x7_, 16);
    STS64((R(4)+0x28ull), R(0));
    x_ADDPS(&x1_, XLD((R(5)+0xf0ull), 16));
    STS64((R(4)+0x20ull), R(7));
    XST((R(5)+0x120ull), x1_, 16);
    x0_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x4d0ull), x1_, 16);
    x1_ = XLD((R(12)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x100ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x163fc07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x1f6f1d0ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x9_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLDS(0x1f70340ull, 16);
    x10_ = XLDS(0x1f6f320ull, 16);
    x11_ = XLDS(0x1f70320ull, 16);
    R(11) = LD64((R(5)+0x698ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x163fc43ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_163f450; }
    goto L_163fc49;
L_163fc49:
    x15_ = XLDS((R(4)+0x690ull), 16);
    x14_ = XLDS((R(4)+0x6a0ull), 16);
    x13_ = XLDS((R(4)+0x6b0ull), 16);
    x12_ = XLDS((R(4)+0x6c0ull), 16);
    x11_ = XLDS((R(4)+0x6d0ull), 16);
    x10_ = XLDS((R(4)+0x6e0ull), 16);
    x9_ = XLDS((R(4)+0x6f0ull), 16);
    x8_ = XLDS((R(4)+0x700ull), 16);
    x6_ = XLDS((R(4)+0x720ull), 16);
    R(15) = LDS64((R(4)+0x738ull));
    R(14) = LDS64((R(4)+0x740ull));
    R(13) = LDS64((R(4)+0x748ull));
    R(12) = LDS64((R(4)+0x750ull));
    goto L_163fcb9;
L_163fcb9:
    x7_ = XLDS((R(4)+0x710ull), 16);
    { uint64_t a_ = R(4), b_ = 0x758ull, r_ = (a_ + b_) & ~0ull;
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

void F_163fcd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_163fcd0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff968ull);
    { uint64_t a_ = R(4), b_ = 0x778ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x700ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x6e0ull));
    R(6) = LD64((R(5)+0x6e8ull));
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x1a0ull), x7_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x580ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x420ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x500ull), x2_, 16);
    XST((R(5)+0x510ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x590ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0x130ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_16406d6; }
    goto L_163fda2;
L_163fda2:
    x1_ = XLDS(0x1f70340ull, 16);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x6d0ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x6c0ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x6d8ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x6c8ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    goto L_163fe40;
L_163fe40:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    XST((R(5)+0x1b0ull), x1_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x163fe72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x1e0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1d0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x1f0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x230ull), x10_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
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
    x_PXOR(&x2_, x5_);
    XST((R(5)+0x210ull), x1_, 16);
    x_CVTDQ2PS(&x0_, x6_);
    XST((R(5)+0x220ull), x2_, 16);
    x_PAND(&x5_, x8_);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    x1_ = x10_;
    R(0) = LD64((R(14)+0x380ull));
    x_CVTDQ2PS(&x15_, x5_);
    XST((R(5)+0x90ull), x0_, 16);
    XST((R(5)+0x520ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_MULPS(&x15_, x9_);
    x_CVTDQ2PS(&x13_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    x_MULPS(&x13_, x9_);
    XST((R(5)+0x530ull), x15_, 16);
    XST((R(5)+0x240ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    XST((R(5)+0x540ull), x13_, 16);
    R(4) -= 8; STS64(R(4), 0x163ffc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    x0_ = x4_;
    XST((R(5)+0x250ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x2_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x2b0ull), x11_, 16);
    XST((R(5)+0x270ull), x2_, 16);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x280ull), x0_, 16);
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
    XST((R(5)+0x290ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2a0ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    x0_ = x8_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x14_, x0_);
    x0_ = x8_;
    x_PAND(&x2_, x8_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x14_, x9_);
    x_CVTDQ2PS(&x10_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x12_, x2_);
    XST((R(5)+0x2c0ull), x0_, 16);
    x_PADDD(&x0_, x11_);
    x_MULPS(&x10_, x9_);
    x_MULPS(&x12_, x9_);
    XST((R(5)+0x550ull), x14_, 16);
    XST((R(5)+0x570ull), x10_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x560ull), x12_, 16);
    R(4) -= 8; STS64(R(4), 0x164010eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2d0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2e0ull), x0_, 16);
    x0_ = x8_;
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_CVTDQ2PS(&x11_, x0_);
    x_MULPS(&x11_, x9_);
    XST((R(5)+0x2f0ull), x11_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(1) = LD64((R(5)+0x6b0ull));
    x9_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0x300ull), x7_, 16);
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x310ull), x9_, 16);
    x_MAXPS(&x9_, x7_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(1)+0x10ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x340ull), x2_, 16);
    XST((R(5)+0x350ull), x1_, 16);
    x1_ = x9_;
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x320ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x3b0ull), x2_, 16);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x360ull), x0_, 16);
    x0_ = x8_;
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x330ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x390ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x370ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x3a0ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(1)+0x18ull));
    XST((R(5)+0x380ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    XST((R(5)+0x3c0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x410ull), x2_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x3f0ull), x3_, 16);
    x_MULPS(&x8_, x0_);
    XST((R(5)+0x3d0ull), x0_, 16);
    x_ADDPS(&x2_, x1_);
    x0_ = x9_;
    XST((R(5)+0x400ull), x1_, 16);
    x_ADDPS(&x8_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x3e0ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x4c0ull), x2_, 16);
    x_ANDPS(&x8_, x6_);
    x_ANDNPS(&x6_, x5_);
    x5_ = x9_;
    x_ORPS(&x8_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_ADDPS(&x0_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x9_, x6_);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x430ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x440ull), x4_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    R(2) = (R(5)+0x60ull);
    R(9) = LD64((R(5)+0x6a8ull));
    x0_ = x9_;
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x470ull), x1_, 16);
    x1_ = x9_;
    R(1) = LD64((R(9)+0x10ull));
    x_CMPPS(&x6_, x7_, 2);
    x_ADDPS(&x0_, x2_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x450ull), x3_, 16);
    XST((R(5)+0x460ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x480ull), x0_, 16);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x490ull), x1_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    x_SUBPS(&x9_, x8_);
    x_MULPS(&x9_, x13_);
    x_ADDPS(&x9_, x8_);
    XST((R(5)+0x4a0ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x16403deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x16403f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x6_, XLD((R(5)+0x60ull), 16));
    R(9) = LD64((R(5)+0x6a0ull));
    R(2) = (R(5)+0x80ull);
    R(1) = LD64((R(9)+0x10ull));
    x_MULPS(&x6_, x15_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x6_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x4b0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x164042bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1640441ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x70ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x180ull), x6_, 16);
    R(2) = (R(5)+0xb0ull);
    XST((R(5)+0x190ull), x9_, 16);
    x_MULPS(&x1_, XLD((R(5)+0x90ull), 16));
    x_ADDPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x170ull), x1_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x5a0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1640490ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x16404a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x7_ = XLD((R(5)+0xa0ull), 16);
    R(2) = (R(5)+0xd0ull);
    x_SUBPS(&x7_, XLD((R(5)+0xb0ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x7_, x10_);
    x_ADDPS(&x7_, XLD((R(5)+0xb0ull), 16));
    XST((R(5)+0x4d0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x16404e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x16404fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x6_ = XLD((R(5)+0xc0ull), 16);
    R(2) = (R(5)+0xf0ull);
    x_SUBPS(&x6_, XLD((R(5)+0xd0ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x6_, x12_);
    x_ADDPS(&x6_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0x4e0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x1640534ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xe0ull);
    R(4) -= 8; STS64(R(4), 0x164054dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xe0ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x1_, XLD((R(5)+0xf0ull), 16));
    XST((R(5)+0x150ull), x6_, 16);
    R(2) = (R(5)+0x110ull);
    XST((R(5)+0x160ull), x7_, 16);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x1_, XLD((R(5)+0xf0ull), 16));
    XST((R(5)+0x140ull), x1_, 16);
    R(1) = LD64((R(12)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x4f0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x164059cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(12)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x100ull);
    R(4) -= 8; STS64(R(4), 0x16405b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x100ull), 16);
    R(0) = (R(5)+0x120ull);
    x_SUBPS(&x1_, XLD((R(5)+0x110ull), 16));
    R(9) = LD64((R(5)+0x6f8ull));
    R(2) = R(3);
    R(8) = LD64((R(5)+0x6f0ull));
    R(1) = R(14);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x140ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x170ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x130ull);
    x_MULPS(&x1_, x11_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x1_, XLD((R(5)+0x110ull), 16));
    XST((R(5)+0x120ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1640624ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x1f6f1d0ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x9_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x7_, x7_);
    x1_ = XLDS(0x1f70340ull, 16);
    x10_ = XLDS(0x1f6f320ull, 16);
    x11_ = XLDS(0x1f70320ull, 16);
    R(11) = LD64((R(5)+0x6b8ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1640660ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_163fe40; }
    goto L_1640666;
L_1640666:
    x15_ = XLDS((R(4)+0x6b0ull), 16);
    x14_ = XLDS((R(4)+0x6c0ull), 16);
    x13_ = XLDS((R(4)+0x6d0ull), 16);
    x12_ = XLDS((R(4)+0x6e0ull), 16);
    x11_ = XLDS((R(4)+0x6f0ull), 16);
    x10_ = XLDS((R(4)+0x700ull), 16);
    x9_ = XLDS((R(4)+0x710ull), 16);
    x8_ = XLDS((R(4)+0x720ull), 16);
    x6_ = XLDS((R(4)+0x740ull), 16);
    R(15) = LDS64((R(4)+0x758ull));
    R(14) = LDS64((R(4)+0x760ull));
    R(13) = LDS64((R(4)+0x768ull));
    R(12) = LDS64((R(4)+0x770ull));
    goto L_16406d6;
L_16406d6:
    x7_ = XLDS((R(4)+0x730ull), 16);
    { uint64_t a_ = R(4), b_ = 0x778ull, r_ = (a_ + b_) & ~0ull;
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
