#define LIFTED 1
#include "rt.h"
void F_11b3fe0(CPU* __restrict);
void F_11b40b0(CPU* __restrict);
void F_11b4180(CPU* __restrict);
void F_161b6a0(CPU* __restrict);
void F_1650450(CPU* __restrict);
void F_1650d00(CPU* __restrict);
void F_16515e0(CPU* __restrict);
void F_1651e80(CPU* __restrict);
void F_1652720(CPU* __restrict);
void F_1652fb0(CPU* __restrict);
void F_1653860(CPU* __restrict);
void F_1654140(CPU* __restrict);
void F_16549e0(CPU* __restrict);
void F_1655280(CPU* __restrict);
void F_1655900(CPU* __restrict);
void F_1655f90(CPU* __restrict);
void F_1656650(CPU* __restrict);
void F_1656ce0(CPU* __restrict);
void F_1657370(CPU* __restrict);
void F_1657a50(CPU* __restrict);

void F_1650450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1650450:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffa38ull);
    { uint64_t a_ = R(4), b_ = 0x6a8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x630ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x610ull));
    R(6) = LD64((R(5)+0x618ull));
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x110ull), x11_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x4b0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x370ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x430ull), x2_, 16);
    XST((R(5)+0x440ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x4c0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xa0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1650ce6; }
    goto L_1650528;
L_1650528:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x5f0ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x5f8ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x608ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x600ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f460ull, 16);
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
    goto L_16505d0;
L_16505d0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x14_;
    XST((R(5)+0x120ull), x14_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x130ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1650608ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x1a0ull), x15_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x170ull), x0_, 16);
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
    XST((R(5)+0x180ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x12_);
    XST((R(5)+0x190ull), x2_, 16);
    x_MULPS(&x0_, x13_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x450ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x460ull), x0_, 16);
    x0_ = x12_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x13_);
    XST((R(5)+0x1b0ull), x0_, 16);
    XST((R(5)+0x470ull), x1_, 16);
    x1_ = x15_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165074dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x220ull), x7_, 16);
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
    x0_ = x12_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x6_);
    x_CVTDQ2PS(&x1_, x0_);
    x_PAND(&x5_, x12_);
    x_MULPS(&x1_, x13_);
    x_CVTDQ2PS(&x0_, x5_);
    XST((R(5)+0x480ull), x1_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x490ull), x0_, 16);
    x0_ = x12_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x13_);
    XST((R(5)+0x230ull), x0_, 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x4a0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1650891ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x12_;
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_CVTDQ2PS(&x10_, x0_);
    x_MULPS(&x10_, x13_);
    XST((R(5)+0x260ull), x10_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    x9_ = x8_;
    XST((R(5)+0x270ull), x11_, 16);
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x5e0ull));
    XST((R(5)+0x280ull), x9_, 16);
    x_MAXPS(&x9_, x11_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(0)+0x18ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x2c0ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x290ull), x4_, 16);
    x_CMPPS(&x6_, x7_, 2);
    x_ADDPS(&x2_, x1_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x2a0ull), x3_, 16);
    XST((R(5)+0x2b0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x310ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x2d0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x320ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x2_, x8_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x300ull), x3_, 16);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x2e0ull), x0_, 16);
    x0_ = x8_;
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(5)+0x5d8ull));
    XST((R(5)+0x330ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x2f0ull), x4_, 16);
    R(0) = LD64((R(0)+0x18ull));
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_ADDPS(&x8_, x4_);
    XST((R(5)+0x340ull), x0_, 16);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x0_ = x9_;
    XST((R(5)+0x390ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    x_ANDPS(&x8_, x6_);
    XST((R(5)+0x360ull), x4_, 16);
    x_ANDNPS(&x6_, x5_);
    XST((R(5)+0x400ull), x3_, 16);
    x_ORPS(&x8_, x6_);
    XST((R(5)+0x380ull), x1_, 16);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_ADDPS(&x2_, x1_);
    x5_ = x9_;
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x350ull), x8_, 16);
    x_SUBPS(&x9_, x6_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x3a0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x3b0ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x3c0ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    R(2) = (R(5)+0x50ull);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x0_ = x9_;
    R(0) = LD64((R(5)+0x5d0ull));
    XST((R(5)+0x3f0ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    R(1) = LD64((R(0)+0x18ull));
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x3d0ull), x3_, 16);
    XST((R(5)+0x3e0ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x4d0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x9_, x0_);
    XST((R(5)+0x410ull), x0_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    XST((R(5)+0x420ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x1650b5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    XST((R(5)+0xe0ull), x0_, 16);
    R(2) = (R(5)+0x80ull);
    XST((R(5)+0xf0ull), x9_, 16);
    XST((R(5)+0x100ull), x8_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1650b8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(12)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1650ba6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1650bbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x60ull), 16);
    R(0) = (R(5)+0x90ull);
    x1_ = XLD((R(5)+0x70ull), 16);
    R(2) = R(3);
    R(9) = LD64((R(5)+0x628ull));
    R(1) = R(14);
    R(8) = LD64((R(5)+0x620ull));
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = XLD((R(5)+0x80ull), 16);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xb0ull);
    XST((R(5)+0xd0ull), x0_, 16);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xe0ull);
    XST((R(5)+0xc0ull), x1_, 16);
    x1_ = XLD((R(15)+0x8ull), 4);
    x0_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xa0ull);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x0_, x1_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1650c53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f70320ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x8_ = XLDS(0x1f6f460ull, 16);
    R(11) = LD64((R(5)+0x5e8ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1650c71ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16505d0; }
    goto L_1650c77;
L_1650c77:
    x15_ = XLDS((R(4)+0x5e0ull), 16);
    x14_ = XLDS((R(4)+0x5f0ull), 16);
    x13_ = XLDS((R(4)+0x600ull), 16);
    x12_ = XLDS((R(4)+0x610ull), 16);
    x10_ = XLDS((R(4)+0x630ull), 16);
    x9_ = XLDS((R(4)+0x640ull), 16);
    x8_ = XLDS((R(4)+0x650ull), 16);
    x7_ = XLDS((R(4)+0x660ull), 16);
    x6_ = XLDS((R(4)+0x670ull), 16);
    R(15) = LDS64((R(4)+0x688ull));
    R(14) = LDS64((R(4)+0x690ull));
    R(13) = LDS64((R(4)+0x698ull));
    R(12) = LDS64((R(4)+0x6a0ull));
    goto L_1650ce6;
L_1650ce6:
    x11_ = XLDS((R(4)+0x620ull), 16);
    { uint64_t a_ = R(4), b_ = 0x6a8ull, r_ = (a_ + b_) & ~0ull;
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

void F_1650d00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1650d00:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffa18ull);
    { uint64_t a_ = R(4), b_ = 0x6c8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x650ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x630ull));
    R(6) = LD64((R(5)+0x638ull));
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x130ull), x11_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x4d0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x390ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x450ull), x2_, 16);
    XST((R(5)+0x460ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x4e0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xc0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_16515c3; }
    goto L_1650dd8;
L_1650dd8:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x610ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x618ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x628ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x620ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f460ull, 16);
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
    goto L_1650e80;
L_1650e80:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x14_;
    XST((R(5)+0x140ull), x14_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1650eb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x1c0ull), x15_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x190ull), x0_, 16);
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
    XST((R(5)+0x1a0ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x12_);
    XST((R(5)+0x1b0ull), x2_, 16);
    x_MULPS(&x0_, x13_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x470ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x480ull), x0_, 16);
    x0_ = x12_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x13_);
    XST((R(5)+0x1d0ull), x0_, 16);
    XST((R(5)+0x490ull), x1_, 16);
    x1_ = x15_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1650ffdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x1e0ull), x6_, 16);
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
    XST((R(5)+0x240ull), x7_, 16);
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
    XST((R(5)+0x10ull), x2_, 16);
    x0_ = x12_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x6_);
    x_CVTDQ2PS(&x1_, x0_);
    x_PAND(&x5_, x12_);
    x_MULPS(&x1_, x13_);
    x_CVTDQ2PS(&x0_, x5_);
    XST((R(5)+0x4a0ull), x1_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x4b0ull), x0_, 16);
    x0_ = x12_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x13_);
    XST((R(5)+0x250ull), x0_, 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x4c0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1651141ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x12_;
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_CVTDQ2PS(&x10_, x0_);
    x_MULPS(&x10_, x13_);
    XST((R(5)+0x280ull), x10_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    x9_ = x8_;
    XST((R(5)+0x290ull), x11_, 16);
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x600ull));
    XST((R(5)+0x2a0ull), x9_, 16);
    x_MAXPS(&x9_, x11_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(0)+0x18ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x2e0ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x2b0ull), x4_, 16);
    x_CMPPS(&x6_, x7_, 2);
    x_ADDPS(&x2_, x1_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x2c0ull), x3_, 16);
    XST((R(5)+0x2d0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x330ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x2f0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x340ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x2_, x8_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x320ull), x3_, 16);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x300ull), x0_, 16);
    x0_ = x8_;
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(5)+0x5f8ull));
    XST((R(5)+0x350ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x310ull), x4_, 16);
    R(0) = LD64((R(0)+0x18ull));
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_ADDPS(&x8_, x4_);
    XST((R(5)+0x360ull), x0_, 16);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x0_ = x9_;
    XST((R(5)+0x3b0ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    x_ANDPS(&x8_, x6_);
    XST((R(5)+0x380ull), x4_, 16);
    x_ANDNPS(&x6_, x5_);
    XST((R(5)+0x420ull), x3_, 16);
    x_ORPS(&x8_, x6_);
    XST((R(5)+0x3a0ull), x1_, 16);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_ADDPS(&x2_, x1_);
    x5_ = x9_;
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x370ull), x8_, 16);
    x_SUBPS(&x9_, x6_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x3c0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x3d0ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x3e0ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    R(2) = (R(5)+0x50ull);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x0_ = x9_;
    R(0) = LD64((R(5)+0x5f0ull));
    XST((R(5)+0x410ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    R(1) = LD64((R(0)+0x18ull));
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x3f0ull), x3_, 16);
    XST((R(5)+0x400ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x4f0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x9_, x0_);
    XST((R(5)+0x430ull), x0_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    XST((R(5)+0x440ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x165140bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    XST((R(5)+0x100ull), x0_, 16);
    R(2) = (R(5)+0x80ull);
    XST((R(5)+0x110ull), x9_, 16);
    XST((R(5)+0x120ull), x8_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x165143full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(12)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1651456ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x165146cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x60ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x70ull), 16);
    R(2) = (R(5)+0xa0ull);
    XST((R(5)+0xd0ull), x0_, 16);
    x0_ = XLD((R(5)+0x80ull), 16);
    XST((R(5)+0xf0ull), x0_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x16514a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x16514c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x90ull), 16);
    R(0) = (R(5)+0xb0ull);
    x_SUBPS(&x1_, XLD((R(5)+0xa0ull), 16));
    R(9) = LD64((R(5)+0x648ull));
    R(2) = R(3);
    R(8) = LD64((R(5)+0x640ull));
    R(1) = R(14);
    STS64((R(4)+0x40ull), R(0));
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
    R(4) -= 8; STS64(R(4), 0x1651530ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f70320ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x8_ = XLDS(0x1f6f460ull, 16);
    R(11) = LD64((R(5)+0x608ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x165154eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1650e80; }
    goto L_1651554;
L_1651554:
    x15_ = XLDS((R(4)+0x600ull), 16);
    x14_ = XLDS((R(4)+0x610ull), 16);
    x13_ = XLDS((R(4)+0x620ull), 16);
    x12_ = XLDS((R(4)+0x630ull), 16);
    x10_ = XLDS((R(4)+0x650ull), 16);
    x9_ = XLDS((R(4)+0x660ull), 16);
    x8_ = XLDS((R(4)+0x670ull), 16);
    x7_ = XLDS((R(4)+0x680ull), 16);
    x6_ = XLDS((R(4)+0x690ull), 16);
    R(15) = LDS64((R(4)+0x6a8ull));
    R(14) = LDS64((R(4)+0x6b0ull));
    R(13) = LDS64((R(4)+0x6b8ull));
    R(12) = LDS64((R(4)+0x6c0ull));
    goto L_16515c3;
L_16515c3:
    x11_ = XLDS((R(4)+0x640ull), 16);
    { uint64_t a_ = R(4), b_ = 0x6c8ull, r_ = (a_ + b_) & ~0ull;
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

void F_16515e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_16515e0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffa38ull);
    { uint64_t a_ = R(4), b_ = 0x6a8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x630ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x610ull));
    R(6) = LD64((R(5)+0x618ull));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x110ull), x10_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x4b0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x370ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x430ull), x2_, 16);
    XST((R(5)+0x440ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x4c0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xa0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1651e61; }
    goto L_16516b8;
L_16516b8:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x600ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x5f0ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x608ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x5f8ull));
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
    goto L_1651760;
L_1651760:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x120ull), x13_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x130ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1651798ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x1a0ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x170ull), x0_, 16);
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
    XST((R(5)+0x180ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x11_);
    XST((R(5)+0x190ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x450ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x460ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x1b0ull), x0_, 16);
    XST((R(5)+0x470ull), x1_, 16);
    x1_ = x14_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16518ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(1) = (R(4)+0x60ull);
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
    XST((R(5)+0x480ull), x1_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x490ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x230ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x4a0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1651a23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x260ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    x9_ = x7_;
    XST((R(5)+0x270ull), x10_, 16);
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x5e0ull));
    XST((R(5)+0x280ull), x9_, 16);
    x_MAXPS(&x9_, x10_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(0)+0x18ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x2c0ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x290ull), x4_, 16);
    x_CMPPS(&x6_, x7_, 2);
    x_ADDPS(&x2_, x1_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x2a0ull), x3_, 16);
    XST((R(5)+0x2b0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x310ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x2d0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x320ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x2_, x8_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x300ull), x3_, 16);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x2e0ull), x0_, 16);
    x0_ = x8_;
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(5)+0x5d8ull));
    XST((R(5)+0x330ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x2f0ull), x4_, 16);
    R(0) = LD64((R(0)+0x18ull));
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_ADDPS(&x8_, x4_);
    XST((R(5)+0x340ull), x0_, 16);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x0_ = x9_;
    XST((R(5)+0x390ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    x_ANDPS(&x8_, x6_);
    XST((R(5)+0x360ull), x4_, 16);
    x_ANDNPS(&x6_, x5_);
    XST((R(5)+0x400ull), x3_, 16);
    x_ORPS(&x8_, x6_);
    XST((R(5)+0x380ull), x1_, 16);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_ADDPS(&x2_, x1_);
    x5_ = x9_;
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x350ull), x8_, 16);
    x_SUBPS(&x9_, x6_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x3a0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x3b0ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x3c0ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    R(2) = (R(5)+0x50ull);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x0_ = x9_;
    R(0) = LD64((R(5)+0x5d0ull));
    XST((R(5)+0x3f0ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    R(1) = LD64((R(0)+0x18ull));
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x3d0ull), x3_, 16);
    XST((R(5)+0x3e0ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x4d0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x9_, x0_);
    XST((R(5)+0x410ull), x0_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    XST((R(5)+0x420ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x1651cebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    XST((R(5)+0xe0ull), x0_, 16);
    R(2) = (R(5)+0x80ull);
    XST((R(5)+0xf0ull), x9_, 16);
    XST((R(5)+0x100ull), x8_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1651d1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1651d35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1651d4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x60ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x70ull), 16);
    R(2) = (R(5)+0x90ull);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = XLD((R(5)+0x80ull), 16);
    XST((R(5)+0xd0ull), x0_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    R(1) = LD64((R(12)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1651d89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0x628ull));
    R(1) = (R(5)+0x90ull);
    R(8) = LD64((R(5)+0x620ull));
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
    R(4) -= 8; STS64(R(4), 0x1651dd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6f460ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x5e8ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1651decull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1651760; }
    goto L_1651df2;
L_1651df2:
    x15_ = XLDS((R(4)+0x5e0ull), 16);
    x14_ = XLDS((R(4)+0x5f0ull), 16);
    x13_ = XLDS((R(4)+0x600ull), 16);
    x12_ = XLDS((R(4)+0x610ull), 16);
    x11_ = XLDS((R(4)+0x620ull), 16);
    x9_ = XLDS((R(4)+0x640ull), 16);
    x8_ = XLDS((R(4)+0x650ull), 16);
    x7_ = XLDS((R(4)+0x660ull), 16);
    x6_ = XLDS((R(4)+0x670ull), 16);
    R(15) = LDS64((R(4)+0x688ull));
    R(14) = LDS64((R(4)+0x690ull));
    R(13) = LDS64((R(4)+0x698ull));
    R(12) = LDS64((R(4)+0x6a0ull));
    goto L_1651e61;
L_1651e61:
    x10_ = XLDS((R(4)+0x630ull), 16);
    { uint64_t a_ = R(4), b_ = 0x6a8ull, r_ = (a_ + b_) & ~0ull;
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

void F_1651e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1651e80:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffa38ull);
    { uint64_t a_ = R(4), b_ = 0x6a8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x630ull));
    R(11) = R(9);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x610ull));
    R(6) = LD64((R(5)+0x618ull));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x120ull), x10_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x4b0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x370ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x430ull), x2_, 16);
    XST((R(5)+0x440ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x4c0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xb0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1652702; }
    goto L_1651f58;
L_1651f58:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x628ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x5f0ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x608ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x5f8ull));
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
    goto L_1652000;
L_1652000:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x130ull), x13_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x140ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1652038ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x1b0ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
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
    XST((R(5)+0x190ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x11_);
    XST((R(5)+0x1a0ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x450ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x460ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x1c0ull), x0_, 16);
    XST((R(5)+0x470ull), x1_, 16);
    x1_ = x14_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165217dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(1) = (R(4)+0x60ull);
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
    XST((R(5)+0x480ull), x1_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x490ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x240ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x4a0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16522c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x90ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    x9_ = x7_;
    XST((R(5)+0x270ull), x10_, 16);
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    R(0) = LD64((R(5)+0x5e0ull));
    XST((R(5)+0x280ull), x9_, 16);
    x_MAXPS(&x9_, x10_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(0)+0x18ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x2c0ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x290ull), x4_, 16);
    x_CMPPS(&x6_, x7_, 2);
    x_ADDPS(&x2_, x1_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x2a0ull), x3_, 16);
    XST((R(5)+0x2b0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x310ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x2d0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x320ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x2_, x8_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x300ull), x3_, 16);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x2e0ull), x0_, 16);
    x0_ = x8_;
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(5)+0x5d8ull));
    XST((R(5)+0x330ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x2f0ull), x4_, 16);
    R(0) = LD64((R(0)+0x18ull));
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_ADDPS(&x8_, x4_);
    XST((R(5)+0x340ull), x0_, 16);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x0_ = x9_;
    XST((R(5)+0x390ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    x_ANDPS(&x8_, x6_);
    XST((R(5)+0x360ull), x4_, 16);
    x_ANDNPS(&x6_, x5_);
    XST((R(5)+0x400ull), x3_, 16);
    x_ORPS(&x8_, x6_);
    XST((R(5)+0x380ull), x1_, 16);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_ADDPS(&x2_, x1_);
    x5_ = x9_;
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x350ull), x8_, 16);
    x_SUBPS(&x9_, x6_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x3a0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x3b0ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x3c0ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    R(2) = (R(5)+0x50ull);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x0_ = x9_;
    R(0) = LD64((R(5)+0x5d0ull));
    XST((R(5)+0x3f0ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    R(1) = LD64((R(0)+0x18ull));
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x3d0ull), x3_, 16);
    XST((R(5)+0x3e0ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x4d0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x9_, x0_);
    XST((R(5)+0x410ull), x0_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    XST((R(5)+0x420ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x165258bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    XST((R(5)+0xf0ull), x0_, 16);
    R(2) = (R(5)+0x80ull);
    XST((R(5)+0x100ull), x9_, 16);
    XST((R(5)+0x110ull), x8_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x16525bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x16525d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(11)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x16525ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x60ull), 16);
    R(9) = (R(5)+0x90ull);
    x1_ = XLD((R(5)+0x70ull), 16);
    R(8) = (R(4)+0x50ull);
    R(2) = LD64((R(5)+0x600ull));
    R(1) = (R(5)+0xa0ull);
    XST((R(5)+0xc0ull), x0_, 16);
    x0_ = XLD((R(5)+0x80ull), 16);
    XST((R(5)+0xe0ull), x0_, 16);
    XST((R(5)+0xd0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165262eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x620ull));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x40ull), R(0));
    R(9) = R(12);
    R(0) = (R(5)+0xc0ull);
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0xf0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1652678ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6f460ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x5e8ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x165268dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1652000; }
    goto L_1652693;
L_1652693:
    x15_ = XLDS((R(4)+0x5e0ull), 16);
    x14_ = XLDS((R(4)+0x5f0ull), 16);
    x13_ = XLDS((R(4)+0x600ull), 16);
    x12_ = XLDS((R(4)+0x610ull), 16);
    x11_ = XLDS((R(4)+0x620ull), 16);
    x9_ = XLDS((R(4)+0x640ull), 16);
    x8_ = XLDS((R(4)+0x650ull), 16);
    x7_ = XLDS((R(4)+0x660ull), 16);
    x6_ = XLDS((R(4)+0x670ull), 16);
    R(15) = LDS64((R(4)+0x688ull));
    R(14) = LDS64((R(4)+0x690ull));
    R(13) = LDS64((R(4)+0x698ull));
    R(12) = LDS64((R(4)+0x6a0ull));
    goto L_1652702;
L_1652702:
    x10_ = XLDS((R(4)+0x630ull), 16);
    { uint64_t a_ = R(4), b_ = 0x6a8ull, r_ = (a_ + b_) & ~0ull;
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

void F_1652720(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1652720:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffa38ull);
    { uint64_t a_ = R(4), b_ = 0x6a8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x630ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x610ull));
    R(6) = LD64((R(5)+0x618ull));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x4c0ull), x10_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x470ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x390ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x450ull), x2_, 16);
    XST((R(5)+0x460ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x4b0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xa0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1652f9b; }
    goto L_16527f8;
L_16527f8:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x628ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x620ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x608ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x600ull));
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
    goto L_16528a0;
L_16528a0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x140ull), x13_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16528d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x1c0ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x190ull), x0_, 16);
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
    XST((R(5)+0x1a0ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x11_);
    XST((R(5)+0x1b0ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x480ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x490ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x1d0ull), x0_, 16);
    XST((R(5)+0x4a0ull), x1_, 16);
    x1_ = x14_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1652a1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(1) = (R(4)+0x60ull);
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
    R(4) -= 8; STS64(R(4), 0x1652b63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x260ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x270ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x280ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    x9_ = x7_;
    XST((R(5)+0x290ull), x10_, 16);
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2a0ull), x9_, 16);
    x_MAXPS(&x9_, x10_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(11)+0x18ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x2e0ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x2b0ull), x4_, 16);
    x_CMPPS(&x6_, x7_, 2);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x2c0ull), x3_, 16);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x2d0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x330ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x2f0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x340ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x2_, x8_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x320ull), x3_, 16);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x300ull), x0_, 16);
    x0_ = x8_;
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(5)+0x5d8ull));
    XST((R(5)+0x350ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x310ull), x4_, 16);
    R(0) = LD64((R(0)+0x18ull));
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_ADDPS(&x8_, x4_);
    XST((R(5)+0x360ull), x0_, 16);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x0_ = x9_;
    XST((R(5)+0x3b0ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    x_ANDPS(&x8_, x6_);
    XST((R(5)+0x380ull), x4_, 16);
    x_ANDNPS(&x6_, x5_);
    XST((R(5)+0x420ull), x3_, 16);
    x_ORPS(&x8_, x6_);
    XST((R(5)+0x3a0ull), x1_, 16);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_ADDPS(&x2_, x1_);
    x5_ = x9_;
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x370ull), x8_, 16);
    x_SUBPS(&x9_, x6_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x3c0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x3d0ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x3e0ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    R(2) = (R(5)+0x50ull);
    R(0) = LD64((R(5)+0x5d0ull));
    x0_ = x9_;
    XST((R(5)+0x410ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    R(1) = LD64((R(0)+0x18ull));
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x3f0ull), x3_, 16);
    XST((R(5)+0x400ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x4d0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x9_, x0_);
    XST((R(5)+0x430ull), x0_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    XST((R(5)+0x440ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x1652e24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(9) = (R(5)+0xd0ull);
    R(2) = LD64((R(5)+0x5f8ull));
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x80ull);
    XST((R(5)+0x110ull), x0_, 16);
    XST((R(5)+0x120ull), x9_, 16);
    XST((R(5)+0x130ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x1652e5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x5f0ull));
    R(9) = (R(5)+0xc0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1652e7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x5e8ull));
    R(9) = (R(5)+0xb0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1652e96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x60ull), 16);
    R(0) = (R(5)+0x90ull);
    x1_ = XLD((R(5)+0x70ull), 16);
    R(9) = R(12);
    STS64((R(4)+0x40ull), R(0));
    R(8) = R(13);
    XST((R(5)+0xe0ull), x0_, 16);
    R(0) = (R(5)+0xe0ull);
    x0_ = XLD((R(5)+0x80ull), 16);
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    XST((R(5)+0xf0ull), x1_, 16);
    R(0) = (R(5)+0x110ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xa0ull);
    XST((R(5)+0x100ull), x0_, 16);
    x1_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    XST((R(5)+0x90ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1652f11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6f460ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x5e0ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1652f26ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16528a0; }
    goto L_1652f2c;
L_1652f2c:
    x15_ = XLDS((R(4)+0x5e0ull), 16);
    x14_ = XLDS((R(4)+0x5f0ull), 16);
    x13_ = XLDS((R(4)+0x600ull), 16);
    x12_ = XLDS((R(4)+0x610ull), 16);
    x11_ = XLDS((R(4)+0x620ull), 16);
    x9_ = XLDS((R(4)+0x640ull), 16);
    x8_ = XLDS((R(4)+0x650ull), 16);
    x7_ = XLDS((R(4)+0x660ull), 16);
    x6_ = XLDS((R(4)+0x670ull), 16);
    R(15) = LDS64((R(4)+0x688ull));
    R(14) = LDS64((R(4)+0x690ull));
    R(13) = LDS64((R(4)+0x698ull));
    R(12) = LDS64((R(4)+0x6a0ull));
    goto L_1652f9b;
L_1652f9b:
    x10_ = XLDS((R(4)+0x630ull), 16);
    { uint64_t a_ = R(4), b_ = 0x6a8ull, r_ = (a_ + b_) & ~0ull;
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

void F_1652fb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1652fb0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffa38ull);
    { uint64_t a_ = R(4), b_ = 0x6a8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x630ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x610ull));
    R(6) = LD64((R(5)+0x618ull));
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x4c0ull), x11_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x470ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x390ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x450ull), x2_, 16);
    XST((R(5)+0x460ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x4b0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xa0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1653848; }
    goto L_1653088;
L_1653088:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x628ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x620ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x608ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x600ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f460ull, 16);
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
    goto L_1653130;
L_1653130:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x14_;
    XST((R(5)+0x140ull), x14_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1653168ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x1c0ull), x15_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x190ull), x0_, 16);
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
    XST((R(5)+0x1a0ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x12_);
    XST((R(5)+0x1b0ull), x2_, 16);
    x_MULPS(&x0_, x13_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x480ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x490ull), x0_, 16);
    x0_ = x12_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x13_);
    XST((R(5)+0x1d0ull), x0_, 16);
    XST((R(5)+0x4a0ull), x1_, 16);
    x1_ = x15_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16532adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x240ull), x7_, 16);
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
    x0_ = x12_;
    XST((R(5)+0x10ull), x2_, 16);
    x_PAND(&x0_, x6_);
    x_PAND(&x5_, x12_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x1_, x13_);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0xb0ull), x1_, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    x0_ = x12_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x13_);
    XST((R(5)+0xd0ull), x1_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x250ull), x0_, 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16533f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x12_;
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_CVTDQ2PS(&x10_, x0_);
    x_MULPS(&x10_, x13_);
    XST((R(5)+0x280ull), x10_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    x9_ = x8_;
    XST((R(5)+0x290ull), x11_, 16);
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2a0ull), x9_, 16);
    x_MAXPS(&x9_, x11_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(11)+0x18ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x2e0ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x2b0ull), x4_, 16);
    x_CMPPS(&x6_, x7_, 2);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x2c0ull), x3_, 16);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x2d0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x330ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x2f0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x340ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x2_, x8_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x320ull), x3_, 16);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x300ull), x0_, 16);
    x0_ = x8_;
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(5)+0x5d8ull));
    XST((R(5)+0x350ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x310ull), x4_, 16);
    R(0) = LD64((R(0)+0x18ull));
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_ADDPS(&x8_, x4_);
    XST((R(5)+0x360ull), x0_, 16);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x0_ = x9_;
    XST((R(5)+0x3b0ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    x_ANDPS(&x8_, x6_);
    XST((R(5)+0x380ull), x4_, 16);
    x_ANDNPS(&x6_, x5_);
    XST((R(5)+0x420ull), x3_, 16);
    x_ORPS(&x8_, x6_);
    XST((R(5)+0x3a0ull), x1_, 16);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_ADDPS(&x2_, x1_);
    x5_ = x9_;
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x370ull), x8_, 16);
    x_SUBPS(&x9_, x6_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x3c0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x3d0ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x3e0ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    R(2) = (R(5)+0x50ull);
    R(0) = LD64((R(5)+0x5d0ull));
    x0_ = x9_;
    XST((R(5)+0x410ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    R(1) = LD64((R(0)+0x18ull));
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x3f0ull), x3_, 16);
    XST((R(5)+0x400ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x4d0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x9_, x0_);
    XST((R(5)+0x430ull), x0_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    XST((R(5)+0x440ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x16536b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(9) = (R(5)+0xd0ull);
    R(2) = LD64((R(5)+0x5f8ull));
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x80ull);
    XST((R(5)+0x110ull), x0_, 16);
    XST((R(5)+0x120ull), x9_, 16);
    XST((R(5)+0x130ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x16536eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x5f0ull));
    R(9) = (R(5)+0xc0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x165370aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x5e8ull));
    R(9) = (R(5)+0xb0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1653726ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x60ull), 16);
    R(0) = (R(5)+0x90ull);
    x1_ = XLD((R(5)+0x70ull), 16);
    R(9) = R(12);
    XST((R(5)+0xe0ull), x0_, 16);
    R(8) = R(13);
    x0_ = XLD((R(5)+0x80ull), 16);
    R(2) = R(3);
    STS64((R(4)+0x40ull), R(0));
    R(1) = R(14);
    XST((R(5)+0x100ull), x0_, 16);
    R(0) = (R(5)+0xe0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x110ull);
    XST((R(5)+0xf0ull), x1_, 16);
    x1_ = XLD((R(15)+0x8ull), 4);
    x0_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xa0ull);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x0_, x1_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16537b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f70320ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x8_ = XLDS(0x1f6f460ull, 16);
    R(11) = LD64((R(5)+0x5e0ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16537d3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1653130; }
    goto L_16537d9;
L_16537d9:
    x15_ = XLDS((R(4)+0x5e0ull), 16);
    x14_ = XLDS((R(4)+0x5f0ull), 16);
    x13_ = XLDS((R(4)+0x600ull), 16);
    x12_ = XLDS((R(4)+0x610ull), 16);
    x10_ = XLDS((R(4)+0x630ull), 16);
    x9_ = XLDS((R(4)+0x640ull), 16);
    x8_ = XLDS((R(4)+0x650ull), 16);
    x7_ = XLDS((R(4)+0x660ull), 16);
    x6_ = XLDS((R(4)+0x670ull), 16);
    R(15) = LDS64((R(4)+0x688ull));
    R(14) = LDS64((R(4)+0x690ull));
    R(13) = LDS64((R(4)+0x698ull));
    R(12) = LDS64((R(4)+0x6a0ull));
    goto L_1653848;
L_1653848:
    x11_ = XLDS((R(4)+0x620ull), 16);
    { uint64_t a_ = R(4), b_ = 0x6a8ull, r_ = (a_ + b_) & ~0ull;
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

void F_1653860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1653860:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffa18ull);
    { uint64_t a_ = R(4), b_ = 0x6c8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x650ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x630ull));
    R(6) = LD64((R(5)+0x638ull));
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x4e0ull), x11_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x490ull), x3_, 16);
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
    XST((R(5)+0x4d0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xc0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1654125; }
    goto L_1653938;
L_1653938:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x648ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x640ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x628ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x620ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f70320ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6f460ull, 16);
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
    goto L_16539e0;
L_16539e0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x14_;
    XST((R(5)+0x160ull), x14_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x170ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1653a18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x4a0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x4b0ull), x0_, 16);
    x0_ = x12_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x13_);
    XST((R(5)+0x1f0ull), x0_, 16);
    XST((R(5)+0x4c0ull), x1_, 16);
    x1_ = x15_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1653b5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XST((R(5)+0x200ull), x6_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x260ull), x7_, 16);
    XST((R(5)+0x220ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x230ull), x0_, 16);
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
    XST((R(5)+0x240ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x250ull), x0_, 16);
    x0_ = x12_;
    XST((R(5)+0x10ull), x2_, 16);
    x_PAND(&x0_, x6_);
    x_PAND(&x5_, x12_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x1_, x13_);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0xd0ull), x1_, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = x12_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x13_);
    XST((R(5)+0xf0ull), x1_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    XST((R(5)+0x270ull), x0_, 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1653ca1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x_CVTDQ2PS(&x10_, x0_);
    x_MULPS(&x10_, x13_);
    XST((R(5)+0x2a0ull), x10_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    x9_ = x8_;
    XST((R(5)+0x2b0ull), x11_, 16);
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2c0ull), x9_, 16);
    x_MAXPS(&x9_, x11_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(11)+0x18ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x300ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x2d0ull), x4_, 16);
    x_CMPPS(&x6_, x7_, 2);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x2e0ull), x3_, 16);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x2f0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x350ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x310ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x360ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x2_, x8_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x340ull), x3_, 16);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x320ull), x0_, 16);
    x0_ = x8_;
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(5)+0x5f8ull));
    XST((R(5)+0x370ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x330ull), x4_, 16);
    R(0) = LD64((R(0)+0x18ull));
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_ADDPS(&x8_, x4_);
    XST((R(5)+0x380ull), x0_, 16);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x0_ = x9_;
    XST((R(5)+0x3d0ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    x_ANDPS(&x8_, x6_);
    XST((R(5)+0x3a0ull), x4_, 16);
    x_ANDNPS(&x6_, x5_);
    XST((R(5)+0x440ull), x3_, 16);
    x_ORPS(&x8_, x6_);
    XST((R(5)+0x3c0ull), x1_, 16);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_ADDPS(&x2_, x1_);
    x5_ = x9_;
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x390ull), x8_, 16);
    x_SUBPS(&x9_, x6_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x3e0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x3f0ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x400ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    R(2) = (R(5)+0x50ull);
    R(0) = LD64((R(5)+0x5f0ull));
    x0_ = x9_;
    XST((R(5)+0x430ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    R(1) = LD64((R(0)+0x18ull));
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x410ull), x3_, 16);
    XST((R(5)+0x420ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x4f0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x9_, x0_);
    XST((R(5)+0x450ull), x0_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    XST((R(5)+0x460ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x1653f64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(9) = (R(5)+0xf0ull);
    R(2) = LD64((R(5)+0x618ull));
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x80ull);
    XST((R(5)+0x130ull), x0_, 16);
    XST((R(5)+0x140ull), x9_, 16);
    XST((R(5)+0x150ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x1653f9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x610ull));
    R(9) = (R(5)+0xe0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1653fbaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x608ull));
    R(9) = (R(5)+0xd0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1653fd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x60ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x70ull), 16);
    R(2) = (R(5)+0xa0ull);
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = XLD((R(5)+0x80ull), 16);
    XST((R(5)+0x120ull), x0_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1654013ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x165402cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x90ull), 16);
    R(0) = (R(5)+0xb0ull);
    x_SUBPS(&x1_, XLD((R(5)+0xa0ull), 16));
    STS64((R(4)+0x40ull), R(0));
    R(9) = R(12);
    R(0) = (R(5)+0x100ull);
    R(8) = R(13);
    STS64((R(4)+0x38ull), R(0));
    R(2) = R(3);
    R(0) = (R(5)+0x130ull);
    R(1) = R(14);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xc0ull);
    x_MULPS(&x1_, x10_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x1_, XLD((R(5)+0xa0ull), 16));
    XST((R(5)+0xb0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1654092ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS(0x1f70320ull, 16);
    x8_ = XLDS(0x1f6f460ull, 16);
    R(11) = LD64((R(5)+0x600ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16540b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16539e0; }
    goto L_16540b6;
L_16540b6:
    x15_ = XLDS((R(4)+0x600ull), 16);
    x14_ = XLDS((R(4)+0x610ull), 16);
    x13_ = XLDS((R(4)+0x620ull), 16);
    x12_ = XLDS((R(4)+0x630ull), 16);
    x10_ = XLDS((R(4)+0x650ull), 16);
    x9_ = XLDS((R(4)+0x660ull), 16);
    x8_ = XLDS((R(4)+0x670ull), 16);
    x7_ = XLDS((R(4)+0x680ull), 16);
    x6_ = XLDS((R(4)+0x690ull), 16);
    R(15) = LDS64((R(4)+0x6a8ull));
    R(14) = LDS64((R(4)+0x6b0ull));
    R(13) = LDS64((R(4)+0x6b8ull));
    R(12) = LDS64((R(4)+0x6c0ull));
    goto L_1654125;
L_1654125:
    x11_ = XLDS((R(4)+0x640ull), 16);
    { uint64_t a_ = R(4), b_ = 0x6c8ull, r_ = (a_ + b_) & ~0ull;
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

void F_1654140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1654140:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffa38ull);
    { uint64_t a_ = R(4), b_ = 0x6a8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x630ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x610ull));
    R(6) = LD64((R(5)+0x618ull));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x4c0ull), x10_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x470ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x390ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x450ull), x2_, 16);
    XST((R(5)+0x460ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x4b0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xa0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_16549c3; }
    goto L_1654218;
L_1654218:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x628ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x620ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x608ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x600ull));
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
    goto L_16542c0;
L_16542c0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x140ull), x13_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16542f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x1c0ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x190ull), x0_, 16);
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
    XST((R(5)+0x1a0ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x11_);
    XST((R(5)+0x1b0ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x480ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x490ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x1d0ull), x0_, 16);
    XST((R(5)+0x4a0ull), x1_, 16);
    x1_ = x14_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165443dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(1) = (R(4)+0x60ull);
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
    R(4) -= 8; STS64(R(4), 0x1654583ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x260ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x270ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x280ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    x9_ = x7_;
    XST((R(5)+0x290ull), x10_, 16);
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2a0ull), x9_, 16);
    x_MAXPS(&x9_, x10_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(11)+0x18ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x2e0ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x2b0ull), x4_, 16);
    x_CMPPS(&x6_, x7_, 2);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x2c0ull), x3_, 16);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x2d0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x330ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x2f0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x340ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x2_, x8_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x320ull), x3_, 16);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x300ull), x0_, 16);
    x0_ = x8_;
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(5)+0x5d8ull));
    XST((R(5)+0x350ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x310ull), x4_, 16);
    R(0) = LD64((R(0)+0x18ull));
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_ADDPS(&x8_, x4_);
    XST((R(5)+0x360ull), x0_, 16);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x0_ = x9_;
    XST((R(5)+0x3b0ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    x_ANDPS(&x8_, x6_);
    XST((R(5)+0x380ull), x4_, 16);
    x_ANDNPS(&x6_, x5_);
    XST((R(5)+0x420ull), x3_, 16);
    x_ORPS(&x8_, x6_);
    XST((R(5)+0x3a0ull), x1_, 16);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_ADDPS(&x2_, x1_);
    x5_ = x9_;
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x370ull), x8_, 16);
    x_SUBPS(&x9_, x6_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x3c0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x3d0ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x3e0ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    R(2) = (R(5)+0x50ull);
    R(0) = LD64((R(5)+0x5d0ull));
    x0_ = x9_;
    XST((R(5)+0x410ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    R(1) = LD64((R(0)+0x18ull));
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x3f0ull), x3_, 16);
    XST((R(5)+0x400ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x4d0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x9_, x0_);
    XST((R(5)+0x430ull), x0_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    XST((R(5)+0x440ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x1654844ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(9) = (R(5)+0xd0ull);
    R(2) = LD64((R(5)+0x5f8ull));
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x80ull);
    XST((R(5)+0x110ull), x0_, 16);
    XST((R(5)+0x120ull), x9_, 16);
    XST((R(5)+0x130ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x165487eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x5f0ull));
    R(9) = (R(5)+0xc0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x165489aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x5e8ull));
    R(9) = (R(5)+0xb0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x16548b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x60ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x70ull), 16);
    R(2) = (R(5)+0x90ull);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = XLD((R(5)+0x80ull), 16);
    XST((R(5)+0x100ull), x0_, 16);
    XST((R(5)+0xf0ull), x1_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x16548f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x90ull);
    R(9) = R(12);
    STS64((R(4)+0x40ull), R(1));
    R(0) = (R(5)+0xe0ull);
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(13);
    R(0) = (R(5)+0x110ull);
    R(2) = R(3);
    STS64((R(4)+0x30ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1654939ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6f460ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x5e0ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x165494eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16542c0; }
    goto L_1654954;
L_1654954:
    x15_ = XLDS((R(4)+0x5e0ull), 16);
    x14_ = XLDS((R(4)+0x5f0ull), 16);
    x13_ = XLDS((R(4)+0x600ull), 16);
    x12_ = XLDS((R(4)+0x610ull), 16);
    x11_ = XLDS((R(4)+0x620ull), 16);
    x9_ = XLDS((R(4)+0x640ull), 16);
    x8_ = XLDS((R(4)+0x650ull), 16);
    x7_ = XLDS((R(4)+0x660ull), 16);
    x6_ = XLDS((R(4)+0x670ull), 16);
    R(15) = LDS64((R(4)+0x688ull));
    R(14) = LDS64((R(4)+0x690ull));
    R(13) = LDS64((R(4)+0x698ull));
    R(12) = LDS64((R(4)+0x6a0ull));
    goto L_16549c3;
L_16549c3:
    x10_ = XLDS((R(4)+0x630ull), 16);
    { uint64_t a_ = R(4), b_ = 0x6a8ull, r_ = (a_ + b_) & ~0ull;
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

void F_16549e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_16549e0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffa38ull);
    { uint64_t a_ = R(4), b_ = 0x6a8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x630ull));
    R(11) = R(8);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = XLDS(0x1f6f340ull, 16);
    R(3) = LD64((R(5)+0x610ull));
    R(6) = LD64((R(5)+0x618ull));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x1_ = XLD((R(7)), 16);
    XST((R(5)+0x4c0ull), x10_, 16);
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_CMPPS(&x4_, x1_, 1);
    x_MULPS(&x0_, x3_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    XST((R(5)+0x470ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x390ull), x2_, 16);
    x0_ = x2_;
    XST((R(5)+0x450ull), x2_, 16);
    XST((R(5)+0x460ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x4b0ull), x1_, 16);
    x_ANDPS(&x1_, x4_);
    XST((R(5)+0xb0ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1655265; }
    goto L_1654ab8;
L_1654ab8:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x620ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x600ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = LD64((R(5)+0x608ull));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = LD64((R(5)+0x628ull));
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
    goto L_1654b60;
L_1654b60:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x150ull), x13_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x160ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1654b98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x1d0ull), x14_, 16);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x1a0ull), x0_, 16);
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
    XST((R(5)+0x1b0ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x11_);
    XST((R(5)+0x1c0ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    R(0) = LD64((R(14)+0x380ull));
    XST((R(5)+0x480ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x490ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x1e0ull), x0_, 16);
    XST((R(5)+0x4a0ull), x1_, 16);
    x1_ = x14_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1654cddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    x0_ = x4_;
    XST((R(5)+0x1f0ull), x6_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    R(2) = (R(5)+0x40ull);
    x_PXOR(&x0_, x4_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = (R(4)+0x60ull);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x5_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x250ull), x15_, 16);
    XST((R(5)+0x210ull), x5_, 16);
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x6_);
    x_PXOR(&x5_, x0_);
    XST((R(5)+0x220ull), x0_, 16);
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
    XST((R(5)+0x230ull), x2_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x240ull), x0_, 16);
    x0_ = x11_;
    XST((R(5)+0x10ull), x2_, 16);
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
    R(4) -= 8; STS64(R(4), 0x1654e23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x270ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x280ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x90ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    x9_ = x7_;
    XST((R(5)+0x290ull), x10_, 16);
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2a0ull), x9_, 16);
    x_MAXPS(&x9_, x10_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = x9_;
    R(0) = LD64((R(11)+0x18ull));
    x8_ = x9_;
    x5_ = x9_;
    x7_ = x9_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x2e0ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x2b0ull), x4_, 16);
    x_CMPPS(&x6_, x7_, 2);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x2c0ull), x3_, 16);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x2d0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x330ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x2f0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x340ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x2_, x8_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x320ull), x3_, 16);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x300ull), x0_, 16);
    x0_ = x8_;
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(5)+0x5d8ull));
    XST((R(5)+0x350ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x310ull), x4_, 16);
    R(0) = LD64((R(0)+0x18ull));
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_ADDPS(&x8_, x4_);
    XST((R(5)+0x360ull), x0_, 16);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x0_ = x9_;
    XST((R(5)+0x3b0ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    x_ANDPS(&x8_, x6_);
    XST((R(5)+0x380ull), x4_, 16);
    x_ANDNPS(&x6_, x5_);
    XST((R(5)+0x420ull), x3_, 16);
    x_ORPS(&x8_, x6_);
    XST((R(5)+0x3a0ull), x1_, 16);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_ADDPS(&x2_, x1_);
    x5_ = x9_;
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x370ull), x8_, 16);
    x_SUBPS(&x9_, x6_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x3c0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x3d0ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x3e0ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x50ull);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    R(2) = (R(5)+0x50ull);
    R(0) = LD64((R(5)+0x5d0ull));
    x0_ = x9_;
    XST((R(5)+0x410ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    R(1) = LD64((R(0)+0x18ull));
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x3f0ull), x3_, 16);
    XST((R(5)+0x400ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x4d0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x9_, x0_);
    XST((R(5)+0x430ull), x0_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    XST((R(5)+0x440ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x16550e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(9) = (R(5)+0xe0ull);
    R(2) = LD64((R(5)+0x5f8ull));
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x80ull);
    XST((R(5)+0x120ull), x0_, 16);
    XST((R(5)+0x130ull), x9_, 16);
    XST((R(5)+0x140ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x165511eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x5f0ull));
    R(9) = (R(5)+0xd0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x165513aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x5e8ull));
    R(9) = (R(5)+0xc0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1655156ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x60ull), 16);
    R(9) = (R(5)+0x90ull);
    x1_ = XLD((R(5)+0x70ull), 16);
    R(8) = (R(4)+0x50ull);
    XST((R(5)+0xf0ull), x0_, 16);
    R(1) = (R(5)+0xa0ull);
    x0_ = XLD((R(5)+0x80ull), 16);
    R(2) = R(13);
    XST((R(5)+0x110ull), x0_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1655195ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0xa0ull);
    R(9) = R(15);
    STS64((R(4)+0x40ull), R(0));
    R(8) = R(12);
    R(0) = (R(5)+0xf0ull);
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0x120ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x16551dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6f460ull, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LD64((R(5)+0x5e0ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16551f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1654b60; }
    goto L_16551f6;
L_16551f6:
    x15_ = XLDS((R(4)+0x5e0ull), 16);
    x14_ = XLDS((R(4)+0x5f0ull), 16);
    x13_ = XLDS((R(4)+0x600ull), 16);
    x12_ = XLDS((R(4)+0x610ull), 16);
    x11_ = XLDS((R(4)+0x620ull), 16);
    x9_ = XLDS((R(4)+0x640ull), 16);
    x8_ = XLDS((R(4)+0x650ull), 16);
    x7_ = XLDS((R(4)+0x660ull), 16);
    x6_ = XLDS((R(4)+0x670ull), 16);
    R(15) = LDS64((R(4)+0x688ull));
    R(14) = LDS64((R(4)+0x690ull));
    R(13) = LDS64((R(4)+0x698ull));
    R(12) = LDS64((R(4)+0x6a0ull));
    goto L_1655265;
L_1655265:
    x10_ = XLDS((R(4)+0x630ull), 16);
    { uint64_t a_ = R(4), b_ = 0x6a8ull, r_ = (a_ + b_) & ~0ull;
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

void F_1655280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1655280:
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
    if (CC_AE(&F)) { goto L_16558e6; }
    goto L_1655352;
L_1655352:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x450ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x460ull));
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
    goto L_16553f0;
L_16553f0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x170ull), x10_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1655429ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0xa0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0xc0ull), x1_, 16);
    x1_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1655574ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x300ull), x1_, 16);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x310ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x240ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16556b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x13_;
    XST((R(5)+0x280ull), x7_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x290ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165576dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x438ull));
    R(9) = (R(5)+0xb0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1655789ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x430ull));
    R(9) = (R(5)+0xa0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x16557a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(2) = R(3);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(1) = R(14);
    R(0) = LD64((R(5)+0x448ull));
    R(9) = LD64((R(5)+0x488ull));
    R(8) = LD64((R(5)+0x480ull));
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x120ull), x0_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    R(0) = (R(5)+0x80ull);
    x2_ = XLD((R(15)+0xcull), 4);
    x1_ = XLD((R(12)+0xcull), 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x100ull);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x90ull);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x2c0ull), x0_, 16);
    XST((R(5)+0xd0ull), x0_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    XST((R(5)+0xf0ull), x2_, 16);
    x0_ = XLD((R(13)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    XST((R(5)+0x2a0ull), x2_, 16);
    XST((R(5)+0x2b0ull), x1_, 16);
    XST((R(5)+0x80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1655874ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x440ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1655882ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_16553f0; }
    goto L_1655888;
L_1655888:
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
    goto L_16558e6;
L_16558e6:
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

void F_1655900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1655900:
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
    if (CC_AE(&F)) { goto L_1655f79; }
    goto L_16559d2;
L_16559d2:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x458ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x450ull));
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
    goto L_1655a70;
L_1655a70:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x170ull), x10_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1655aa9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0xa0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0xc0ull), x1_, 16);
    x1_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1655bf4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x300ull), x1_, 16);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x310ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x240ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1655d39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x13_;
    XST((R(5)+0x280ull), x7_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x290ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1655dedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x438ull));
    R(9) = (R(5)+0xb0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1655e09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x430ull));
    R(9) = (R(5)+0xa0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1655e25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(2) = R(3);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(1) = R(14);
    R(0) = LD64((R(5)+0x448ull));
    R(9) = LD64((R(5)+0x488ull));
    R(8) = LD64((R(5)+0x480ull));
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x120ull), x0_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    x0_ = XLD((R(0)+0xcull), 4);
    R(0) = (R(5)+0x80ull);
    x2_ = XLD((R(12)+0xcull), 4);
    x1_ = XLD((R(13)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xd0ull);
    XST((R(5)+0xd0ull), x0_, 16);
    XST((R(5)+0x2c0ull), x0_, 16);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x100ull);
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0xf0ull), x2_, 16);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x90ull);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x2a0ull), x2_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    x2_ = XLD((R(15)+0x8ull), 4);
    x0_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x0_, x2_);
    STS64((R(4)+0x28ull), R(0));
    XST((R(5)+0x2b0ull), x1_, 16);
    STS64((R(4)+0x20ull), R(7));
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1655f07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x440ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1655f15ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1655a70; }
    goto L_1655f1b;
L_1655f1b:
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
    goto L_1655f79;
L_1655f79:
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

void F_1655f90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1655f90:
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
    if (CC_AE(&F)) { goto L_1656636; }
    goto L_1656062;
L_1656062:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x478ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x470ull));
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
    goto L_1656100;
L_1656100:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x190ull), x10_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1a0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1656138ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0xc0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xd0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0xe0ull), x1_, 16);
    x1_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x165627eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x1f0ull), x6_, 16);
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
    XST((R(5)+0x260ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x340ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16563c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x13_;
    XST((R(5)+0x2a0ull), x7_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2b0ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165647dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x458ull));
    R(9) = (R(5)+0xd0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1656499ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x450ull));
    R(9) = (R(5)+0xc0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x16564b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = (R(5)+0x90ull);
    R(0) = LD64((R(5)+0x468ull));
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x140ull), x0_, 16);
    XST((R(5)+0x130ull), x1_, 16);
    x2_ = XLD((R(12)+0xcull), 4);
    x1_ = XLD((R(13)+0xcull), 4);
    x0_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xf0ull), x0_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    XST((R(5)+0x110ull), x2_, 16);
    R(1) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2c0ull), x2_, 16);
    XST((R(5)+0x2d0ull), x1_, 16);
    XST((R(5)+0x2e0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165653eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x1656557ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(0) = (R(5)+0x120ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xb0ull);
    x_MULPS(&x1_, x6_);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x1_, XLD((R(5)+0x90ull), 16));
    XST((R(5)+0xa0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16565c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x460ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x16565d2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1656100; }
    goto L_16565d8;
L_16565d8:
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
    goto L_1656636;
L_1656636:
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

void F_1656650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1656650:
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
    if (CC_AE(&F)) { goto L_1656cbe; }
    goto L_1656722;
L_1656722:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x450ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x460ull));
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
    goto L_16567c0;
L_16567c0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x170ull), x10_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16567f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0xa0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0xc0ull), x1_, 16);
    x1_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1656944ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x300ull), x1_, 16);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x310ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x240ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1656a89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x13_;
    XST((R(5)+0x280ull), x7_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x290ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1656b3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x438ull));
    R(9) = (R(5)+0xb0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1656b59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x430ull));
    R(9) = (R(5)+0xa0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1656b75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(4)+0x50ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(2) = (R(5)+0x80ull);
    R(0) = LD64((R(5)+0x448ull));
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x120ull), x0_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    x2_ = XLD((R(15)+0xcull), 4);
    x1_ = XLD((R(12)+0xcull), 4);
    x0_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xd0ull), x0_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    XST((R(5)+0xf0ull), x2_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x2a0ull), x2_, 16);
    XST((R(5)+0x2b0ull), x1_, 16);
    XST((R(5)+0x2c0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1656bfeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0x488ull));
    R(1) = (R(5)+0x80ull);
    R(8) = LD64((R(5)+0x480ull));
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
    R(4) -= 8; STS64(R(4), 0x1656c4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x440ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1656c5aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_16567c0; }
    goto L_1656c60;
L_1656c60:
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
    goto L_1656cbe;
L_1656cbe:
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

void F_1656ce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1656ce0:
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
    if (CC_AE(&F)) { goto L_1657350; }
    goto L_1656db2;
L_1656db2:
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = LD64((R(5)+0x450ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = LD64((R(5)+0x488ull));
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
    goto L_1656e50;
L_1656e50:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x10_;
    XST((R(5)+0x180ull), x10_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x190ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1656e89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0xb0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xc0ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0xd0ull), x1_, 16);
    x1_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x1d0ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1656fd4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x1e0ull), x6_, 16);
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
    XST((R(5)+0x250ull), x0_, 16);
    x_PADDD(&x0_, x12_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1657119ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x0_ = x13_;
    XST((R(5)+0x280ull), x7_, 16);
    R(8) = (R(4)+0x50ull);
    R(2) = R(11);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x290ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16571cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x438ull));
    R(9) = (R(5)+0xc0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x16571e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x430ull));
    R(9) = (R(5)+0xb0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1657205ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(9) = (R(5)+0x80ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(8) = (R(4)+0x50ull);
    R(0) = LD64((R(5)+0x448ull));
    R(1) = (R(5)+0x90ull);
    R(2) = LD64((R(5)+0x460ull));
    XST((R(5)+0x110ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x130ull), x0_, 16);
    XST((R(5)+0x120ull), x1_, 16);
    x2_ = XLD((R(15)+0xcull), 4);
    x1_ = XLD((R(12)+0xcull), 4);
    x0_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x2a0ull), x2_, 16);
    XST((R(5)+0x2b0ull), x1_, 16);
    XST((R(5)+0x2c0ull), x0_, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    XST((R(5)+0xf0ull), x1_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1657294ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x480ull));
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
    R(4) -= 8; STS64(R(4), 0x16572deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x440ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x16572ecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1656e50; }
    goto L_16572f2;
L_16572f2:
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
    goto L_1657350;
L_1657350:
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

void F_1657370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1657370:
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
    if (CC_AE(&F)) { goto L_1657a35; }
    goto L_1657448;
L_1657448:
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
    goto L_16574f0;
L_16574f0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x12_;
    XST((R(5)+0x170ull), x12_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1657529ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x1657674ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x16577bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x1657871ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x458ull));
    R(9) = (R(5)+0xb0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x165788dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x450ull));
    R(9) = (R(5)+0xa0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x16578a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(2) = R(3);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(1) = R(14);
    R(0) = LD64((R(5)+0x468ull));
    R(9) = LD64((R(5)+0x4a8ull));
    R(8) = LD64((R(5)+0x4a0ull));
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
    R(0) = (R(5)+0x80ull);
    STS64((R(4)+0x40ull), R(0));
    x_SUBPS(&x1_, x0_);
    R(0) = (R(5)+0xd0ull);
    XST((R(5)+0xf0ull), x3_, 16);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x90ull);
    XST((R(5)+0xe0ull), x2_, 16);
    x_MULPS(&x1_, x8_);
    STS64((R(4)+0x28ull), R(0));
    XST((R(5)+0x2a0ull), x3_, 16);
    XST((R(5)+0x2b0ull), x2_, 16);
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xd0ull), x1_, 16);
    x0_ = XLD((R(13)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x80ull), x0_, 16);
    XST((R(5)+0x2c0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16579b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x460ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16579c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16574f0; }
    goto L_16579c6;
L_16579c6:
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
    goto L_1657a35;
L_1657a35:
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

void F_1657a50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1657a50:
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
    if (CC_AE(&F)) { goto L_165811e; }
    goto L_1657b28;
L_1657b28:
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
    goto L_1657bc0;
L_1657bc0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x20ull);
    x1_ = x13_;
    XST((R(5)+0x170ull), x13_, 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1657bf9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x340ull), x1_, 16);
    x_PXOR(&x2_, x5_);
    x_CVTDQ2PS(&x0_, x6_);
    x_PAND(&x5_, x11_);
    XST((R(5)+0x330ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    XST((R(5)+0xa0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0xc0ull), x1_, 16);
    x1_ = x14_;
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1657d44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x230ull), x15_, 16);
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
    x0_ = x11_;
    R(0) = LD64((R(14)+0x380ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x9_, x0_);
    x0_ = x11_;
    x_PAND(&x2_, x11_);
    x_PAND(&x0_, x1_);
    x_MULPS(&x9_, x12_);
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_CVTDQ2PS(&x8_, x2_);
    XST((R(5)+0x240ull), x0_, 16);
    x_PADDD(&x0_, x15_);
    x_MULPS(&x7_, x12_);
    x_MULPS(&x8_, x12_);
    XST((R(5)+0x300ull), x9_, 16);
    XST((R(5)+0x320ull), x7_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x310ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x1657e8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(2) = R(11);
    XST((R(5)+0x280ull), x10_, 16);
    R(1) = (R(5)+0x70ull);
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x290ull), x0_, 16);
    x_MAXPS(&x0_, x10_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1657f46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x458ull));
    R(9) = (R(5)+0xb0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1657f62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x450ull));
    R(9) = (R(5)+0xa0ull);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1657f7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(2) = R(3);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(1) = R(14);
    R(0) = LD64((R(5)+0x468ull));
    R(9) = LD64((R(5)+0x4a8ull));
    R(8) = LD64((R(5)+0x4a0ull));
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x120ull), x0_, 16);
    XST((R(5)+0x110ull), x1_, 16);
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
    x_MULPS(&x3_, x7_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(0)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    R(0) = (R(5)+0x80ull);
    x_SUBPS(&x1_, x0_);
    STS64((R(4)+0x40ull), R(0));
    XST((R(5)+0xf0ull), x3_, 16);
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x90ull);
    XST((R(5)+0xe0ull), x2_, 16);
    x_MULPS(&x1_, x9_);
    STS64((R(4)+0x28ull), R(0));
    XST((R(5)+0x2a0ull), x3_, 16);
    XST((R(5)+0x2b0ull), x2_, 16);
    STS64((R(4)+0x20ull), R(7));
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xd0ull), x1_, 16);
    x0_ = XLD((R(13)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x2c0ull), x1_, 16);
    x1_ = XLD((R(13)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x165809bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_161b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x460ull));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16580a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1657bc0; }
    goto L_16580af;
L_16580af:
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
    goto L_165811e;
L_165811e:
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
