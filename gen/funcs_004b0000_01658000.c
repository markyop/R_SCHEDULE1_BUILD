#define LIFTED 1
#include "rt.h"
void F_11b3fe0(CPU* __restrict);
void F_11b40b0(CPU* __restrict);
void F_11b4180(CPU* __restrict);
void F_161b6a0(CPU* __restrict);
void F_1658140(CPU* __restrict);
void F_1658850(CPU* __restrict);
void F_1658f40(CPU* __restrict);
void F_1659630(CPU* __restrict);
void F_1659da0(CPU* __restrict);
void F_165a520(CPU* __restrict);
void F_165acd0(CPU* __restrict);
void F_165b450(CPU* __restrict);
void F_165bbd0(CPU* __restrict);
void F_165c280(CPU* __restrict);
void F_165c940(CPU* __restrict);
void F_165d030(CPU* __restrict);
void F_165d6e0(CPU* __restrict);
void F_165dda0(CPU* __restrict);
void F_165e450(CPU* __restrict);
void F_165eb10(CPU* __restrict);
void F_165f200(CPU* __restrict);
void F_165f8c0(CPU* __restrict);
void F_165ff80(CPU* __restrict);
void F_1cfd03c(CPU* __restrict);

void F_1658140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1658140:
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
    if (CC_AE(&F)) { goto L_165883b; }
    goto L_1658218;
L_1658218:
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
    goto L_16582b0;
L_16582b0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x190ull), x13_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1a0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16582e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x350ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x11_);
    XST((R(5)+0x290ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0xd0ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0xe0ull), x1_, 16);
    x1_ = x14_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165842eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x60ull), 16);
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    x0_ = x4_;
    XST((R(5)+0x1f0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x2_ = x0_;
    XSTS((R(4)+0x70ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x250ull), x15_, 16);
    XST((R(5)+0x210ull), x2_, 16);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x220ull), x0_, 16);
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
    XST((R(5)+0x230ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x240ull), x0_, 16);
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
    XST((R(5)+0x260ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    x_MULPS(&x6_, x12_);
    x_MULPS(&x8_, x12_);
    XST((R(5)+0x320ull), x9_, 16);
    XST((R(5)+0x340ull), x6_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x330ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x165857dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x_CVTDQ2PS(&x7_, x0_);
    x_MULPS(&x7_, x12_);
    XST((R(5)+0x370ull), x7_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0xe0ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    XST((R(5)+0x2a0ull), x10_, 16);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2b0ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1658636ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x478ull));
    R(9) = (R(5)+0xd0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1658652ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x470ull));
    R(9) = (R(5)+0xc0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x165866eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = (R(5)+0x90ull);
    R(0) = LD64((R(5)+0x488ull));
    XST((R(5)+0x130ull), x1_, 16);
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x140ull), x0_, 16);
    x1_ = XLD((R(15)+0x8ull), 4);
    x3_ = XLD((R(15)+0xcull), 4);
    x0_ = XLD((R(12)+0x8ull), 4);
    x2_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x110ull), x3_, 16);
    XST((R(5)+0x2c0ull), x3_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0x2d0ull), x2_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xf0ull), x1_, 16);
    R(1) = LD64((R(13)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2e0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1658732ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x165874bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x80ull), 16);
    R(0) = (R(5)+0xa0ull);
    x_SUBPS(&x1_, XLD((R(5)+0x90ull), 16));
    R(9) = LD64((R(5)+0x4c8ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xf0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x120ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xb0ull);
    x_MULPS(&x1_, x7_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x1_, XLD((R(5)+0x90ull), 16));
    XST((R(5)+0xa0ull), x1_, 16);
    R(8) = LD64((R(5)+0x4c0ull));
    R(2) = R(3);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x16587b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x480ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16587c6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16582b0; }
    goto L_16587cc;
L_16587cc:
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
    goto L_165883b;
L_165883b:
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

void F_1658850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1658850:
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
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x160ull), x9_, 16);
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
    if (CC_AE(&F)) { goto L_1658f1d; }
    goto L_1658928;
L_1658928:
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
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f6f460ull, 16);
    goto L_16589d0;
L_16589d0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x12_;
    XST((R(5)+0x170ull), x12_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1658a09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x270ull), x13_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x10_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    XST((R(5)+0x340ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x10_);
    XST((R(5)+0x330ull), x2_, 16);
    x_MULPS(&x0_, x11_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    XST((R(5)+0xa0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x11_);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = x10_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x11_);
    XST((R(5)+0xc0ull), x1_, 16);
    x1_ = x13_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1658b54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x2_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x230ull), x14_, 16);
    XST((R(5)+0x1f0ull), x2_, 16);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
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
    x0_ = x10_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x8_, x0_);
    x0_ = x10_;
    x_PAND(&x2_, x10_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x8_, x11_);
    x_CVTDQ2PS(&x6_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x7_, x2_);
    XST((R(5)+0x240ull), x0_, 16);
    x_PADDD(&x0_, x14_);
    x_MULPS(&x6_, x11_);
    x_MULPS(&x7_, x11_);
    XST((R(5)+0x300ull), x8_, 16);
    XST((R(5)+0x320ull), x6_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x310ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x1658c9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x10_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x11_);
    XST((R(5)+0x350ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0xc0ull);
    x0_ = x15_;
    XST((R(5)+0x280ull), x9_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x290ull), x0_, 16);
    x_MAXPS(&x0_, x9_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1658d51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x458ull));
    R(9) = (R(5)+0xb0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1658d6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x450ull));
    R(9) = (R(5)+0xa0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1658d89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = (R(5)+0x80ull);
    R(0) = LD64((R(5)+0x468ull));
    XST((R(5)+0x110ull), x1_, 16);
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x120ull), x0_, 16);
    x1_ = XLD((R(15)+0x8ull), 4);
    x3_ = XLD((R(15)+0xcull), 4);
    x0_ = XLD((R(12)+0x8ull), 4);
    x2_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0xf0ull), x3_, 16);
    XST((R(5)+0x2a0ull), x3_, 16);
    XST((R(5)+0xe0ull), x2_, 16);
    XST((R(5)+0x2b0ull), x2_, 16);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xd0ull), x1_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2c0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1658e4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0x4a8ull));
    R(1) = (R(5)+0x80ull);
    R(8) = LD64((R(5)+0x4a0ull));
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x40ull), R(1));
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1658e9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x460ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1658ea8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16589d0; }
    goto L_1658eae;
L_1658eae:
    x15_ = XLDS((R(4)+0x460ull), 16);
    x14_ = XLDS((R(4)+0x470ull), 16);
    x13_ = XLDS((R(4)+0x480ull), 16);
    x12_ = XLDS((R(4)+0x490ull), 16);
    x11_ = XLDS((R(4)+0x4a0ull), 16);
    x10_ = XLDS((R(4)+0x4b0ull), 16);
    x8_ = XLDS((R(4)+0x4d0ull), 16);
    x7_ = XLDS((R(4)+0x4e0ull), 16);
    x6_ = XLDS((R(4)+0x4f0ull), 16);
    R(15) = LDS64((R(4)+0x508ull));
    R(14) = LDS64((R(4)+0x510ull));
    R(13) = LDS64((R(4)+0x518ull));
    R(12) = LDS64((R(4)+0x520ull));
    goto L_1658f1d;
L_1658f1d:
    x9_ = XLDS((R(4)+0x4c0ull), 16);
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

void F_1658f40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1658f40:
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
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x170ull), x9_, 16);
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
    if (CC_AE(&F)) { goto L_165960f; }
    goto L_1659018;
L_1659018:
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
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLDS(0x1f70340ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLDS(0x1f6f320ull, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = XLDS(0x1f6f460ull, 16);
    goto L_16590c0;
L_16590c0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x12_;
    XST((R(5)+0x180ull), x12_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x190ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16590f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2d0ull), x13_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x340ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x10_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    XST((R(5)+0x330ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x10_);
    XST((R(5)+0x270ull), x2_, 16);
    x_MULPS(&x0_, x11_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    XST((R(5)+0xb0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x11_);
    XST((R(5)+0xc0ull), x0_, 16);
    x0_ = x10_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x11_);
    XST((R(5)+0xd0ull), x1_, 16);
    x1_ = x13_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1d0ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1659244ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    x0_ = x4_;
    XST((R(5)+0x1e0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x2_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x240ull), x14_, 16);
    XST((R(5)+0x200ull), x2_, 16);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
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
    XST((R(5)+0x220ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x230ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    x0_ = x10_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x8_, x0_);
    x0_ = x10_;
    x_PAND(&x2_, x10_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x8_, x11_);
    x_CVTDQ2PS(&x6_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x7_, x2_);
    XST((R(5)+0x250ull), x0_, 16);
    x_PADDD(&x0_, x14_);
    x_MULPS(&x6_, x11_);
    x_MULPS(&x7_, x11_);
    XST((R(5)+0x300ull), x8_, 16);
    XST((R(5)+0x320ull), x6_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x310ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x165938bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x10_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x11_);
    XST((R(5)+0x80ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0xd0ull);
    x0_ = x15_;
    XST((R(5)+0x280ull), x9_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x290ull), x0_, 16);
    x_MAXPS(&x0_, x9_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1659441ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x458ull));
    R(9) = (R(5)+0xc0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x165945dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x450ull));
    R(9) = (R(5)+0xb0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1659479ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(9) = (R(5)+0x80ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(8) = (R(4)+0x50ull);
    R(0) = LD64((R(5)+0x468ull));
    R(1) = (R(5)+0x90ull);
    R(2) = LD64((R(5)+0x480ull));
    XST((R(5)+0x120ull), x1_, 16);
    XST((R(5)+0x110ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x130ull), x0_, 16);
    x1_ = XLD((R(15)+0x8ull), 4);
    x3_ = XLD((R(15)+0xcull), 4);
    x0_ = XLD((R(12)+0x8ull), 4);
    x2_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x3_, x1_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x2a0ull), x3_, 16);
    XST((R(5)+0x100ull), x3_, 16);
    XST((R(5)+0x2b0ull), x2_, 16);
    XST((R(5)+0xf0ull), x2_, 16);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x2c0ull), x1_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1659542ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x4a0ull));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x40ull), R(0));
    R(9) = R(13);
    R(0) = (R(5)+0xe0ull);
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0x110ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x165958cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x460ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x165959aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16590c0; }
    goto L_16595a0;
L_16595a0:
    x15_ = XLDS((R(4)+0x460ull), 16);
    x14_ = XLDS((R(4)+0x470ull), 16);
    x13_ = XLDS((R(4)+0x480ull), 16);
    x12_ = XLDS((R(4)+0x490ull), 16);
    x11_ = XLDS((R(4)+0x4a0ull), 16);
    x10_ = XLDS((R(4)+0x4b0ull), 16);
    x8_ = XLDS((R(4)+0x4d0ull), 16);
    x7_ = XLDS((R(4)+0x4e0ull), 16);
    x6_ = XLDS((R(4)+0x4f0ull), 16);
    R(15) = LDS64((R(4)+0x508ull));
    R(14) = LDS64((R(4)+0x510ull));
    R(13) = LDS64((R(4)+0x518ull));
    R(12) = LDS64((R(4)+0x520ull));
    goto L_165960f;
L_165960f:
    x9_ = XLDS((R(4)+0x4c0ull), 16);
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

void F_1659630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1659630:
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
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x4f0ull));
    R(6) = LD64((R(5)+0x4f8ull));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x1c0ull), x10_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x1a0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x340ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x350ull), x2_, 16);
    XST((R(5)+0x190ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x1b0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xf0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1659d86; }
    goto L_1659708;
L_1659708:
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
    goto L_16597b0;
L_16597b0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x1d0ull), x13_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16597e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x3a0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x390ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x210ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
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
    XST((R(5)+0x330ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x11_);
    XST((R(5)+0x200ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    XST((R(5)+0x100ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x110ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x120ull), x1_, 16);
    x1_ = x14_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x220ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1659934ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x2_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x290ull), x15_, 16);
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
    XST((R(5)+0x2a0ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    x_MULPS(&x6_, x12_);
    x_MULPS(&x8_, x12_);
    XST((R(5)+0x360ull), x9_, 16);
    XST((R(5)+0x380ull), x6_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x370ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x1659a7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2b0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2c0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x3b0ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0x120ull);
    x0_ = x7_;
    XST((R(5)+0x2e0ull), x10_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2f0ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1659b32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x4b8ull));
    R(9) = (R(5)+0x110ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1659b4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x4b0ull));
    R(9) = (R(5)+0x100ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1659b6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = (R(5)+0x90ull);
    XST((R(5)+0x160ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x170ull), x1_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1659ba4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x1659bbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x7_ = XLD((R(5)+0x80ull), 16);
    R(2) = (R(5)+0xb0ull);
    x_SUBPS(&x7_, XLD((R(5)+0x90ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x7_, x6_);
    x_ADDPS(&x7_, XLD((R(5)+0x90ull), 16));
    XST((R(5)+0x300ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x1659bf5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x1659c0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0xa0ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x6_, XLD((R(5)+0xb0ull), 16));
    R(9) = LD64((R(5)+0x4c8ull));
    R(2) = (R(5)+0xd0ull);
    R(1) = LD64((R(9)+0x10ull));
    x_MULPS(&x6_, x8_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x6_, XLD((R(5)+0xb0ull), 16));
    XST((R(5)+0x310ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x1659c4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x1659c67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xc0ull), 16);
    R(0) = (R(5)+0xe0ull);
    x_SUBPS(&x1_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0x140ull), x6_, 16);
    XST((R(5)+0x150ull), x7_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0x130ull), x1_, 16);
    x0_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xe0ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(9) = LD64((R(5)+0x508ull));
    R(2) = R(3);
    R(8) = LD64((R(5)+0x500ull));
    R(1) = R(14);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x130ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x160ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xf0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1659cfcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6f460ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x4c0ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1659d11ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16597b0; }
    goto L_1659d17;
L_1659d17:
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
    goto L_1659d86;
L_1659d86:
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

void F_1659da0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1659da0:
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
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x4f0ull));
    R(6) = LD64((R(5)+0x4f8ull));
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x1c0ull), x11_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x1a0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x340ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x350ull), x2_, 16);
    XST((R(5)+0x190ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x1b0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xf0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_165a500; }
    goto L_1659e78;
L_1659e78:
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
    goto L_1659f10;
L_1659f10:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x14_;
    XST((R(5)+0x1d0ull), x14_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1659f49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x3a0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x390ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x210ull), x15_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PAND(&x6_, x12_);
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x1_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    XST((R(5)+0x330ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x12_);
    XST((R(5)+0x200ull), x2_, 16);
    x_MULPS(&x0_, x13_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    XST((R(5)+0x100ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x110ull), x0_, 16);
    x0_ = x12_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x13_);
    XST((R(5)+0x120ull), x1_, 16);
    x1_ = x15_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x220ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165a094ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x2_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x290ull), x7_, 16);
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
    XST((R(5)+0x2a0ull), x0_, 16);
    x_PADDD(&x0_, x7_);
    x_MULPS(&x6_, x13_);
    x_MULPS(&x9_, x13_);
    XST((R(5)+0x360ull), x10_, 16);
    XST((R(5)+0x380ull), x6_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x370ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x165a1dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2b0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2c0ull), x0_, 16);
    x0_ = x12_;
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_CVTDQ2PS(&x8_, x0_);
    x_MULPS(&x8_, x13_);
    XST((R(5)+0x3b0ull), x8_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0x120ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    XST((R(5)+0x2e0ull), x11_, 16);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2f0ull), x0_, 16);
    x_MAXPS(&x0_, x11_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165a296ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x4b8ull));
    R(9) = (R(5)+0x110ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x165a2b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x4b0ull));
    R(9) = (R(5)+0x100ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x165a2ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = (R(5)+0x90ull);
    XST((R(5)+0x160ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x170ull), x1_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x165a308ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x165a321ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x7_ = XLD((R(5)+0x80ull), 16);
    R(2) = (R(5)+0xb0ull);
    x_SUBPS(&x7_, XLD((R(5)+0x90ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x7_, x6_);
    x_ADDPS(&x7_, XLD((R(5)+0x90ull), 16));
    XST((R(5)+0x300ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x165a359ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x165a372ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0xa0ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x6_, XLD((R(5)+0xb0ull), 16));
    R(9) = LD64((R(5)+0x4c8ull));
    R(2) = (R(5)+0xd0ull);
    R(1) = LD64((R(9)+0x10ull));
    x_MULPS(&x6_, x9_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x6_, XLD((R(5)+0xb0ull), 16));
    XST((R(5)+0x310ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x165a3b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x165a3cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xc0ull), 16);
    x_SUBPS(&x1_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0x140ull), x6_, 16);
    XST((R(5)+0x150ull), x7_, 16);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x1_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0x130ull), x1_, 16);
    x0_ = XLD((R(12)+0xcull), 4);
    XST((R(5)+0x320ull), x1_, 16);
    x1_ = XLD((R(12)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    R(9) = LD64((R(5)+0x508ull));
    x_SUBPS(&x0_, x1_);
    R(8) = LD64((R(5)+0x500ull));
    R(0) = (R(5)+0xe0ull);
    STS64((R(4)+0x40ull), R(0));
    R(2) = R(3);
    R(0) = (R(5)+0x130ull);
    R(1) = R(14);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x160ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xf0ull);
    x_MULPS(&x0_, x8_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0xe0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165a475ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f70320ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x4c0ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x165a48bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1659f10; }
    goto L_165a491;
L_165a491:
    x15_ = XLDS((R(4)+0x4c0ull), 16);
    x14_ = XLDS((R(4)+0x4d0ull), 16);
    x13_ = XLDS((R(4)+0x4e0ull), 16);
    x12_ = XLDS((R(4)+0x4f0ull), 16);
    x10_ = XLDS((R(4)+0x510ull), 16);
    x9_ = XLDS((R(4)+0x520ull), 16);
    x8_ = XLDS((R(4)+0x530ull), 16);
    x7_ = XLDS((R(4)+0x540ull), 16);
    x6_ = XLDS((R(4)+0x550ull), 16);
    R(15) = LDS64((R(4)+0x568ull));
    R(14) = LDS64((R(4)+0x570ull));
    R(13) = LDS64((R(4)+0x578ull));
    R(12) = LDS64((R(4)+0x580ull));
    goto L_165a500;
L_165a500:
    x11_ = XLDS((R(4)+0x500ull), 16);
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

void F_165a520(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_165a520:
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
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x510ull));
    R(6) = LD64((R(5)+0x518ull));
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x3c0ull), x11_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x370ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x2d0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x350ull), x2_, 16);
    XST((R(5)+0x360ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x3b0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0x110ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_165acac; }
    goto L_165a5f8;
L_165a5f8:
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
    goto L_165a690;
L_165a690:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x14_;
    XST((R(5)+0x1b0ull), x14_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165a6c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x230ull), x15_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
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
    XST((R(5)+0x210ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x12_);
    XST((R(5)+0x220ull), x2_, 16);
    x_MULPS(&x0_, x13_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    XST((R(5)+0x120ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = x12_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x13_);
    XST((R(5)+0x140ull), x1_, 16);
    x1_ = x15_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x240ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165a80dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2b0ull), x7_, 16);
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
    XST((R(5)+0x2c0ull), x0_, 16);
    x_PADDD(&x0_, x7_);
    x_MULPS(&x6_, x13_);
    x_MULPS(&x9_, x13_);
    XST((R(5)+0x380ull), x10_, 16);
    XST((R(5)+0x3a0ull), x6_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x390ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x165a955ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x340ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2e0ull), x0_, 16);
    x0_ = x12_;
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_CVTDQ2PS(&x8_, x0_);
    x_MULPS(&x8_, x13_);
    XST((R(5)+0x2f0ull), x8_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0x140ull);
    x0_ = XLDS(0x1f6f460ull, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    XST((R(5)+0x300ull), x11_, 16);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x310ull), x0_, 16);
    x_MAXPS(&x0_, x11_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165aa15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x4d8ull));
    R(9) = (R(5)+0x130ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x165aa31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x4d0ull));
    R(9) = (R(5)+0x120ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x165aa4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = (R(5)+0x90ull);
    XST((R(5)+0x180ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x1a0ull), x0_, 16);
    XST((R(5)+0x190ull), x1_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x165aa87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x165aaa0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x7_ = XLD((R(5)+0x80ull), 16);
    R(2) = (R(5)+0xb0ull);
    x_SUBPS(&x7_, XLD((R(5)+0x90ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x7_, x6_);
    x_ADDPS(&x7_, XLD((R(5)+0x90ull), 16));
    XST((R(5)+0x320ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x165aad8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x165aaf1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0xa0ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x6_, XLD((R(5)+0xb0ull), 16));
    R(9) = LD64((R(5)+0x4e8ull));
    R(2) = (R(5)+0xd0ull);
    R(1) = LD64((R(9)+0x10ull));
    x_MULPS(&x6_, x9_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x6_, XLD((R(5)+0xb0ull), 16));
    XST((R(5)+0x330ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x165ab31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x165ab4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xc0ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x1_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0x160ull), x6_, 16);
    R(2) = (R(5)+0xf0ull);
    XST((R(5)+0x170ull), x7_, 16);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x1_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0x150ull), x1_, 16);
    R(1) = LD64((R(12)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x3d0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165ab99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(12)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xe0ull);
    R(4) -= 8; STS64(R(4), 0x165abb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xe0ull), 16);
    R(0) = (R(5)+0x100ull);
    x_SUBPS(&x1_, XLD((R(5)+0xf0ull), 16));
    R(9) = LD64((R(5)+0x528ull));
    R(2) = R(3);
    R(8) = LD64((R(5)+0x520ull));
    R(1) = R(14);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x150ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x180ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x110ull);
    x_MULPS(&x1_, x8_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x1_, XLD((R(5)+0xf0ull), 16));
    XST((R(5)+0x100ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165ac21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f70320ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x4e0ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x165ac37ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_165a690; }
    goto L_165ac3d;
L_165ac3d:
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
    goto L_165acac;
L_165acac:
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

void F_165acd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_165acd0:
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
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x4f0ull));
    R(6) = LD64((R(5)+0x4f8ull));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x1c0ull), x10_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x1a0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x340ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x350ull), x2_, 16);
    XST((R(5)+0x190ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x1b0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xf0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_165b42e; }
    goto L_165ada8;
L_165ada8:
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
    goto L_165ae50;
L_165ae50:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x1d0ull), x13_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165ae89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x3a0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x390ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x210ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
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
    XST((R(5)+0x330ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x11_);
    XST((R(5)+0x200ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    XST((R(5)+0x100ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x110ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x120ull), x1_, 16);
    x1_ = x14_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x220ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165afd4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x2_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x290ull), x15_, 16);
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
    XST((R(5)+0x2a0ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    x_MULPS(&x6_, x12_);
    x_MULPS(&x8_, x12_);
    XST((R(5)+0x360ull), x9_, 16);
    XST((R(5)+0x380ull), x6_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x370ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x165b11dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2b0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2c0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x3b0ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0x120ull);
    x0_ = x7_;
    XST((R(5)+0x2e0ull), x10_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2f0ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165b1d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x4b8ull));
    R(9) = (R(5)+0x110ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x165b1eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x4b0ull));
    R(9) = (R(5)+0x100ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x165b20aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = (R(5)+0x90ull);
    XST((R(5)+0x160ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x170ull), x1_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x165b244ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x165b25dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x7_ = XLD((R(5)+0x80ull), 16);
    R(2) = (R(5)+0xb0ull);
    x_SUBPS(&x7_, XLD((R(5)+0x90ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x7_, x6_);
    x_ADDPS(&x7_, XLD((R(5)+0x90ull), 16));
    XST((R(5)+0x300ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x165b295ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x165b2aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0xa0ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x6_, XLD((R(5)+0xb0ull), 16));
    R(9) = LD64((R(5)+0x4c8ull));
    R(2) = (R(5)+0xd0ull);
    R(1) = LD64((R(9)+0x10ull));
    x_MULPS(&x6_, x8_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x6_, XLD((R(5)+0xb0ull), 16));
    XST((R(5)+0x310ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x165b2eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x165b307ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xc0ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x1_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0x140ull), x6_, 16);
    R(2) = (R(5)+0xe0ull);
    XST((R(5)+0x150ull), x7_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0x130ull), x1_, 16);
    R(1) = LD64((R(12)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165b356ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0x508ull));
    R(1) = (R(5)+0xe0ull);
    R(8) = LD64((R(5)+0x500ull));
    R(0) = (R(5)+0x130ull);
    STS64((R(4)+0x40ull), R(1));
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0x160ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xf0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x165b3a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6f460ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x4c0ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x165b3b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_165ae50; }
    goto L_165b3bf;
L_165b3bf:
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
    goto L_165b42e;
L_165b42e:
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

void F_165b450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_165b450:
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
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x4f0ull));
    R(6) = LD64((R(5)+0x4f8ull));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x1d0ull), x10_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x1b0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x340ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x350ull), x2_, 16);
    XST((R(5)+0x1a0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x1c0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0x100ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_165bbaf; }
    goto L_165b528;
L_165b528:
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
    goto L_165b5d0;
L_165b5d0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x1e0ull), x13_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165b609ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x390ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x3a0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x2d0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x220ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x330ull), x0_, 16);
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
    XST((R(5)+0x200ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x11_);
    XST((R(5)+0x210ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    XST((R(5)+0x110ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x130ull), x1_, 16);
    x1_ = x14_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x230ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165b754ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    x0_ = x4_;
    XST((R(5)+0x240ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x250ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x2_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x2a0ull), x15_, 16);
    XST((R(5)+0x260ull), x2_, 16);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x270ull), x0_, 16);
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
    XST((R(5)+0x280ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x290ull), x0_, 16);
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
    XST((R(5)+0x2b0ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    x_MULPS(&x6_, x12_);
    x_MULPS(&x8_, x12_);
    XST((R(5)+0x360ull), x9_, 16);
    XST((R(5)+0x380ull), x6_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x370ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x165b89dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2c0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x3b0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0xe0ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0x130ull);
    x0_ = x7_;
    XST((R(5)+0x2e0ull), x10_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2f0ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165b952ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x4b8ull));
    R(9) = (R(5)+0x120ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x165b96eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x4b0ull));
    R(9) = (R(5)+0x110ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x165b98aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = (R(5)+0x90ull);
    XST((R(5)+0x170ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x190ull), x0_, 16);
    XST((R(5)+0x180ull), x1_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x165b9c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x165b9ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x10ull));
    R(8) = (R(4)+0x50ull);
    x7_ = XLD((R(5)+0x80ull), 16);
    R(2) = (R(5)+0xb0ull);
    x_SUBPS(&x7_, XLD((R(5)+0x90ull), 16));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x7_, x6_);
    x_ADDPS(&x7_, XLD((R(5)+0x90ull), 16));
    XST((R(5)+0x300ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x165ba15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x165ba2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0xa0ull), 16);
    R(8) = (R(4)+0x50ull);
    x_SUBPS(&x6_, XLD((R(5)+0xb0ull), 16));
    R(9) = LD64((R(5)+0x4c8ull));
    R(2) = (R(5)+0xd0ull);
    R(1) = LD64((R(9)+0x10ull));
    x_MULPS(&x6_, x8_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x6_, XLD((R(5)+0xb0ull), 16));
    XST((R(5)+0x310ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x165ba6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(9)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x165ba87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xc0ull), 16);
    R(9) = (R(5)+0xe0ull);
    x_SUBPS(&x1_, XLD((R(5)+0xd0ull), 16));
    R(2) = LD64((R(5)+0x4e0ull));
    R(8) = (R(4)+0x50ull);
    XST((R(5)+0x150ull), x6_, 16);
    R(1) = (R(5)+0xf0ull);
    XST((R(5)+0x160ull), x7_, 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0x320ull), x1_, 16);
    XST((R(5)+0x140ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165badbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x500ull));
    R(0) = (R(5)+0xf0ull);
    STS64((R(4)+0x40ull), R(0));
    R(9) = R(12);
    R(0) = (R(5)+0x140ull);
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0x170ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x165bb25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6f460ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x4c0ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x165bb3aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_165b5d0; }
    goto L_165bb40;
L_165bb40:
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
    goto L_165bbaf;
L_165bbaf:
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

void F_165bbd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_165bbd0:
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
    XST((R(5)+0x1b0ull), x7_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x190ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x160ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x170ull), x2_, 16);
    XST((R(5)+0x180ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x1a0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xc0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_165c264; }
    goto L_165bca2;
L_165bca2:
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
    goto L_165bd40;
L_165bd40:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x1c0ull), x10_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1d0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165bd79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x340ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x330ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x200ull), x11_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x290ull), x0_, 16);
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
    XST((R(5)+0x2f0ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x8_);
    XST((R(5)+0x1f0ull), x2_, 16);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    XST((R(5)+0xd0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0xf0ull), x1_, 16);
    x1_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165bec4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x220ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x230ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x280ull), x12_, 16);
    XST((R(5)+0x240ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x250ull), x0_, 16);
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
    XST((R(5)+0x260ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x270ull), x0_, 16);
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
    XST((R(5)+0x350ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165c009ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2a0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2b0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x2c0ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0xf0ull);
    x0_ = x13_;
    XST((R(5)+0x2d0ull), x7_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2e0ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165c0bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x438ull));
    R(9) = (R(5)+0xe0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x165c0d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x430ull));
    R(9) = (R(5)+0xd0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x165c0f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = (R(5)+0xa0ull);
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x140ull), x1_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x165c12full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x165c148ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x448ull));
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0x80ull);
    R(1) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x165c168ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x80ull), 16);
    R(0) = (R(5)+0xb0ull);
    x1_ = XLD((R(5)+0x90ull), 16);
    R(2) = R(3);
    R(9) = LD64((R(5)+0x488ull));
    R(1) = R(14);
    R(8) = LD64((R(5)+0x480ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x130ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xc0ull);
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = XLD((R(5)+0xa0ull), 16);
    XST((R(5)+0x110ull), x1_, 16);
    XST((R(5)+0x120ull), x0_, 16);
    x1_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    XST((R(5)+0xb0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165c1f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x440ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x165c200ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_165bd40; }
    goto L_165c206;
L_165c206:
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
    goto L_165c264;
L_165c264:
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

void F_165c280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_165c280:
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
    XST((R(5)+0x1b0ull), x7_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x190ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x160ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x170ull), x2_, 16);
    XST((R(5)+0x180ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x1a0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xc0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_165c927; }
    goto L_165c352;
L_165c352:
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
    goto L_165c3f0;
L_165c3f0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x1c0ull), x10_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1d0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165c429ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x340ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x330ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x200ull), x11_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x290ull), x0_, 16);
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
    XST((R(5)+0x2f0ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x8_);
    XST((R(5)+0x1f0ull), x2_, 16);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    XST((R(5)+0xd0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0xf0ull), x1_, 16);
    x1_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165c574ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x220ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x230ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x280ull), x12_, 16);
    XST((R(5)+0x240ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x250ull), x0_, 16);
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
    XST((R(5)+0x260ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x270ull), x0_, 16);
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
    XST((R(5)+0x350ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165c6b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2a0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2b0ull), x0_, 16);
    x0_ = x8_;
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x_MULPS(&x6_, x9_);
    XST((R(5)+0x2c0ull), x6_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0xf0ull);
    x0_ = x13_;
    XST((R(5)+0x2d0ull), x7_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2e0ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165c76dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x438ull));
    R(9) = (R(5)+0xe0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x165c789ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x430ull));
    R(9) = (R(5)+0xd0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x165c7a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = (R(5)+0xa0ull);
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x140ull), x1_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x165c7dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(12)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x165c7f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x448ull));
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0x80ull);
    R(1) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x165c819ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x80ull), 16);
    R(0) = (R(5)+0xb0ull);
    x1_ = XLD((R(5)+0x90ull), 16);
    R(2) = R(3);
    R(9) = LD64((R(5)+0x488ull));
    R(1) = R(14);
    R(8) = LD64((R(5)+0x480ull));
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = XLD((R(5)+0xa0ull), 16);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x100ull);
    XST((R(5)+0x120ull), x0_, 16);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x130ull);
    XST((R(5)+0x110ull), x1_, 16);
    x1_ = XLD((R(15)+0x8ull), 4);
    x0_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xc0ull);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x0_, x1_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0xb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165c8b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x440ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x165c8c3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_165c3f0; }
    goto L_165c8c9;
L_165c8c9:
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
    goto L_165c927;
L_165c927:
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

void F_165c940(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_165c940:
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
    XST((R(5)+0x1d0ull), x7_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x1b0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x180ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x190ull), x2_, 16);
    XST((R(5)+0x1a0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x1c0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xe0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_165d014; }
    goto L_165ca12;
L_165ca12:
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
    goto L_165cab0;
L_165cab0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x1e0ull), x10_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165cae8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x350ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x360ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x2b0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x220ull), x11_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x310ull), x0_, 16);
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
    XST((R(5)+0x200ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x8_);
    XST((R(5)+0x210ull), x2_, 16);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    XST((R(5)+0xf0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x110ull), x1_, 16);
    x1_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x230ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165cc2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x240ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x250ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x2a0ull), x12_, 16);
    XST((R(5)+0x260ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x270ull), x0_, 16);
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
    XST((R(5)+0x280ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x290ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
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
    XST((R(5)+0x370ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x340ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165cd79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2c0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    x0_ = x8_;
    XST((R(5)), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0x10ull), x1_, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x_MULPS(&x6_, x9_);
    XST((R(5)+0x2e0ull), x6_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0x110ull);
    x0_ = x13_;
    XST((R(5)+0x2f0ull), x7_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x300ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165ce2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x458ull));
    R(9) = (R(5)+0x100ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x165ce49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x450ull));
    R(9) = (R(5)+0xf0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x165ce65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = (R(5)+0xa0ull);
    XST((R(5)+0x150ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x170ull), x0_, 16);
    XST((R(5)+0x160ull), x1_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x165ce9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(12)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x165ceb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x468ull));
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0x80ull);
    R(1) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x165ced9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x80ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x90ull), 16);
    R(2) = (R(5)+0xc0ull);
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = XLD((R(5)+0xa0ull), 16);
    XST((R(5)+0x140ull), x0_, 16);
    XST((R(5)+0x130ull), x1_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x165cf1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x165cf35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xb0ull), 16);
    R(0) = (R(5)+0xd0ull);
    x_SUBPS(&x1_, XLD((R(5)+0xc0ull), 16));
    R(9) = LD64((R(5)+0x4a8ull));
    R(2) = R(3);
    R(8) = LD64((R(5)+0x4a0ull));
    R(1) = R(14);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x120ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x150ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xe0ull);
    x_MULPS(&x1_, x6_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x1_, XLD((R(5)+0xc0ull), 16));
    XST((R(5)+0xd0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165cfa2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(11) = LD64((R(5)+0x460ull));
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x165cfb0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_165cab0; }
    goto L_165cfb6;
L_165cfb6:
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
    goto L_165d014;
L_165d014:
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

void F_165d030(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_165d030:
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
    XST((R(5)+0x1b0ull), x7_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x190ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x160ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x170ull), x2_, 16);
    XST((R(5)+0x180ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x1a0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xc0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_165d6cc; }
    goto L_165d102;
L_165d102:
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
    goto L_165d1a0;
L_165d1a0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x1c0ull), x10_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1d0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165d1d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x340ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x330ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x200ull), x11_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x290ull), x0_, 16);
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
    XST((R(5)+0x2f0ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x8_);
    XST((R(5)+0x1f0ull), x2_, 16);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    XST((R(5)+0xd0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0xf0ull), x1_, 16);
    x1_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165d324ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x220ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x230ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x280ull), x12_, 16);
    XST((R(5)+0x240ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x250ull), x0_, 16);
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
    XST((R(5)+0x260ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x270ull), x0_, 16);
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
    XST((R(5)+0x350ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165d469ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2a0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2b0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x2c0ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0xf0ull);
    x0_ = x13_;
    XST((R(5)+0x2d0ull), x7_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2e0ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165d51dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x438ull));
    R(9) = (R(5)+0xe0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x165d539ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x430ull));
    R(9) = (R(5)+0xd0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x165d555ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = (R(5)+0xa0ull);
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x140ull), x1_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x165d58full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x165d5a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x448ull));
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0x80ull);
    R(1) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x165d5c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x80ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x90ull), 16);
    R(2) = (R(5)+0xb0ull);
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = XLD((R(5)+0xa0ull), 16);
    XST((R(5)+0x120ull), x0_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    R(1) = LD64((R(12)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x165d60cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0x488ull));
    R(1) = (R(5)+0xb0ull);
    R(8) = LD64((R(5)+0x480ull));
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x40ull), R(1));
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0x130ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x165d65aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x440ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x165d668ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_165d1a0; }
    goto L_165d66e;
L_165d66e:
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
    goto L_165d6cc;
L_165d6cc:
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

void F_165d6e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_165d6e0:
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
    XST((R(5)+0x1c0ull), x7_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x1a0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x170ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x180ull), x2_, 16);
    XST((R(5)+0x190ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x1b0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xd0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_165dd7d; }
    goto L_165d7b2;
L_165d7b2:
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
    goto L_165d850;
L_165d850:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x1d0ull), x10_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165d889ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x330ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x340ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x290ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x210ull), x11_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x2f0ull), x0_, 16);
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
    XST((R(5)+0x1f0ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x8_);
    XST((R(5)+0x200ull), x2_, 16);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xf0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x100ull), x1_, 16);
    x1_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x220ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165d9d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x230ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x240ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x350ull), x12_, 16);
    XST((R(5)+0x250ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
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
    XST((R(5)+0x270ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x280ull), x0_, 16);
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
    XST((R(5)+0x2a0ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165db19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2b0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2c0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0xb0ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0x100ull);
    x0_ = x13_;
    XST((R(5)+0x2d0ull), x7_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2e0ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165dbcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x438ull));
    R(9) = (R(5)+0xf0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x165dbe9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x430ull));
    R(9) = (R(5)+0xe0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x165dc05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = (R(5)+0xa0ull);
    XST((R(5)+0x140ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x160ull), x0_, 16);
    XST((R(5)+0x150ull), x1_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x165dc3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x165dc58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x448ull));
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0x80ull);
    R(1) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x165dc78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x80ull), 16);
    R(9) = (R(5)+0xb0ull);
    x1_ = XLD((R(5)+0x90ull), 16);
    R(8) = (R(4)+0x50ull);
    R(2) = LD64((R(5)+0x460ull));
    R(1) = (R(5)+0xc0ull);
    XST((R(5)+0x110ull), x0_, 16);
    x0_ = XLD((R(5)+0xa0ull), 16);
    XST((R(5)+0x130ull), x0_, 16);
    XST((R(5)+0x120ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165dcc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x480ull));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x40ull), R(0));
    R(9) = R(12);
    R(0) = (R(5)+0x110ull);
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0x140ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x165dd0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x440ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x165dd19ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_165d850; }
    goto L_165dd1f;
L_165dd1f:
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
    goto L_165dd7d;
L_165dd7d:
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

void F_165dda0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_165dda0:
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
    XST((R(5)+0x1e0ull), x7_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x1c0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x190ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x1a0ull), x2_, 16);
    XST((R(5)+0x1b0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x1d0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xc0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_165e436; }
    goto L_165de72;
L_165de72:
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
    goto L_165df10;
L_165df10:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x1f0ull), x10_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165df49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x340ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x330ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x220ull), x11_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x2b0ull), x0_, 16);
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
    XST((R(5)+0x310ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x8_);
    XST((R(5)+0x320ull), x2_, 16);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    XST((R(5)+0x100ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x110ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x120ull), x1_, 16);
    x1_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x230ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165e094ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XST((R(5)+0x240ull), x6_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x250ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x2a0ull), x12_, 16);
    XST((R(5)+0x260ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x270ull), x0_, 16);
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
    XST((R(5)+0x280ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x290ull), x0_, 16);
    x0_ = x8_;
    XST((R(5)+0x10ull), x2_, 16);
    x_PAND(&x0_, x6_);
    x_PAND(&x5_, x8_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xd0ull), x1_, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0xf0ull), x1_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x350ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165e1d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2c0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x2e0ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0x120ull);
    x0_ = x13_;
    XST((R(5)+0x2f0ull), x7_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x300ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165e28dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x438ull));
    R(9) = (R(5)+0x110ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x165e2a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x430ull));
    R(9) = (R(5)+0x100ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x165e2c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(9) = (R(5)+0xf0ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(8) = (R(4)+0x50ull);
    R(2) = LD64((R(5)+0x458ull));
    R(1) = (R(5)+0xa0ull);
    XST((R(5)+0x160ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x170ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165e305ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x450ull));
    R(9) = (R(5)+0xe0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x165e324ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x448ull));
    R(9) = (R(5)+0xd0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x165e343ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x80ull), 16);
    R(0) = (R(5)+0xb0ull);
    x1_ = XLD((R(5)+0x90ull), 16);
    R(9) = R(12);
    STS64((R(4)+0x40ull), R(0));
    R(8) = R(13);
    XST((R(5)+0x130ull), x0_, 16);
    R(0) = (R(5)+0x130ull);
    x0_ = XLD((R(5)+0xa0ull), 16);
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    XST((R(5)+0x140ull), x1_, 16);
    R(0) = (R(5)+0x160ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xc0ull);
    XST((R(5)+0x150ull), x0_, 16);
    x1_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    XST((R(5)+0xb0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165e3c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x440ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x165e3d2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_165df10; }
    goto L_165e3d8;
L_165e3d8:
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
    goto L_165e436;
L_165e436:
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

void F_165e450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_165e450:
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
    XST((R(5)+0x1e0ull), x7_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x1c0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x190ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x1a0ull), x2_, 16);
    XST((R(5)+0x1b0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x1d0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xc0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_165eaf9; }
    goto L_165e522;
L_165e522:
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
    goto L_165e5c0;
L_165e5c0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x1f0ull), x10_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165e5f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x340ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x330ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x220ull), x11_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x2b0ull), x0_, 16);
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
    XST((R(5)+0x310ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x8_);
    XST((R(5)+0x320ull), x2_, 16);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    XST((R(5)+0x100ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x110ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x120ull), x1_, 16);
    x1_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x230ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165e744ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XST((R(5)+0x240ull), x6_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x250ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x2a0ull), x12_, 16);
    XST((R(5)+0x260ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x270ull), x0_, 16);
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
    XST((R(5)+0x280ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x290ull), x0_, 16);
    x0_ = x8_;
    XST((R(5)+0x10ull), x2_, 16);
    x_PAND(&x0_, x6_);
    x_PAND(&x5_, x8_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xd0ull), x1_, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0xf0ull), x1_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x350ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165e889ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2c0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    x0_ = x8_;
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x_MULPS(&x6_, x9_);
    XST((R(5)+0x2e0ull), x6_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0x120ull);
    x0_ = x13_;
    XST((R(5)+0x2f0ull), x7_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x300ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165e93dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x438ull));
    R(9) = (R(5)+0x110ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x165e959ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x430ull));
    R(9) = (R(5)+0x100ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x165e975ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(9) = (R(5)+0xf0ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(8) = (R(4)+0x50ull);
    R(2) = LD64((R(5)+0x458ull));
    R(1) = (R(5)+0xa0ull);
    XST((R(5)+0x160ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x170ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165e9b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x450ull));
    R(9) = (R(5)+0xe0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x165e9d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x448ull));
    R(9) = (R(5)+0xd0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x165e9f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x80ull), 16);
    R(0) = (R(5)+0xb0ull);
    x1_ = XLD((R(5)+0x90ull), 16);
    R(9) = R(12);
    XST((R(5)+0x130ull), x0_, 16);
    R(8) = R(13);
    x0_ = XLD((R(5)+0xa0ull), 16);
    R(2) = R(3);
    STS64((R(4)+0x40ull), R(0));
    R(1) = R(14);
    XST((R(5)+0x150ull), x0_, 16);
    R(0) = (R(5)+0x130ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x160ull);
    XST((R(5)+0x140ull), x1_, 16);
    x1_ = XLD((R(15)+0x8ull), 4);
    x0_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xc0ull);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x0_, x1_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0xb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165ea87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x440ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x165ea95ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_165e5c0; }
    goto L_165ea9b;
L_165ea9b:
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
    goto L_165eaf9;
L_165eaf9:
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

void F_165eb10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_165eb10:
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
    XST((R(5)+0x200ull), x7_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x1e0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x1b0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x1c0ull), x2_, 16);
    XST((R(5)+0x1d0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x1f0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xe0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_165f1e6; }
    goto L_165ebe2;
L_165ebe2:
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
    goto L_165ec80;
L_165ec80:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x210ull), x10_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x220ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165ecb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x350ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x360ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x2d0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x240ull), x11_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x330ull), x0_, 16);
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
    XST((R(5)+0x230ull), x2_, 16);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    XST((R(5)+0xf0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x110ull), x1_, 16);
    x1_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x250ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165edfeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x60ull), 16);
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XST((R(5)+0x260ull), x6_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x270ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x2c0ull), x12_, 16);
    XST((R(5)+0x280ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x290ull), x0_, 16);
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
    XST((R(5)+0x2a0ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x2b0ull), x0_, 16);
    x0_ = x8_;
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    x_PAND(&x0_, x6_);
    x_PAND(&x5_, x8_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x120ull), x1_, 16);
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x140ull), x1_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x370ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165ef49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2e0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2f0ull), x0_, 16);
    x0_ = x8_;
    XST((R(5)), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0x10ull), x1_, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x_MULPS(&x6_, x9_);
    XST((R(5)+0x300ull), x6_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0x110ull);
    x0_ = x13_;
    XST((R(5)+0x310ull), x7_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x320ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165effdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x458ull));
    R(9) = (R(5)+0x100ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x165f019ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x450ull));
    R(9) = (R(5)+0xf0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x165f035ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(9) = (R(5)+0x140ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(8) = (R(4)+0x50ull);
    R(2) = LD64((R(5)+0x478ull));
    R(1) = (R(5)+0xa0ull);
    XST((R(5)+0x180ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x1a0ull), x0_, 16);
    XST((R(5)+0x190ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165f075ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x470ull));
    R(9) = (R(5)+0x130ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x165f094ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x468ull));
    R(9) = (R(5)+0x120ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x165f0b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x80ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x90ull), 16);
    R(2) = (R(5)+0xc0ull);
    XST((R(5)+0x150ull), x0_, 16);
    x0_ = XLD((R(5)+0xa0ull), 16);
    XST((R(5)+0x170ull), x0_, 16);
    XST((R(5)+0x160ull), x1_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x165f0f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x165f10full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xb0ull), 16);
    R(0) = (R(5)+0xd0ull);
    x_SUBPS(&x1_, XLD((R(5)+0xc0ull), 16));
    STS64((R(4)+0x40ull), R(0));
    R(9) = R(12);
    R(0) = (R(5)+0x150ull);
    R(8) = R(13);
    STS64((R(4)+0x38ull), R(0));
    R(2) = R(3);
    R(0) = (R(5)+0x180ull);
    R(1) = R(14);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xe0ull);
    x_MULPS(&x1_, x6_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x1_, XLD((R(5)+0xc0ull), 16));
    XST((R(5)+0xd0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165f174ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x460ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x165f182ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_165ec80; }
    goto L_165f188;
L_165f188:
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
    goto L_165f1e6;
L_165f1e6:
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

void F_165f200(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_165f200:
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
    XST((R(5)+0x1e0ull), x7_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x1c0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x190ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x1a0ull), x2_, 16);
    XST((R(5)+0x1b0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x1d0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xc0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_165f89e; }
    goto L_165f2d2;
L_165f2d2:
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
    goto L_165f370;
L_165f370:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x1f0ull), x10_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165f3a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x340ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x330ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x220ull), x11_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x2b0ull), x0_, 16);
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
    XST((R(5)+0x310ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x8_);
    XST((R(5)+0x320ull), x2_, 16);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    XST((R(5)+0x100ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x110ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x120ull), x1_, 16);
    x1_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x230ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165f4f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XST((R(5)+0x240ull), x6_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x250ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x2a0ull), x12_, 16);
    XST((R(5)+0x260ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x270ull), x0_, 16);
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
    XST((R(5)+0x280ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x290ull), x0_, 16);
    x0_ = x8_;
    XST((R(5)+0x10ull), x2_, 16);
    x_PAND(&x0_, x6_);
    x_PAND(&x5_, x8_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xd0ull), x1_, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0xf0ull), x1_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x350ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165f639ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2c0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x2e0ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0x120ull);
    x0_ = x13_;
    XST((R(5)+0x2f0ull), x7_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x300ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165f6edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x438ull));
    R(9) = (R(5)+0x110ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x165f709ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x430ull));
    R(9) = (R(5)+0x100ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x165f725ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(9) = (R(5)+0xf0ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(8) = (R(4)+0x50ull);
    R(2) = LD64((R(5)+0x458ull));
    R(1) = (R(5)+0xa0ull);
    XST((R(5)+0x160ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x170ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165f765ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x450ull));
    R(9) = (R(5)+0xe0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x165f784ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x448ull));
    R(9) = (R(5)+0xd0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x165f7a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x80ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x90ull), 16);
    R(2) = (R(5)+0xb0ull);
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = XLD((R(5)+0xa0ull), 16);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x140ull), x1_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x165f7e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xb0ull);
    R(9) = R(12);
    STS64((R(4)+0x40ull), R(1));
    R(0) = (R(5)+0x130ull);
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(13);
    R(0) = (R(5)+0x160ull);
    R(2) = R(3);
    STS64((R(4)+0x30ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x165f82cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x440ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x165f83aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_165f370; }
    goto L_165f840;
L_165f840:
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
    goto L_165f89e;
L_165f89e:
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

void F_165f8c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_165f8c0:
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
    XST((R(5)+0x1f0ull), x7_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x1d0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x1a0ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x1b0ull), x2_, 16);
    XST((R(5)+0x1c0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x1e0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xd0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_165ff60; }
    goto L_165f992;
L_165f992:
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
    goto L_165fa30;
L_165fa30:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x200ull), x10_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165fa69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x330ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x340ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x5_ = x0_;
    XSTS((R(4)+0x70ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XSTS((R(4)+0x60ull), x4_, 16);
    x0_ = x6_;
    XST((R(5)+0x2b0ull), x5_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    XST((R(5)+0x230ull), x11_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x310ull), x0_, 16);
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
    XST((R(5)+0x320ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x8_);
    XST((R(5)+0x220ull), x2_, 16);
    x_MULPS(&x0_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xf0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x100ull), x1_, 16);
    x1_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x240ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165fbb4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XST((R(5)+0x250ull), x6_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x350ull), x12_, 16);
    XST((R(5)+0x270ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x280ull), x0_, 16);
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
    XST((R(5)+0x290ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x2a0ull), x0_, 16);
    x0_ = x8_;
    XST((R(5)+0x10ull), x2_, 16);
    x_PAND(&x0_, x6_);
    x_PAND(&x5_, x8_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x110ull), x1_, 16);
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x130ull), x1_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x2c0ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165fcf9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x2d0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2e0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0xb0ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(5)+0x100ull);
    x0_ = x13_;
    XST((R(5)+0x2f0ull), x7_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x300ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165fdadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x438ull));
    R(9) = (R(5)+0xf0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x165fdc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x430ull));
    R(9) = (R(5)+0xe0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x165fde5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(9) = (R(5)+0x130ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(8) = (R(4)+0x50ull);
    R(2) = LD64((R(5)+0x458ull));
    R(1) = (R(5)+0xa0ull);
    XST((R(5)+0x170ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x190ull), x0_, 16);
    XST((R(5)+0x180ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165fe25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x450ull));
    R(9) = (R(5)+0x120ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x165fe44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x448ull));
    R(9) = (R(5)+0x110ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x165fe63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x80ull), 16);
    R(9) = (R(5)+0xb0ull);
    x1_ = XLD((R(5)+0x90ull), 16);
    R(8) = (R(4)+0x50ull);
    XST((R(5)+0x140ull), x0_, 16);
    R(1) = (R(5)+0xc0ull);
    x0_ = XLD((R(5)+0xa0ull), 16);
    R(2) = R(13);
    XST((R(5)+0x160ull), x0_, 16);
    XST((R(5)+0x150ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165fea8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0xc0ull);
    R(9) = R(15);
    STS64((R(4)+0x40ull), R(0));
    R(8) = R(12);
    R(0) = (R(5)+0x140ull);
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0x170ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x165feeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x440ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x165fefcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_165fa30; }
    goto L_165ff02;
L_165ff02:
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
    goto L_165ff60;
L_165ff60:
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

void F_165ff80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_165ff80:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2))));
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x60ull), x7_, 16);
    R(3) = R(1);
    XSTS((R(4)+0x50ull), x8_, 16);
    x_XORPS(&x7_, x7_);
    XSTS((R(4)+0x40ull), x9_, 16);
    x9_ = XLDS(0x1f6dfd4ull, 4);
    XSTS((R(4)+0x30ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x10_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x1ull)));
    XSTS((R(4)+0x20ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    x11_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x2ull)));
    x0_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x3ull)));
    x7_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_DIVSS(&x0_, x9_);
    x_DIVSS(&x10_, x9_);
    x_MULSS(&x0_, x9_);
    x_DIVSS(&x11_, x9_);
    x_DIVSS(&x7_, x9_);
    R(4) -= 8; STS64(R(4), 0x165fffcull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x_MULSS(&x7_, XLDS(0x1f6db6cull, 4));
    x8_ = x0_;
    x_MULSS(&x10_, x9_);
    x_ADDSS(&x8_, x7_);
    x0_ = x10_;
    R(4) -= 8; STS64(R(4), 0x166001bull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x_MULSS(&x11_, XLDS(0x1f6db6cull, 4));
    R(0) = R(3);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS((R(4)+0x30ull), 16);
    x_ADDSS(&x0_, x11_);
    x11_ = XLDS((R(4)+0x20ull), 16);
    x_UNPCKLPS(&x0_, x8_);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x0_.q[1] = x0_.q[0];
    XST((R(3)), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}
