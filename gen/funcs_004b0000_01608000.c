#define LIFTED 1
#include "rt.h"
void F_11b3fe0(CPU* __restrict);
void F_11b40b0(CPU* __restrict);
void F_11b4180(CPU* __restrict);
void F_11b6720(CPU* __restrict);
void F_15f13f0(CPU* __restrict);
void F_1608800(CPU* __restrict);
void F_1609510(CPU* __restrict);
void F_160a0b0(CPU* __restrict);
void F_160ab60(CPU* __restrict);
void F_160ad30(CPU* __restrict);
void F_160b060(CPU* __restrict);
void F_160b280(CPU* __restrict);
void F_160b600(CPU* __restrict);
void F_160b850(CPU* __restrict);
void F_160bb00(CPU* __restrict);
void F_160bec0(CPU* __restrict);
void F_160c1a0(CPU* __restrict);
void F_160c450(CPU* __restrict);
void F_160c630(CPU* __restrict);
void F_160c890(CPU* __restrict);
void F_160cc10(CPU* __restrict);
void F_160cea0(CPU* __restrict);
void F_160d100(CPU* __restrict);
void F_160d350(CPU* __restrict);
void F_160d600(CPU* __restrict);
void F_160d9d0(CPU* __restrict);
void F_160dcb0(CPU* __restrict);
void F_160df50(CPU* __restrict);
void F_160e0e0(CPU* __restrict);
void F_160e300(CPU* __restrict);
void F_160e680(CPU* __restrict);
void F_160e900(CPU* __restrict);
void F_160eb20(CPU* __restrict);
void F_160ed30(CPU* __restrict);
void F_160f0a0(CPU* __restrict);
void F_160f320(CPU* __restrict);
void F_160f540(CPU* __restrict);
void F_160ff20(CPU* __restrict);

void F_1608800(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1608800:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff8d8ull);
    { uint64_t a_ = R(4), b_ = 0x800ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x770ull)));
    R(15) = R(8);
    x2_ = XLD((R(5)+0x768ull), 4);
    R(12) = R(2);
    R(7) = LD64((R(5)+0x750ull));
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = x10_;
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x13_ = t_; }
    x_CVTDQ2PS(&x13_, x13_);
    x_CVTDQ2PS(&x2_, x2_);
    x_SHUFPS(&x13_, x13_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x1_ = x13_;
    x_MULPS(&x1_, x2_);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x14_ = x13_;
    R(0) = (uint32_t)(LD32((R(5)+0x760ull)));
    x_SUBPS(&x14_, x10_);
    R(6) = LD64((R(7)+0x10ull));
    x_DIVPS(&x11_, x1_);
    x_MULPS(&x11_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1608df9; }
    goto L_16088c9;
L_16088c9:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16094b8; }
    goto L_16088d4;
L_16088d4:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x9_, x9_);
    x1_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x15_, x15_);
    x6_ = XLDS(0x1f6f1d0ull, 16);
    x12_ = x4_;
    x7_ = XLDS(0x1f6f310ull, 16);
    x_MINPS(&x15_, XLDS(0x1f6f7f0ull, 16));
    R(14) = LD64((R(5)+0x758ull));
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0x180ull), x0_, 16);
    x0_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = x10_;
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x20ull), x9_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    XST((R(5)+0x160ull), x6_, 16);
    XST((R(5)+0x170ull), x7_, 16);
    goto L_1608960;
L_1608960:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x140ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    x10_ = XLD((R(0)+R(3)*4), 16);
    x0_ = x10_;
    x_PADDD(&x0_, x1_);
    XST((R(5)+0x140ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160898eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffff80ull), 16));
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x1_ = x3_;
    x0_ = x2_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x4f0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x5f0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x_PAND(&x1_, x6_);
    R(0) = LD64((R(15)+0x10ull));
    x_CVTDQ2PS(&x8_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x5_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x8_, x7_);
    x7_ = x9_;
    XST((R(5)+0x2c0ull), x5_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x7_, x6_);
    x_MULPS(&x5_, x9_);
    XST((R(5)+0x630ull), x2_, 16);
    x_CMPPS(&x6_, x15_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x620ull), x3_, 16);
    x0_ = x7_;
    XST((R(5)+0x640ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x2f0ull), x4_, 16);
    XST((R(5)+0x600ull), x8_, 16);
    XST((R(5)+0x2d0ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    XST((R(5)+0x610ull), x9_, 16);
    XST((R(5)+0x310ull), x1_, 16);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x320ull), x2_, 16);
    x_MULPS(&x2_, x7_);
    XST((R(5)+0x2e0ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    R(0) = LD64((R(15)+0x18ull));
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x300ull), x3_, 16);
    XST((R(5)+0x330ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_MULPS(&x7_, x0_);
    XST((R(5)+0x340ull), x0_, 16);
    x_ADDPS(&x7_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x350ull), x4_, 16);
    x_ANDPS(&x7_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x7_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    R(2) = (R(5)+0x150ull);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    x5_ = x9_;
    XST((R(5)+0x380ull), x1_, 16);
    x_MULPS(&x5_, x1_);
    x0_ = x10_;
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_PADDD(&x0_, XLDS((R(4)+0x40ull), 16));
    XST((R(5)+0x370ull), x2_, 16);
    x_ADDPS(&x5_, x2_);
    XST((R(5)+0x360ull), x3_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x3c0ull), x2_, 16);
    XST((R(5)+0x3d0ull), x1_, 16);
    XST((R(5)+0x390ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x3b0ull), x3_, 16);
    XST((R(5)+0x3a0ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_ADDPS(&x5_, x4_);
    x4_ = x9_;
    x_PSHUFD(&x9_, XLD((R(0)+0x80ull), 16), 0);
    x_SUBPS(&x4_, x6_);
    XST((R(5)+0x3e0ull), x9_, 16);
    x_CMPPS(&x6_, x15_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x150ull), x0_, 16);
    x_MULPS(&x9_, x4_);
    x_ADDPS(&x9_, x1_);
    XST((R(5)+0x3f0ull), x9_, 16);
    x_MULPS(&x9_, x4_);
    x_ADDPS(&x9_, x2_);
    XST((R(5)+0x400ull), x9_, 16);
    x_MULPS(&x9_, x4_);
    x_ADDPS(&x9_, x3_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    x_SUBPS(&x9_, x7_);
    x_MULPS(&x9_, x8_);
    x_ADDPS(&x9_, x7_);
    XST((R(5)+0x410ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x1608c15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x2_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x6_ = XLD((R(5)+0x160ull), 16);
    x7_ = XLD((R(5)+0x170ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = x0_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x420ull), x3_, 16);
    XST((R(5)+0x430ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    x3_ = XLD((R(5)+0x180ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    x_PAND(&x1_, x6_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x7_);
    XST((R(5)+0x190ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x440ull), x0_, 16);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x450ull), x3_, 16);
    x_MAXPS(&x3_, x0_);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x8_ = XLDS((R(4)+0x60ull), 16);
    R(9) = (R(5)+0x190ull);
    x_CVTDQ2PS(&x2_, x0_);
    R(8) = (R(5)+0x1a0ull);
    R(2) = R(12);
    R(1) = (R(5)+0x1c0ull);
    x1_ = x3_;
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x8_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x1a0ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1608d01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PADDD(&x10_, XLDS((R(4)+0x50ull), 16));
    R(2) = (R(5)+0x1b0ull);
    R(1) = (R(5));
    XST((R(5)+0x1b0ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x1608d21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x9_, XLD((R(5)+0x1c0ull), 16));
    x0_ = XLD((R(5)+0x10ull), 16);
    x1_ = XLD((R(5)+0x20ull), 16);
    x3_ = XLD((R(5)), 16);
    XST((R(5)+0x10ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)), 16));
    XST((R(5)), x0_, 16);
    x2_ = x3_;
    x0_ = XLD((R(5)+0x30ull), 16);
    x1_ = x0_;
    XST((R(5)+0x20ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(5)+0x460ull), x2_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    x_PAND(&x1_, x6_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x7_);
    x_MULPS(&x2_, x13_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x3_, x0_);
    x_CVTPS2DQ(&x0_, x9_);
    x_CMPPS(&x2_, x3_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x9_;
    x_ANDPS(&x2_, x8_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x8_);
    x_SUBPS(&x3_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x3_, x14_);
    x_SUBPS(&x9_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x3_, x11_);
    x0_ = x3_;
    x_ADDPS(&x0_, x11_);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x9_, x0_);
    x_ADDPS(&x9_, x3_);
    XST((R(14)+R(3)*4), x9_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x9_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1608deeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1608960; }
    goto L_1608df4;
L_1608df4:
    goto L_16094b8;
L_1608df9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16090cf; }
    goto L_1608e01;
L_1608e01:
    R(0) = (uint32_t)(LD32((R(5)+0x778ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1608e13; }
    goto L_1608e0f;
L_1608e0f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1608e18;
L_1608e13:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1608e18;
L_1608e18:
    x8_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x2_, x2_);
    x7_ = x11_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x11_);
    x_MULPS(&x2_, x13_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, x8_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x7_, x1_);
    XST((R(5)+0x470ull), x1_, 16);
    x_ADDPS(&x11_, x7_);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16094b8; }
    goto L_1608e60;
L_1608e60:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x11_, x7_);
    x14_ = XLDS(0x1f6ff10ull, 16);
    x9_ = x4_;
    x10_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x12_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x13_, x13_);
    R(14) = LD64((R(5)+0x758ull));
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1608eb0;
L_1608eb0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1d0ull);
    x0_ = x14_;
    R(1) = (R(5)+0x40ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1d0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1608eddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(9) = (R(5)+0x1e0ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(8) = (R(5)+0x1f0ull);
    x2_ = XLD((R(5)+0x40ull), 16);
    R(1) = (R(5)+0x270ull);
    XST((R(5)+0x50ull), x1_, 16);
    R(2) = R(15);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0x40ull), 16));
    XST((R(5)+0x40ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x70ull), 16);
    x1_ = x0_;
    XST((R(5)+0x60ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x490ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x480ull), x3_, 16);
    XST((R(5)+0x70ull), x1_, 16);
    x_PAND(&x1_, x10_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x1f0ull), x15_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x1e0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1608f75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(5)+0x2b0ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0x80ull);
    XST((R(5)+0x2b0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1608f9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x90ull), 16);
    x1_ = XLD((R(5)+0xa0ull), 16);
    x2_ = XLD((R(5)+0x80ull), 16);
    XST((R(5)+0x90ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x80ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xb0ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x1_ = x0_;
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xa0ull), x0_, 16);
    XST((R(5)+0x4b0ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0xb0ull), x1_, 16);
    x_PAND(&x1_, x10_);
    XST((R(5)+0x4a0ull), x3_, 16);
    x3_ = XLDS((R(4)+0x20ull), 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x4c0ull), x13_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x250ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x4d0ull), x3_, 16);
    x_MAXPS(&x3_, x13_);
    x_MULPS(&x3_, x9_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x8_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x260ull), x3_, 16);
    R(9) = (R(5)+0x250ull);
    R(2) = R(12);
    R(8) = (R(5)+0x260ull);
    R(1) = (R(5)+0x280ull);
    R(4) -= 8; STS64(R(4), 0x160908bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x270ull), 16);
    x_ADDPS(&x2_, XLD((R(5)+0x280ull), 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x8_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x2_, x7_);
    XST((R(14)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16090c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1608eb0; }
    goto L_16090ca;
L_16090ca:
    goto L_16094b8;
L_16090cf:
    R(14) = (uint32_t)(LD32((R(5)+0x780ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1609156; }
    goto L_16090db;
L_16090db:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x510ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x4e0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x10_ = x0_;
    XST((R(5)+0x5a0ull), x2_, 16);
    x_ANDPS(&x10_, x2_);
    XST((R(5)+0x500ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x10_, x0_);
    XST((R(5)+0x520ull), x10_, 16);
    XST((R(5)+0x530ull), x10_, 16);
    goto L_160915e;
L_1609156:
    XST((R(5)+0x540ull), x10_, 16);
    goto L_160915e;
L_160915e:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16094b8; }
    goto L_1609169;
L_1609169:
    x0_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x1_, x1_);
    x8_ = XLDS(0x1f6f310ull, 16);
    x14_ = x4_;
    x15_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x9_, x9_);
    x12_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    x1_ = XLDS(0x1f6f2a0ull, 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x830ull), R(13));
    R(13) = LD64((R(5)+0x758ull));
    XSTS((R(4)+0x50ull), x1_, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x40ull), x8_, 16);
    x_SHUFPS(&x14_, x14_, 0);
    goto L_16091e0;
L_16091e0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x290ull);
    R(1) = (R(5)+0xc0ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x290ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160920bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xf0ull), 16);
    R(8) = (R(4)+0x70ull);
    x1_ = XLD((R(5)+0xe0ull), 16);
    R(2) = (R(5)+0x200ull);
    x0_ = XLD((R(5)+0xd0ull), 16);
    x3_ = XLD((R(5)+0xc0ull), 16);
    XST((R(5)+0xd0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xc0ull), 16));
    XST((R(5)+0xc0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x550ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x560ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0xf0ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x6_, x1_);
    XST((R(5)+0xe0ull), x2_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(1) = LD64((R(15)+0x10ull));
    x_MULPS(&x6_, x8_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x570ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x16092bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x70ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x2a0ull);
    R(4) -= 8; STS64(R(4), 0x16092d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (R(5)+0x210ull);
    x8_ = XLD((R(5)+0x2a0ull), 16);
    R(1) = (R(5)+0x100ull);
    x_SUBPS(&x8_, XLD((R(5)+0x200ull), 16));
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x210ull), x0_, 16);
    x_MULPS(&x8_, x6_);
    x_ADDPS(&x8_, XLD((R(5)+0x200ull), 16));
    XST((R(5)+0x580ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x160931eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x130ull), 16);
    x1_ = XLD((R(5)+0x120ull), 16);
    x0_ = XLD((R(5)+0x110ull), 16);
    x3_ = XLD((R(5)+0x100ull), 16);
    XST((R(5)+0x110ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x100ull), 16));
    XST((R(5)+0x100ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x590ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x130ull), x1_, 16);
    x_PAND(&x1_, x15_);
    XST((R(5)+0x650ull), x0_, 16);
    XST((R(5)+0x120ull), x2_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x5b0ull), x9_, 16);
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    XST((R(5)+0x220ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x5c0ull), x3_, 16);
    x_MAXPS(&x3_, x9_);
    R(9) = (R(5)+0x220ull);
    R(2) = R(12);
    R(8) = (R(5)+0x230ull);
    R(1) = (R(5)+0x240ull);
    x_MULPS(&x3_, x14_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x12_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x230ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1609410ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0x240ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1609436; }
    goto L_160941c;
L_160941c:
    R(9) = R(3);
    R(1) = (R(5)+0x5d0ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x1609431ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_1609442;
L_1609436:
    XST((R(5)+0x5e0ull), x9_, 16);
    x3_ = x9_;
    goto L_1609442;
L_1609442:
    x_ADDPS(&x8_, x6_);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x3_, x13_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CVTPS2DQ(&x0_, x8_);
    x_CMPPS(&x3_, x2_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x8_;
    x_ANDPS(&x3_, x12_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x12_);
    x_SUBPS(&x2_, x3_);
    x_SUBPS(&x1_, x0_);
    x0_ = x11_;
    x_MULPS(&x2_, x11_);
    x_SUBPS(&x8_, x1_);
    x_ADDPS(&x0_, x2_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x8_, x2_);
    XST((R(13)+R(3)*4), x8_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x8_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16094aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16091e0; }
    goto L_16094b0;
L_16094b0:
    R(13) = LDS64((R(4)+0x830ull));
    goto L_16094b8;
L_16094b8:
    R(11) = (R(4)+0x800ull);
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

void F_1609510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1609510:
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
    R(15) = R(8);
    x2_ = XLD((R(5)+0x668ull), 4);
    R(12) = R(2);
    R(7) = LD64((R(5)+0x650ull));
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = x8_;
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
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
    x_SUBPS(&x12_, x8_);
    R(6) = LD64((R(7)+0x10ull));
    x_DIVPS(&x9_, x1_);
    x_MULPS(&x9_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16099f0; }
    goto L_16095d9;
L_16095d9:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160a054; }
    goto L_16095e4;
L_16095e4:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x13_, x13_);
    x1_ = XLDS(0x1f6ff10ull, 16);
    x10_ = x4_;
    x6_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x14_, x14_);
    x_MINPS(&x13_, XLDS(0x1f6f7f0ull, 16));
    R(14) = LD64((R(5)+0x658ull));
    x15_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = x8_;
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    XST((R(5)+0x150ull), x6_, 16);
    goto L_1609660;
L_1609660:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x120ull);
    R(1) = (R(4)+0x60ull);
    x8_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x8_);
    XST((R(5)+0x120ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x160968bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(2) = (R(5)+0x140ull);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x5_ = x14_;
    x0_ = XLDS((R(4)+0x70ull), 16);
    x3_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLDS((R(4)+0x60ull), 16));
    XSTS((R(4)+0x60ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x430ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x4f0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_PAND(&x1_, x15_);
    R(0) = LD64((R(15)+0x18ull));
    x_CVTDQ2PS(&x0_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x7_, XLD((R(0)+0x80ull), 16), 0);
    x_MULPS(&x0_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x2e0ull), x7_, 16);
    XST((R(5)+0x280ull), x1_, 16);
    XST((R(5)+0x500ull), x0_, 16);
    x0_ = x14_;
    x_MULPS(&x0_, x1_);
    x1_ = x14_;
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x520ull), x4_, 16);
    XST((R(5)+0x540ull), x2_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x530ull), x3_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x510ull), x14_, 16);
    XST((R(5)+0x2c0ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x290ull), x0_, 16);
    x0_ = XLD((R(5)+0x130ull), 16);
    x_PADDD(&x0_, x8_);
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x2b0ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x2a0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x2d0ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    XST((R(5)+0x140ull), x0_, 16);
    x4_ = x14_;
    x_SUBPS(&x4_, x6_);
    x_CMPPS(&x6_, x13_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x2f0ull), x7_, 16);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x2_);
    XST((R(5)+0x300ull), x7_, 16);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x3_);
    x_ANDPS(&x7_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x7_, x6_);
    XST((R(5)+0x310ull), x7_, 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    R(4) -= 8; STS64(R(4), 0x1609820ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(9) = (R(5)+0x160ull);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(8) = (R(5)+0x170ull);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0x190ull);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(2) = R(12);
    x6_ = XLD((R(5)+0x150ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x3_ = XLDS((R(4)+0x40ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x320ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_PAND(&x1_, x15_);
    XST((R(5)+0x330ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x160ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x340ull), x0_, 16);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x350ull), x3_, 16);
    x_MAXPS(&x3_, x0_);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS((R(4)+0x50ull), 16));
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x170ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x16098feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(5)+0x180ull);
    x_PADDD(&x0_, x8_);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    XST((R(5)+0x180ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1609921ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x10ull), 16);
    x1_ = XLD((R(5)), 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_ADDPS(&x7_, XLD((R(5)+0x190ull), 16));
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    XST((R(5)), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = x3_;
    x0_ = x2_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x360ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x10ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x6_);
    x_MULPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x3_, x0_);
    x_CVTPS2DQ(&x0_, x7_);
    x_CMPPS(&x2_, x3_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x_ANDPS(&x2_, XLDS((R(4)+0x50ull), 16));
    x0_ = x7_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_SUBPS(&x3_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x3_, x12_);
    x_SUBPS(&x7_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x3_, x9_);
    x0_ = x3_;
    x_ADDPS(&x0_, x9_);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x7_, x3_);
    XST((R(14)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16099e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1609660; }
    goto L_16099eb;
L_16099eb:
    goto L_160a054;
L_16099f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1609cbb; }
    goto L_16099f8;
L_16099f8:
    R(0) = (uint32_t)(LD32((R(5)+0x678ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1609a0a; }
    goto L_1609a06;
L_1609a06:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1609a0f;
L_1609a0a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1609a0f;
L_1609a0f:
    x8_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x2_, x2_);
    x7_ = x9_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, x8_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x7_, x1_);
    XST((R(5)+0x370ull), x1_, 16);
    x_ADDPS(&x9_, x7_);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160a054; }
    goto L_1609a57;
L_1609a57:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x9_, x7_);
    x14_ = XLDS(0x1f6ff10ull, 16);
    x10_ = x4_;
    x11_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x12_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x13_, x13_);
    R(14) = LD64((R(5)+0x658ull));
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_1609ab0;
L_1609ab0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1a0ull);
    x0_ = x14_;
    R(1) = (R(5)+0x20ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1a0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1609addull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x50ull), 16);
    R(8) = (R(5)+0x1b0ull);
    x1_ = XLD((R(5)+0x40ull), 16);
    R(2) = (R(5)+0x210ull);
    x0_ = XLD((R(5)+0x30ull), 16);
    x3_ = XLD((R(5)+0x20ull), 16);
    XST((R(5)+0x30ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x20ull), 16));
    XST((R(5)+0x20ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x380ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x390ull), x0_, 16);
    XST((R(5)+0x50ull), x1_, 16);
    x_PAND(&x1_, x11_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x40ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x1b0ull), x15_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x3a0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1609b73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (R(5)+0x1c0ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0x60ull);
    XST((R(5)+0x1c0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1609b95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x90ull), 16);
    x1_ = XLD((R(5)+0x80ull), 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    x3_ = XLD((R(5)+0x60ull), 16);
    XST((R(5)+0x70ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x60ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x3_ = XLDS((R(4)+0x30ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x3b0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x90ull), x1_, 16);
    x_PAND(&x1_, x11_);
    XST((R(5)+0x80ull), x2_, 16);
    XST((R(5)+0x3c0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x3d0ull), x13_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x1d0ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x3e0ull), x3_, 16);
    x_MAXPS(&x3_, x13_);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x8_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x270ull), x3_, 16);
    R(9) = (R(5)+0x1d0ull);
    R(2) = R(12);
    R(8) = (R(5)+0x270ull);
    R(1) = (R(5)+0x220ull);
    R(4) -= 8; STS64(R(4), 0x1609c77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x210ull), 16);
    x_ADDPS(&x2_, XLD((R(5)+0x220ull), 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x8_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x9_);
    x_ADDPS(&x2_, x7_);
    XST((R(14)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1609cb0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1609ab0; }
    goto L_1609cb6;
L_1609cb6:
    goto L_160a054;
L_1609cbb:
    R(14) = (uint32_t)(LD32((R(5)+0x680ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1609d42; }
    goto L_1609cc7;
L_1609cc7:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x420ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x3f0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x8_ = x0_;
    XST((R(5)+0x400ull), x2_, 16);
    x_ANDPS(&x8_, x2_);
    XST((R(5)+0x410ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x8_, x0_);
    XST((R(5)+0x4c0ull), x8_, 16);
    XST((R(5)+0x440ull), x8_, 16);
    goto L_1609d4a;
L_1609d42:
    XST((R(5)+0x450ull), x8_, 16);
    goto L_1609d4a;
L_1609d4a:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160a054; }
    goto L_1609d55;
L_1609d55:
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x0_, x0_);
    x13_ = XLDS(0x1f6f1d0ull, 16);
    x12_ = x4_;
    x14_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x7_, x7_);
    x10_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6f2a0ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x730ull), R(13));
    R(13) = LD64((R(5)+0x658ull));
    XSTS((R(4)+0x40ull), x0_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    goto L_1609dc0;
L_1609dc0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x230ull);
    x0_ = x15_;
    R(1) = (R(5)+0xa0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x230ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1609df0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xd0ull), 16);
    R(8) = (R(5)+0x240ull);
    x1_ = XLD((R(5)+0xc0ull), 16);
    R(2) = (R(5)+0x200ull);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x3_ = XLD((R(5)+0xa0ull), 16);
    XST((R(5)+0xb0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xa0ull), 16));
    XST((R(5)+0xa0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x460ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x470ull), x0_, 16);
    XST((R(5)+0xd0ull), x1_, 16);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xc0ull), x2_, 16);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x480ull), x0_, 16);
    x0_ = XLDS((R(4)+0x20ull), 16);
    XST((R(5)+0x240ull), x0_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1609ea5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(5)+0x250ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0xe0ull);
    XST((R(5)+0x250ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1609ecaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x110ull), 16);
    x1_ = XLD((R(5)+0x100ull), 16);
    x0_ = XLD((R(5)+0xf0ull), 16);
    x3_ = XLD((R(5)+0xe0ull), 16);
    XST((R(5)+0xf0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xe0ull), 16));
    XST((R(5)+0xe0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x3_ = XLDS((R(4)+0x40ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x490ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x110ull), x1_, 16);
    x_PAND(&x1_, x13_);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0x4a0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x4b0ull), x7_, 16);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x260ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x550ull), x3_, 16);
    x_MAXPS(&x3_, x7_);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x10_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    R(9) = (R(5)+0x260ull);
    XST((R(5)+0x1e0ull), x3_, 16);
    R(8) = (R(5)+0x1e0ull);
    R(2) = R(12);
    R(1) = (R(5)+0x1f0ull);
    R(4) -= 8; STS64(R(4), 0x1609fb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0x1f0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1609fdf; }
    goto L_1609fc5;
L_1609fc5:
    R(9) = R(3);
    R(1) = (R(5)+0x4d0ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x1609fdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x4_, XLD((R(0)), 16));
    goto L_1609fe9;
L_1609fdf:
    XST((R(5)+0x4e0ull), x7_, 16);
    x4_ = x7_;
    goto L_1609fe9;
L_1609fe9:
    x2_ = XLD((R(5)+0x200ull), 16);
    x_ADDPS(&x2_, x6_);
    x_MULPS(&x4_, x8_);
    x_MULPS(&x4_, x11_);
    x_CVTPS2DQ(&x0_, x4_);
    x_CVTDQ2PS(&x3_, x0_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CMPPS(&x4_, x3_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_ANDPS(&x4_, x10_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x10_);
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x3_, x9_);
    x_SUBPS(&x2_, x1_);
    x0_ = x3_;
    x_ADDPS(&x0_, x9_);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x2_, x3_);
    XST((R(13)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160a046ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1609dc0; }
    goto L_160a04c;
L_160a04c:
    R(13) = LDS64((R(4)+0x730ull));
    goto L_160a054;
L_160a054:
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

void F_160a0b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_160a0b0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffab8ull);
    { uint64_t a_ = R(4), b_ = 0x620ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x590ull)));
    R(15) = R(8);
    x2_ = XLD((R(5)+0x588ull), 4);
    R(12) = R(2);
    R(7) = LD64((R(5)+0x570ull));
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x7_ = x8_;
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x10_ = t_; }
    x_CVTDQ2PS(&x10_, x10_);
    x_CVTDQ2PS(&x2_, x2_);
    x_SHUFPS(&x10_, x10_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x1_ = x10_;
    x_MULPS(&x1_, x2_);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x9_ = x10_;
    R(0) = (uint32_t)(LD32((R(5)+0x580ull)));
    x_SUBPS(&x9_, x8_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x7_, x1_);
    x_MULPS(&x7_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_160a4a7; }
    goto L_160a177;
L_160a177:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160ab02; }
    goto L_160a182;
L_160a182:
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x0_, x0_);
    x11_ = XLDS(0x1f6f1d0ull, 16);
    x8_ = x4_;
    x12_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x14_, x14_);
    x13_ = XLDS(0x1f6f970ull, 16);
    R(6) = LD64((R(5)+0x578ull));
    XST((R(5)+0x240ull), x0_, 16);
    x0_ = XLDS(0x1f6f2a0ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_SHUFPS(&x8_, x8_, 0);
    goto L_160a1f0;
L_160a1f0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x190ull);
    x0_ = x15_;
    R(1) = (R(5)+0xffffffffffffffd0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x190ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160a21dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)), 16);
    R(9) = (R(5)+0x250ull);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(8) = (R(5)+0x260ull);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(1) = (R(5)+0x120ull);
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(2) = R(15);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x370ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x410ull), x0_, 16);
    XST((R(5)), x1_, 16);
    x_PAND(&x1_, x11_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x250ull), x0_, 16);
    x0_ = XLD((R(5)+0x240ull), 16);
    XST((R(5)+0x260ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160a2bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(2) = (R(5)+0x270ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0x10ull);
    XST((R(5)+0x270ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160a2ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0x20ull), 16);
    x1_ = XLD((R(5)+0x30ull), 16);
    x2_ = XLD((R(5)+0x10ull), 16);
    XST((R(5)+0x20ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0x10ull), 16));
    XST((R(5)+0x10ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x40ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x1_ = x0_;
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x30ull), x0_, 16);
    XST((R(5)+0x430ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x40ull), x1_, 16);
    x_PAND(&x1_, x11_);
    XST((R(5)+0x420ull), x3_, 16);
    x3_ = XLDS((R(4)+0x30ull), 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x440ull), x14_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x280ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x450ull), x3_, 16);
    x_MAXPS(&x3_, x14_);
    x_MULPS(&x3_, x8_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x13_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    R(9) = (R(5)+0x280ull);
    XST((R(5)+0x290ull), x3_, 16);
    R(8) = (R(5)+0x290ull);
    R(2) = R(12);
    R(1) = (R(5)+0x130ull);
    R(4) -= 8; STS64(R(4), 0x160a3b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (R(5)+0x110ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0x50ull);
    XST((R(5)+0x110ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160a3d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x80ull), 16);
    x1_ = XLD((R(5)+0x70ull), 16);
    x0_ = XLD((R(5)+0x60ull), 16);
    x3_ = XLD((R(5)+0x50ull), 16);
    XST((R(5)+0x60ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x50ull), 16));
    XST((R(5)+0x50ull), x0_, 16);
    x1_ = x3_;
    x0_ = x2_;
    XST((R(5)+0x70ull), x2_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x3_);
    x3_ = XLD((R(5)+0x120ull), 16);
    x_ADDPS(&x3_, XLD((R(5)+0x130ull), 16));
    XST((R(5)+0x460ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x80ull), x1_, 16);
    x_PAND(&x1_, x11_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x2_, x10_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CMPPS(&x2_, x4_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x3_;
    x_ANDPS(&x2_, x13_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x13_);
    x_SUBPS(&x4_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x4_, x9_);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x4_, x7_);
    x0_ = x4_;
    x_ADDPS(&x0_, x7_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x4_);
    XST((R(6)+R(3)*4), x3_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160a49cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160a1f0; }
    goto L_160a4a2;
L_160a4a2:
    goto L_160ab02;
L_160a4a7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_160a79c; }
    goto L_160a4af;
L_160a4af:
    R(0) = (uint32_t)(LD32((R(5)+0x598ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_160a4c1; }
    goto L_160a4bd;
L_160a4bd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_160a4c6;
L_160a4c1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_160a4c6;
L_160a4c6:
    x_XORPS(&x2_, x2_);
    x8_ = x7_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x7_);
    x_MULPS(&x2_, x10_);
    x10_ = XLDS(0x1f6f970ull, 16);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, x10_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x8_, x1_);
    XST((R(5)+0x2b0ull), x1_, 16);
    x_ADDPS(&x7_, x8_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160ab02; }
    goto L_160a50e;
L_160a50e:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x7_, x8_);
    x14_ = XLDS(0x1f6ff10ull, 16);
    x9_ = x4_;
    x11_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x12_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x13_, x13_);
    R(6) = LD64((R(5)+0x578ull));
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_160a560;
L_160a560:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x140ull);
    x0_ = x14_;
    R(1) = (R(5)+0x90ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x140ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160a590ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xc0ull), 16);
    R(9) = (R(5)+0x150ull);
    x1_ = XLD((R(5)+0xb0ull), 16);
    R(8) = (R(5)+0x160ull);
    x0_ = XLD((R(5)+0xa0ull), 16);
    R(1) = (R(5)+0x1a0ull);
    x3_ = XLD((R(5)+0x90ull), 16);
    R(2) = R(15);
    XST((R(5)+0xa0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x90ull), 16));
    XST((R(5)+0x90ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x2c0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    x_PAND(&x1_, x11_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xb0ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x160ull), x15_, 16);
    XST((R(5)+0x150ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160a643ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (R(5)+0x170ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0xd0ull);
    XST((R(5)+0x170ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160a668ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x100ull), 16);
    x1_ = XLD((R(5)+0xf0ull), 16);
    x0_ = XLD((R(5)+0xe0ull), 16);
    x3_ = XLD((R(5)+0xd0ull), 16);
    XST((R(5)+0xe0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0xd0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x3_ = XLDS((R(4)+0x30ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x100ull), x1_, 16);
    x_PAND(&x1_, x11_);
    XST((R(5)+0xf0ull), x2_, 16);
    XST((R(5)+0x2f0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x300ull), x13_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x180ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x310ull), x3_, 16);
    x_MAXPS(&x3_, x13_);
    x_MULPS(&x3_, x9_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x10_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x2a0ull), x3_, 16);
    R(9) = (R(5)+0x180ull);
    R(2) = R(12);
    R(8) = (R(5)+0x2a0ull);
    R(1) = (R(5)+0x1b0ull);
    R(4) -= 8; STS64(R(4), 0x160a759ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x1a0ull), 16);
    x_ADDPS(&x2_, XLD((R(5)+0x1b0ull), 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x10_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x2_, x8_);
    XST((R(6)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160a791ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160a560; }
    goto L_160a797;
L_160a797:
    goto L_160ab02;
L_160a79c:
    R(6) = (uint32_t)(LD32((R(5)+0x5a0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_160a820; }
    goto L_160a7a6;
L_160a7a6:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x350ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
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
    XST((R(5)+0x3f0ull), x8_, 16);
    goto L_160a828;
L_160a820:
    XST((R(5)+0x380ull), x8_, 16);
    goto L_160a828;
L_160a828:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160ab02; }
    goto L_160a833;
L_160a833:
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x0_, x0_);
    x13_ = XLDS(0x1f6f1d0ull, 16);
    x12_ = x4_;
    x14_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x9_, x9_);
    x11_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6f2a0ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x650ull), R(13));
    R(13) = LD64((R(5)+0x578ull));
    XSTS((R(4)+0x40ull), x0_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    goto L_160a8a0;
L_160a8a0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1c0ull);
    x0_ = x15_;
    R(1) = (R(4)+0x50ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1c0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160a8ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(9) = (R(5)+0x1d0ull);
    x1_ = XLDS((R(4)+0x70ull), 16);
    R(8) = (R(5)+0x1e0ull);
    x0_ = XLDS((R(4)+0x60ull), 16);
    R(1) = (R(5)+0x230ull);
    x3_ = XLDS((R(4)+0x50ull), 16);
    R(2) = R(15);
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
    XST((R(5)+0x390ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x3a0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x0_, x1_);
    XSTS((R(4)+0x70ull), x2_, 16);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x1d0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x20ull), 16);
    XST((R(5)+0x1e0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160a971ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(5)+0x1f0ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0xffffffffffffff90ull);
    XST((R(5)+0x1f0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160a993ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    x3_ = XLDS((R(4)+0x40ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x3b0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x_PAND(&x1_, x13_);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    XST((R(5)+0x3c0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x3d0ull), x9_, 16);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x200ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x3e0ull), x3_, 16);
    x_MAXPS(&x3_, x9_);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x11_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    R(9) = (R(5)+0x200ull);
    XST((R(5)+0x210ull), x3_, 16);
    R(8) = (R(5)+0x210ull);
    R(2) = R(12);
    R(1) = (R(5)+0x220ull);
    R(4) -= 8; STS64(R(4), 0x160aa69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x6_ = XLD((R(5)+0x220ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_160aa8d; }
    goto L_160aa74;
L_160aa74:
    R(9) = R(3);
    R(1) = (R(5)+0x470ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x160aa88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_CVTDQ2PS(&x4_, XLD((R(0)), 16));
    goto L_160aa99;
L_160aa8d:
    XST((R(5)+0x400ull), x9_, 16);
    x4_ = x9_;
    goto L_160aa99;
L_160aa99:
    x2_ = XLD((R(5)+0x230ull), 16);
    x_ADDPS(&x2_, x6_);
    x_MULPS(&x4_, x8_);
    x_MULPS(&x4_, x10_);
    x_CVTPS2DQ(&x0_, x4_);
    x_CVTDQ2PS(&x3_, x0_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CMPPS(&x4_, x3_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_ANDPS(&x4_, x11_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x3_, x7_);
    x_SUBPS(&x2_, x1_);
    x0_ = x3_;
    x_ADDPS(&x0_, x7_);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160aaf4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160a8a0; }
    goto L_160aafa;
L_160aafa:
    R(13) = LDS64((R(4)+0x650ull));
    goto L_160ab02;
L_160ab02:
    R(11) = (R(4)+0x620ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_160ab60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_160ab60:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LDS64((R(4)+0x110ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(8);
    R(5) = R(2);
    R(3) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160ad0a; }
    goto L_160ab94;
L_160ab94:
    ST64((R(0)+0x8ull), R(14));
    R(14) = LDS64((R(4)+0x118ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLDS(0x1f6f2a0ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLDS(0x1f6f970ull, 16);
    goto L_160abf0;
L_160abf0:
    R(0) = LD64((R(11)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x7_ = XLD((R(0)+R(7)*4), 16);
    x0_ = x7_;
    x_PADDD(&x0_, x8_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160ac1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(4)+0x20ull);
    x6_ = XLD((R(6)+0xcull), 4);
    R(1) = (R(4)+0x30ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x0_ = x9_;
    x_PXOR(&x1_, XLDS((R(4)+0x30ull), 16));
    x_PADDD(&x7_, x11_);
    x2_ = x1_;
    x_SHUFPS(&x6_, x6_, 0);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    XSTS((R(4)+0x20ull), x7_, 16);
    x1_ = XLDS((R(4)+0x60ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x_PXOR(&x1_, x2_);
    x_PAND(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x0_ = XLD((R(6)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x6_, x0_);
    x_MULPS(&x2_, x10_);
    x_MULPS(&x6_, x2_);
    x_ADDPS(&x6_, x0_);
    R(4) -= 8; STS64(R(4), 0x160ac92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x2_ = XLD((R(5)+0xcull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_ADDPS(&x2_, x6_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x12_);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x160acc2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_160abf0; }
    goto L_160acc8;
L_160acc8:
    x12_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(14) = LDS64((R(4)+0xf0ull));
    goto L_160ad0a;
L_160ad0a:
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x18ull));
    R(5) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_160ad30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_160ad30:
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
    R(5) = R(2);
    R(3) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160b039; }
    goto L_160ad64;
L_160ad64:
    ST64((R(0)+0x8ull), R(14));
    R(14) = LDS64((R(4)+0x148ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    x_MINPS(&x12_, XLDS(0x1f6f7f0ull, 16));
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x14_ = XLDS(0x1f6ff10ull, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    x15_ = XLDS(0x1f6f1d0ull, 16);
    goto L_160add0;
L_160add0:
    R(0) = LD64((R(11)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x11_ = XLD((R(0)+R(7)*4), 16);
    x0_ = x11_;
    x_PADDD(&x0_, x14_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160adfcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x7_ = x13_;
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, x1_, 170);
    x_ANDNPS(&x9_, x0_);
    x_PSHUFD(&x0_, x1_, 85);
    x_MULPS(&x6_, x3_);
    x_ADDPS(&x6_, x4_);
    x_ANDPS(&x6_, x8_);
    x8_ = XLD((R(0)+0x90ull), 4);
    x_ORPS(&x9_, x6_);
    x_SHUFPS(&x8_, x8_, 0);
    x_PSHUFD(&x6_, x1_, 255);
    x_SUBPS(&x7_, x8_);
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x80ull), 16);
    x_PSHUFD(&x4_, x0_, 255);
    x_PSHUFD(&x3_, x0_, 170);
    x_MULPS(&x5_, x1_);
    x1_ = x7_;
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x2_ = x7_;
    R(2) = (R(4)+0x20ull);
    x_MULPS(&x2_, x1_);
    R(1) = (R(4)+0x30ull);
    x0_ = x13_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x2_, x3_);
    x_CMPPS(&x8_, x12_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_ADDPS(&x0_, x6_);
    x6_ = x8_;
    x_MULPS(&x7_, x2_);
    x_ANDNPS(&x6_, x0_);
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_PADDD(&x0_, x11_);
    x_ADDPS(&x7_, x4_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_ANDPS(&x7_, x8_);
    x_ORPS(&x6_, x7_);
    x_SUBPS(&x6_, x9_);
    x_MULPS(&x6_, x10_);
    x_ADDPS(&x6_, x9_);
    R(4) -= 8; STS64(R(4), 0x160afa3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xcull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_ADDPS(&x2_, x6_);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160afd6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160add0; }
    goto L_160afdc;
L_160afdc:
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
    goto L_160b039;
L_160b039:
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

void F_160b060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_160b060:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LDS64((R(4)+0x110ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(8);
    R(5) = R(2);
    R(3) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160b25f; }
    goto L_160b094;
L_160b094:
    ST64((R(0)+0x8ull), R(14));
    R(14) = LDS64((R(4)+0x118ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLDS(0x1f6f2a0ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLDS(0x1f6f970ull, 16);
    goto L_160b0f0;
L_160b0f0:
    R(0) = LD64((R(11)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x6_ = XLD((R(0)+R(7)*4), 16);
    x0_ = x6_;
    x_PADDD(&x0_, x10_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160b11aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(4)+0x20ull);
    x7_ = XLD((R(6)+0xcull), 4);
    R(1) = (R(4)+0x30ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x0_ = x8_;
    x_PXOR(&x1_, XLDS((R(4)+0x30ull), 16));
    x_PADDD(&x6_, x11_);
    x2_ = x1_;
    x_SHUFPS(&x7_, x7_, 0);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    XSTS((R(4)+0x20ull), x6_, 16);
    x1_ = XLDS((R(4)+0x60ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x_PXOR(&x1_, x2_);
    x_PAND(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x0_ = XLD((R(6)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x7_, x0_);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x7_, x2_);
    x_ADDPS(&x7_, x0_);
    R(4) -= 8; STS64(R(4), 0x160b192ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLDS((R(4)+0x30ull), 16);
    x0_ = x8_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x30ull), 16));
    x2_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x_PXOR(&x2_, x1_);
    x_PAND(&x0_, x2_);
    x2_ = XLD((R(5)+0xcull), 4);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(5)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x7_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x12_);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x160b217ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_160b0f0; }
    goto L_160b21d;
L_160b21d:
    x12_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(14) = LDS64((R(4)+0xf0ull));
    goto L_160b25f;
L_160b25f:
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x18ull));
    R(5) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_160b280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_160b280:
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
    R(5) = R(2);
    R(3) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160b5dd; }
    goto L_160b2b4;
L_160b2b4:
    ST64((R(0)+0x8ull), R(14));
    R(14) = LDS64((R(4)+0x148ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    x_MINPS(&x12_, XLDS(0x1f6f7f0ull, 16));
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x14_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    x15_ = XLDS(0x1f6f310ull, 16);
    goto L_160b320;
L_160b320:
    R(0) = LD64((R(11)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x11_ = XLD((R(0)+R(7)*4), 16);
    x0_ = x11_;
    x_PADDD(&x0_, XLDS(0x1f6ff10ull, 16));
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160b34full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)+0x10ull));
    x0_ = x14_;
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
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, x13_);
    x_CMPPS(&x8_, x12_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x9_ = x8_;
    x_MULPS(&x10_, x15_);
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
    R(2) = (R(4)+0x20ull);
    x_MULPS(&x2_, x1_);
    R(1) = (R(4)+0x30ull);
    x0_ = x13_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x2_, x3_);
    x_CMPPS(&x8_, x12_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_ADDPS(&x0_, x7_);
    x7_ = x8_;
    x_MULPS(&x6_, x2_);
    x_ANDNPS(&x7_, x0_);
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_PADDD(&x0_, x11_);
    x_ADDPS(&x6_, x4_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_ANDPS(&x6_, x8_);
    x_ORPS(&x7_, x6_);
    x_SUBPS(&x7_, x9_);
    x_MULPS(&x7_, x10_);
    x_ADDPS(&x7_, x9_);
    R(4) -= 8; STS64(R(4), 0x160b4f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x30ull), 16);
    x0_ = x14_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x30ull), 16));
    x2_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x_PXOR(&x2_, x1_);
    x_PAND(&x0_, x2_);
    x2_ = XLD((R(5)+0xcull), 4);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(5)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x1_, x15_);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x2_, x0_);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160b57aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160b320; }
    goto L_160b580;
L_160b580:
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
    goto L_160b5dd;
L_160b5dd:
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

void F_160b600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_160b600:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LDS64((R(4)+0x160ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(8);
    R(5) = R(2);
    R(3) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160b833; }
    goto L_160b634;
L_160b634:
    ST64((R(0)+0x8ull), R(14));
    R(14) = LDS64((R(4)+0x168ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x0_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLDS(0x1f6f2a0ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x13_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x15_ = XLDS(0x1f6f460ull, 16);
    x_SHUFPS(&x8_, x8_, 0);
    goto L_160b6c0;
L_160b6c0:
    R(0) = LD64((R(11)+0x380ull));
    R(2) = (R(4)+0x20ull);
    x0_ = x10_;
    R(1) = (R(4)+0x50ull);
    x6_ = XLD((R(0)+R(7)*4), 16);
    x_PADDD(&x0_, x6_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160b6eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = XLD((R(6)+0xcull), 4);
    R(2) = (R(4)+0x20ull);
    x0_ = x11_;
    x_SHUFPS(&x7_, x7_, 0);
    x_PADDD(&x0_, x6_);
    R(1) = (R(4)+0x50ull);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160b711ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (R(4)+0x20ull);
    R(0) = LD64((R(11)+0x3c0ull));
    R(8) = (R(4)+0x30ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(1) = (R(4)+0x40ull);
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    R(2) = R(5);
    x2_ = x1_;
    x3_ = XLD((R(0)+R(7)*4), 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x_MULPS(&x3_, x15_);
    x1_ = XLDS((R(4)+0x80ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x80ull), 16));
    x_PXOR(&x1_, x2_);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MAXPS(&x3_, x14_);
    x_MULPS(&x0_, x13_);
    x_MULPS(&x3_, x8_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x9_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x30ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x160b7a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDPS(&x7_, XLD((R(0)), 16));
    x_CVTPS2DQ(&x0_, x7_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x9_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x7_, x1_);
    XST((R(14)+R(7)*4), x7_, 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160b7cdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160b6c0; }
    goto L_160b7d3;
L_160b7d3:
    x15_ = XLDS((R(4)+0x90ull), 16);
    x14_ = XLDS((R(4)+0xa0ull), 16);
    x13_ = XLDS((R(4)+0xb0ull), 16);
    x12_ = XLDS((R(4)+0xc0ull), 16);
    x11_ = XLDS((R(4)+0xd0ull), 16);
    x10_ = XLDS((R(4)+0xe0ull), 16);
    x9_ = XLDS((R(4)+0xf0ull), 16);
    x8_ = XLDS((R(4)+0x100ull), 16);
    x7_ = XLDS((R(4)+0x110ull), 16);
    x6_ = XLDS((R(4)+0x120ull), 16);
    R(14) = LDS64((R(4)+0x140ull));
    goto L_160b833;
L_160b833:
    R(11) = (R(4)+0x130ull);
    R(3) = LD64((R(11)+0x18ull));
    R(5) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_160b850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_160b850:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LDS64((R(4)+0x160ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(8);
    R(5) = R(2);
    R(3) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160bada; }
    goto L_160b884;
L_160b884:
    ST64((R(0)+0x8ull), R(14));
    R(14) = LDS64((R(4)+0x168ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x0_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x13_ = XLDS(0x1f6f2a0ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x15_ = XLDS(0x1f6f460ull, 16);
    x_SHUFPS(&x8_, x8_, 0);
    goto L_160b910;
L_160b910:
    R(0) = LD64((R(11)+0x380ull));
    R(2) = (R(4)+0x20ull);
    x0_ = x12_;
    R(1) = (R(4)+0x50ull);
    x6_ = XLD((R(0)+R(7)*4), 16);
    x_PADDD(&x0_, x6_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160b93aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(2) = (R(4)+0x20ull);
    x0_ = XLD((R(6)+0x8ull), 4);
    R(1) = (R(4)+0x50ull);
    x7_ = XLD((R(6)+0xcull), 4);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    x2_ = x1_;
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x_SHUFPS(&x7_, x7_, 0);
    x1_ = XLDS((R(4)+0x80ull), 16);
    x_SUBPS(&x7_, x0_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x80ull), 16));
    x_PXOR(&x2_, x1_);
    x_PAND(&x2_, x9_);
    x_CVTDQ2PS(&x1_, x2_);
    x_MULPS(&x1_, x10_);
    x_MULPS(&x7_, x1_);
    x_ADDPS(&x7_, x0_);
    x0_ = x13_;
    x_PADDD(&x0_, x6_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160b9b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (R(4)+0x20ull);
    R(0) = LD64((R(11)+0x3c0ull));
    R(8) = (R(4)+0x30ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(1) = (R(4)+0x40ull);
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    R(2) = R(5);
    x2_ = x1_;
    x3_ = XLD((R(0)+R(7)*4), 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x_MULPS(&x3_, x15_);
    x1_ = XLDS((R(4)+0x80ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x80ull), 16));
    x_PXOR(&x2_, x1_);
    x_PAND(&x2_, x9_);
    x_CVTDQ2PS(&x0_, x2_);
    x_MAXPS(&x3_, x14_);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x3_, x8_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x11_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x30ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x160ba4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDPS(&x7_, XLD((R(0)), 16));
    x_CVTPS2DQ(&x0_, x7_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x7_, x1_);
    XST((R(14)+R(7)*4), x7_, 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160ba74ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160b910; }
    goto L_160ba7a;
L_160ba7a:
    x15_ = XLDS((R(4)+0x90ull), 16);
    x14_ = XLDS((R(4)+0xa0ull), 16);
    x13_ = XLDS((R(4)+0xb0ull), 16);
    x12_ = XLDS((R(4)+0xc0ull), 16);
    x11_ = XLDS((R(4)+0xd0ull), 16);
    x10_ = XLDS((R(4)+0xe0ull), 16);
    x9_ = XLDS((R(4)+0xf0ull), 16);
    x8_ = XLDS((R(4)+0x100ull), 16);
    x7_ = XLDS((R(4)+0x110ull), 16);
    x6_ = XLDS((R(4)+0x120ull), 16);
    R(14) = LDS64((R(4)+0x140ull));
    goto L_160bada;
L_160bada:
    R(11) = (R(4)+0x130ull);
    R(3) = LD64((R(11)+0x18ull));
    R(5) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_160bb00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_160bb00:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LDS64((R(4)+0x160ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(8);
    R(5) = R(2);
    R(3) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160bea3; }
    goto L_160bb34;
L_160bb34:
    ST64((R(0)+0x8ull), R(14));
    R(14) = LDS64((R(4)+0x168ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = x0_;
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    x_MINPS(&x13_, XLDS(0x1f6f7f0ull, 16));
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x15_ = XLDS(0x1f6f1d0ull, 16);
    x_SHUFPS(&x12_, x12_, 0);
    goto L_160bba2;
L_160bba2:
    R(0) = LD64((R(11)+0x380ull));
    R(2) = (R(4)+0x20ull);
    x0_ = XLDS(0x1f6ff10ull, 16);
    R(1) = (R(4)+0x50ull);
    x11_ = XLD((R(0)+R(7)*4), 16);
    x_PADDD(&x0_, x11_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160bbd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)+0x10ull));
    x5_ = x14_;
    x1_ = XLDS((R(4)+0x50ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    x0_ = XLD((R(0)+0x70ull), 16);
    x2_ = x1_;
    x8_ = XLD((R(0)+0x90ull), 4);
    x_PSHUFD(&x3_, x0_, 170);
    x_PSHUFD(&x7_, x0_, 255);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x_SHUFPS(&x8_, x8_, 0);
    x1_ = XLDS((R(4)+0x80ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x80ull), 16));
    x_PXOR(&x2_, x1_);
    x1_ = x14_;
    x_PAND(&x2_, x15_);
    x_CVTDQ2PS(&x10_, x2_);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x10_, x6_);
    x6_ = x14_;
    x_SUBPS(&x6_, x8_);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x8_, x13_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x9_ = x8_;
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
    x0_ = x14_;
    x_MULPS(&x0_, x5_);
    x5_ = x14_;
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x0_, x7_);
    x_PSHUFD(&x7_, x1_, 255);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, x1_, 170);
    x_ANDNPS(&x9_, x0_);
    x_PSHUFD(&x0_, x1_, 85);
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, x14_);
    x_MULPS(&x3_, x6_);
    x6_ = x14_;
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x5_, x1_);
    x1_ = XLD((R(0)+0x80ull), 16);
    x_ANDPS(&x3_, x8_);
    x8_ = XLD((R(0)+0x90ull), 4);
    x_ORPS(&x9_, x3_);
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x6_, x8_);
    x_PSHUFD(&x3_, x1_, 0);
    x_PSHUFD(&x0_, x1_, 85);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, x1_, 170);
    x_PSHUFD(&x4_, x1_, 255);
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x3_, x6_);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x50ull);
    x0_ = x14_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x3_, x4_);
    x_CMPPS(&x8_, x13_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_ADDPS(&x0_, x7_);
    x7_ = x8_;
    x_ANDPS(&x3_, x8_);
    x_ANDNPS(&x7_, x0_);
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_ORPS(&x7_, x3_);
    x_PADDD(&x0_, x11_);
    x_SUBPS(&x7_, x9_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_MULPS(&x7_, x10_);
    x_ADDPS(&x7_, x9_);
    R(4) -= 8; STS64(R(4), 0x160bd70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (R(4)+0x20ull);
    R(0) = LD64((R(11)+0x3c0ull));
    R(8) = (R(4)+0x30ull);
    x6_ = XLDS(0x1f6f310ull, 16);
    R(1) = (R(4)+0x40ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(2) = R(5);
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    x3_ = XLD((R(0)+R(7)*4), 16);
    x2_ = x1_;
    x_MULPS(&x3_, XLDS(0x1f6f460ull, 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLDS((R(4)+0x80ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x80ull), 16));
    x_PXOR(&x2_, x1_);
    x_PAND(&x2_, x15_);
    x_CVTDQ2PS(&x0_, x2_);
    x_MULPS(&x0_, x6_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x_MAXPS(&x3_, x0_);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x30ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x160be13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x7_, XLD((R(0)), 16));
    x_CVTPS2DQ(&x0_, x7_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x7_, x1_);
    XST((R(14)+R(7)*4), x7_, 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160be3dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160bba2; }
    goto L_160be43;
L_160be43:
    x15_ = XLDS((R(4)+0x90ull), 16);
    x14_ = XLDS((R(4)+0xa0ull), 16);
    x13_ = XLDS((R(4)+0xb0ull), 16);
    x12_ = XLDS((R(4)+0xc0ull), 16);
    x11_ = XLDS((R(4)+0xd0ull), 16);
    x10_ = XLDS((R(4)+0xe0ull), 16);
    x9_ = XLDS((R(4)+0xf0ull), 16);
    x8_ = XLDS((R(4)+0x100ull), 16);
    x7_ = XLDS((R(4)+0x110ull), 16);
    x6_ = XLDS((R(4)+0x120ull), 16);
    R(14) = LDS64((R(4)+0x140ull));
    goto L_160bea3;
L_160bea3:
    R(11) = (R(4)+0x130ull);
    R(3) = LD64((R(11)+0x18ull));
    R(5) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_160bec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_160bec0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x170ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(8);
    R(14) = R(2);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160c187; }
    goto L_160bef3;
L_160bef3:
    ST64((R(0)+0x8ull), R(15));
    R(15) = LDS64((R(4)+0x178ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = x0_;
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    x_MINPS(&x11_, XLDS(0x1f6f7f0ull, 16));
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = XLDS(0x1f6f2a0ull, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_160bf70;
L_160bf70:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    x0_ = x14_;
    R(1) = (R(4)+0x50ull);
    x9_ = XLD((R(0)+R(6)*4), 16);
    x_PADDD(&x0_, x9_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160bf9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x18ull));
    R(2) = (R(4)+0x20ull);
    x1_ = x12_;
    R(1) = (R(4)+0x50ull);
    x5_ = x12_;
    x6_ = x12_;
    x0_ = XLD((R(11)+0x70ull), 16);
    x8_ = XLD((R(11)+0x90ull), 4);
    x_PSHUFD(&x3_, x0_, 170);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x7_, x0_, 255);
    x_PSHUFD(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(11)+0x80ull), 16);
    x_PSHUFD(&x4_, x0_, 255);
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x6_, x8_);
    x_ADDPS(&x1_, x2_);
    x_PSHUFD(&x2_, x0_, 170);
    x_CMPPS(&x8_, x11_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x1_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 0);
    x_ADDPS(&x5_, x3_);
    x3_ = x6_;
    x_MULPS(&x3_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x0_, x7_);
    x7_ = x8_;
    x_MULPS(&x3_, x6_);
    x_ANDNPS(&x7_, x0_);
    x0_ = x15_;
    x_PADDD(&x0_, x9_);
    x_ADDPS(&x3_, x2_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x3_, x4_);
    x_ANDPS(&x3_, x8_);
    x_ORPS(&x7_, x3_);
    R(4) -= 8; STS64(R(4), 0x160c056ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (R(4)+0x20ull);
    R(0) = LD64((R(3)+0x3c0ull));
    x0_ = XLDS(0x1f6f1d0ull, 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    x3_ = XLD((R(0)+R(6)*4), 16);
    x2_ = x1_;
    x_MULPS(&x3_, XLDS(0x1f6f460ull, 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLDS((R(4)+0x80ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x80ull), 16));
    x_PXOR(&x2_, x1_);
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x1_, XLDS(0x1f6f310ull, 16));
    x_MAXPS(&x3_, x0_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x13_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x30ull), x3_, 16);
    R(8) = (R(4)+0x30ull);
    R(2) = R(14);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x160c0faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x7_, XLD((R(0)), 16));
    x_CVTPS2DQ(&x0_, x7_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x13_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x7_, x1_);
    XST((R(15)+R(6)*4), x7_, 16);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160c121ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160bf70; }
    goto L_160c127;
L_160c127:
    x15_ = XLDS((R(4)+0x90ull), 16);
    x14_ = XLDS((R(4)+0xa0ull), 16);
    x13_ = XLDS((R(4)+0xb0ull), 16);
    x12_ = XLDS((R(4)+0xc0ull), 16);
    x11_ = XLDS((R(4)+0xd0ull), 16);
    x10_ = XLDS((R(4)+0xe0ull), 16);
    x9_ = XLDS((R(4)+0xf0ull), 16);
    x8_ = XLDS((R(4)+0x100ull), 16);
    x7_ = XLDS((R(4)+0x110ull), 16);
    x6_ = XLDS((R(4)+0x120ull), 16);
    R(15) = LDS64((R(4)+0x150ull));
    goto L_160c187;
L_160c187:
    R(11) = (R(4)+0x130ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_160c1a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_160c1a0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x180ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(8);
    R(14) = R(2);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160c429; }
    goto L_160c1d3;
L_160c1d3:
    ST64((R(0)+0x8ull), R(15));
    x_XORPS(&x1_, x1_);
    R(15) = LDS64((R(4)+0x188ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = x0_;
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLDS(0x1f6f2a0ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    x_SHUFPS(&x7_, x7_, 0);
    goto L_160c260;
L_160c260:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    x0_ = x11_;
    R(1) = (R(4)+0x60ull);
    x6_ = XLD((R(0)+R(6)*4), 16);
    x_PADDD(&x0_, x6_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160c28aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS((R(4)+0x60ull), 16);
    R(9) = (R(4)+0x20ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(8) = (R(4)+0x30ull);
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    R(1) = (R(4)+0x50ull);
    x2_ = x1_;
    R(2) = R(5);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLDS((R(4)+0x90ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x90ull), 16));
    x_PXOR(&x2_, x1_);
    x_PAND(&x2_, x8_);
    x_CVTDQ2PS(&x0_, x2_);
    x_MULPS(&x0_, x9_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160c2ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = x12_;
    R(2) = (R(4)+0x20ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(4)+0x60ull);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160c309ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS((R(4)+0x60ull), 16);
    R(9) = (R(4)+0x20ull);
    R(0) = LD64((R(3)+0x3c0ull));
    R(8) = (R(4)+0x40ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(1) = (R(4)+0xa0ull);
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    R(2) = R(14);
    x2_ = x1_;
    x3_ = XLD((R(0)+R(6)*4), 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x_MULPS(&x3_, x14_);
    x1_ = XLDS((R(4)+0x90ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x90ull), 16));
    x_PXOR(&x1_, x2_);
    x_PAND(&x1_, x8_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MAXPS(&x3_, x13_);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x3_, x7_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x10_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x40ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x160c3a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x2_, XLD((R(0)), 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x10_);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x160c3ccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_160c260; }
    goto L_160c3d2;
L_160c3d2:
    x14_ = XLDS((R(4)+0xb0ull), 16);
    x13_ = XLDS((R(4)+0xc0ull), 16);
    x12_ = XLDS((R(4)+0xd0ull), 16);
    x11_ = XLDS((R(4)+0xe0ull), 16);
    x10_ = XLDS((R(4)+0xf0ull), 16);
    x9_ = XLDS((R(4)+0x100ull), 16);
    x8_ = XLDS((R(4)+0x110ull), 16);
    x7_ = XLDS((R(4)+0x120ull), 16);
    x6_ = XLDS((R(4)+0x130ull), 16);
    R(15) = LDS64((R(4)+0x160ull));
    goto L_160c429;
L_160c429:
    R(11) = (R(4)+0x140ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_160c450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_160c450:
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
    R(7) = LDS64((R(4)+0x140ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(8);
    R(14) = R(2);
    R(6) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160c609; }
    goto L_160c483;
L_160c483:
    ST64((R(0)+0x8ull), R(15));
    R(15) = LDS64((R(4)+0x148ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = x0_;
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLDS(0x1f6f2a0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLDS(0x1f6f460ull, 16);
    x_SHUFPS(&x8_, x8_, 0);
    goto L_160c4f0;
L_160c4f0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x40ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x0_ = x6_;
    x_PADDD(&x0_, x10_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160c51aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = XLD((R(5)+0xcull), 4);
    R(2) = (R(4)+0x20ull);
    x_PADDD(&x6_, x11_);
    x_SHUFPS(&x7_, x7_, 0);
    R(1) = (R(4)+0x40ull);
    XSTS((R(4)+0x20ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x160c53dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(11) = LD64((R(7)+0x3c0ull));
    R(8) = (R(4)+0x20ull);
    R(1) = LD64((R(14)+0x18ull));
    R(2) = (R(4)+0x30ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x3_ = XLD((R(11)+R(3)*4), 16);
    x_MULPS(&x3_, x13_);
    x_MAXPS(&x3_, x12_);
    x_MULPS(&x3_, x8_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x9_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x20ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x160c589ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x2_, x7_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x9_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(15)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x160c5b5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_160c4f0; }
    goto L_160c5bb;
L_160c5bb:
    x13_ = XLDS((R(4)+0x80ull), 16);
    x12_ = XLDS((R(4)+0x90ull), 16);
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    R(15) = LDS64((R(4)+0x120ull));
    goto L_160c609;
L_160c609:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_160c630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_160c630:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x160ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(8);
    R(14) = R(2);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160c870; }
    goto L_160c663;
L_160c663:
    ST64((R(0)+0x8ull), R(15));
    R(15) = LDS64((R(4)+0x168ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = x0_;
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLDS(0x1f6f2a0ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = XLDS(0x1f6f460ull, 16);
    x_SHUFPS(&x8_, x8_, 0);
    goto L_160c6f0;
L_160c6f0:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x40ull);
    x7_ = XLD((R(0)+R(6)*4), 16);
    x0_ = x7_;
    x_PADDD(&x0_, x10_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160c71aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS((R(4)+0x40ull), 16);
    R(2) = (R(4)+0x20ull);
    x6_ = XLD((R(5)+0xcull), 4);
    R(1) = (R(4)+0x40ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x0_ = x11_;
    x_PXOR(&x1_, XLDS((R(4)+0x40ull), 16));
    x_PADDD(&x7_, x13_);
    x2_ = x1_;
    x_SHUFPS(&x6_, x6_, 0);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    XSTS((R(4)+0x20ull), x7_, 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x70ull), 16));
    x_PXOR(&x1_, x2_);
    x_PAND(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x0_ = XLD((R(5)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x6_, x0_);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x6_, x2_);
    x_ADDPS(&x6_, x0_);
    R(4) -= 8; STS64(R(4), 0x160c792ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(11) = LD64((R(3)+0x3c0ull));
    R(8) = (R(4)+0x20ull);
    R(1) = LD64((R(14)+0x18ull));
    R(2) = (R(4)+0x30ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x3_ = XLD((R(11)+R(6)*4), 16);
    x_MULPS(&x3_, x15_);
    x_MAXPS(&x3_, x14_);
    x_MULPS(&x3_, x8_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x9_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x20ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x160c7deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x2_, x6_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x9_);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160c80aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160c6f0; }
    goto L_160c810;
L_160c810:
    x15_ = XLDS((R(4)+0x80ull), 16);
    x14_ = XLDS((R(4)+0x90ull), 16);
    x13_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    x6_ = XLDS((R(4)+0x110ull), 16);
    R(15) = LDS64((R(4)+0x140ull));
    goto L_160c870;
L_160c870:
    R(11) = (R(4)+0x120ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_160c890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_160c890:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x160ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(8);
    R(14) = R(2);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160cbec; }
    goto L_160c8c3;
L_160c8c3:
    ST64((R(0)+0x8ull), R(15));
    R(15) = LDS64((R(4)+0x168ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = x0_;
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    x_MINPS(&x13_, XLDS(0x1f6f7f0ull, 16));
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = XLDS(0x1f6f970ull, 16);
    x_SHUFPS(&x12_, x12_, 0);
    goto L_160c930;
L_160c930:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x40ull);
    x11_ = XLD((R(0)+R(6)*4), 16);
    x0_ = x11_;
    x_PADDD(&x0_, XLDS(0x1f6ff10ull, 16));
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160c95full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x10ull));
    x5_ = x14_;
    x1_ = XLDS((R(4)+0x40ull), 16);
    x6_ = x14_;
    x0_ = XLDS(0x1f6f1d0ull, 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x40ull), 16));
    x8_ = XLD((R(0)+0x90ull), 4);
    x2_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x_SHUFPS(&x8_, x8_, 0);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x_SUBPS(&x6_, x8_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x70ull), 16));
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
    x_MULPS(&x1_, x14_);
    x_CMPPS(&x8_, x13_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x9_ = x8_;
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x5_, x1_);
    x1_ = XLD((R(0)+0x80ull), 16);
    R(0) = LD64((R(5)+0x18ull));
    x_PSHUFD(&x4_, x1_, 255);
    x_PSHUFD(&x0_, x1_, 85);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, x1_, 170);
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x1_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x5_);
    x5_ = x14_;
    x_MULPS(&x3_, x1_);
    x1_ = XLD((R(0)+0x70ull), 16);
    x_ADDPS(&x0_, x7_);
    x_PSHUFD(&x7_, x1_, 255);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, x1_, 170);
    x_ANDNPS(&x9_, x0_);
    x_PSHUFD(&x0_, x1_, 85);
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, x14_);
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
    x6_ = x14_;
    x_SUBPS(&x6_, x8_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 0);
    x1_ = x6_;
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x2_ = x6_;
    R(2) = (R(4)+0x20ull);
    x_MULPS(&x2_, x1_);
    R(1) = (R(4)+0x40ull);
    x0_ = x14_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x2_, x3_);
    x_CMPPS(&x8_, x13_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_ADDPS(&x0_, x7_);
    x7_ = x8_;
    x_MULPS(&x6_, x2_);
    x_ANDNPS(&x7_, x0_);
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_PADDD(&x0_, x11_);
    x_ADDPS(&x6_, x4_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_ANDPS(&x6_, x8_);
    x_ORPS(&x7_, x6_);
    x_SUBPS(&x7_, x9_);
    x_MULPS(&x7_, x10_);
    x_ADDPS(&x7_, x9_);
    R(4) -= 8; STS64(R(4), 0x160cb09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(3)+0x3c0ull));
    R(8) = (R(4)+0x20ull);
    R(1) = LD64((R(14)+0x18ull));
    R(2) = (R(4)+0x30ull);
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x3_ = XLD((R(11)+R(6)*4), 16);
    x_MULPS(&x3_, XLDS(0x1f6f460ull, 16));
    x_MAXPS(&x3_, x0_);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x15_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x20ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x160cb5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x30ull), 16);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160cb86ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160c930; }
    goto L_160cb8c;
L_160cb8c:
    x15_ = XLDS((R(4)+0x80ull), 16);
    x14_ = XLDS((R(4)+0x90ull), 16);
    x13_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    x6_ = XLDS((R(4)+0x110ull), 16);
    R(15) = LDS64((R(4)+0x140ull));
    goto L_160cbec;
L_160cbec:
    R(11) = (R(4)+0x120ull);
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

void F_160cc10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_160cc10:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x160ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(8);
    R(14) = R(2);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160ce83; }
    goto L_160cc43;
L_160cc43:
    ST64((R(0)+0x8ull), R(15));
    R(15) = LDS64((R(4)+0x168ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = x0_;
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    x_MINPS(&x11_, XLDS(0x1f6f7f0ull, 16));
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = XLDS(0x1f6f2a0ull, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_160ccc0;
L_160ccc0:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x40ull);
    x9_ = XLD((R(0)+R(6)*4), 16);
    x0_ = x9_;
    x_PADDD(&x0_, x14_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160ccecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x18ull));
    R(2) = (R(4)+0x20ull);
    x5_ = x12_;
    R(1) = (R(4)+0x40ull);
    x1_ = XLD((R(11)+0x70ull), 16);
    x8_ = XLD((R(11)+0x90ull), 4);
    x_PSHUFD(&x0_, x1_, 85);
    x_PSHUFD(&x2_, x1_, 170);
    x_PSHUFD(&x6_, x1_, 255);
    x_PSHUFD(&x7_, x1_, 0);
    x_MULPS(&x7_, x12_);
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x5_, x8_);
    x_CMPPS(&x8_, x11_, 2);
    x_ADDPS(&x7_, x0_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x0_ = XLD((R(11)+0x80ull), 16);
    x_PSHUFD(&x4_, x0_, 255);
    x_PSHUFD(&x3_, x0_, 170);
    x1_ = x5_;
    x_MULPS(&x7_, x12_);
    x_ADDPS(&x7_, x2_);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_MULPS(&x7_, x12_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x7_, x6_);
    x6_ = x8_;
    x_MULPS(&x0_, x1_);
    x_ANDNPS(&x6_, x7_);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x5_, x0_);
    x0_ = x15_;
    x_PADDD(&x0_, x9_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_ANDPS(&x5_, x8_);
    x_ORPS(&x6_, x5_);
    R(4) -= 8; STS64(R(4), 0x160cda0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(3)+0x3c0ull));
    R(8) = (R(4)+0x20ull);
    R(1) = LD64((R(14)+0x18ull));
    R(2) = (R(4)+0x30ull);
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x3_ = XLD((R(11)+R(6)*4), 16);
    x_MULPS(&x3_, XLDS(0x1f6f460ull, 16));
    x_MAXPS(&x3_, x0_);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x13_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x20ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x160cdf1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x2_, x6_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x13_);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160ce1dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160ccc0; }
    goto L_160ce23;
L_160ce23:
    x15_ = XLDS((R(4)+0x80ull), 16);
    x14_ = XLDS((R(4)+0x90ull), 16);
    x13_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    x6_ = XLDS((R(4)+0x110ull), 16);
    R(15) = LDS64((R(4)+0x140ull));
    goto L_160ce83;
L_160ce83:
    R(11) = (R(4)+0x120ull);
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

void F_160cea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_160cea0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x170ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(8);
    R(14) = R(2);
    x1_ = x0_;
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160d0e3; }
    goto L_160ced6;
L_160ced6:
    ST64((R(0)+0x8ull), R(15));
    x_XORPS(&x0_, x0_);
    R(15) = LDS64((R(4)+0x178ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = x1_;
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLDS(0x1f6f2a0ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x_SHUFPS(&x7_, x7_, 0);
    goto L_160cf60;
L_160cf60:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x60ull);
    x6_ = XLD((R(0)+R(6)*4), 16);
    x0_ = x6_;
    x_PADDD(&x0_, x9_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160cf8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS((R(4)+0x60ull), 16);
    R(9) = (R(4)+0x20ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(8) = (R(4)+0x30ull);
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    R(1) = (R(4)+0x50ull);
    x2_ = x1_;
    x0_ = x10_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    R(2) = R(5);
    x_PXOR(&x2_, x1_);
    x1_ = XLDS((R(4)+0x90ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x90ull), 16));
    x_PXOR(&x1_, x2_);
    x_PAND(&x0_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x11_);
    XSTS((R(4)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x160cfefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = x12_;
    R(2) = (R(4)+0x20ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(4)+0x60ull);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160d00dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(11) = LD64((R(3)+0x3c0ull));
    R(8) = (R(4)+0x20ull);
    R(1) = LD64((R(14)+0x18ull));
    R(2) = (R(4)+0x40ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x3_ = XLD((R(11)+R(6)*4), 16);
    x_MULPS(&x3_, x14_);
    x_MAXPS(&x3_, x13_);
    x_MULPS(&x3_, x7_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x8_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x20ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x160d058ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x2_, XLDS((R(4)+0x50ull), 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x8_);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x160d086ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_160cf60; }
    goto L_160d08c;
L_160d08c:
    x14_ = XLDS((R(4)+0xa0ull), 16);
    x13_ = XLDS((R(4)+0xb0ull), 16);
    x12_ = XLDS((R(4)+0xc0ull), 16);
    x11_ = XLDS((R(4)+0xd0ull), 16);
    x10_ = XLDS((R(4)+0xe0ull), 16);
    x9_ = XLDS((R(4)+0xf0ull), 16);
    x8_ = XLDS((R(4)+0x100ull), 16);
    x7_ = XLDS((R(4)+0x110ull), 16);
    x6_ = XLDS((R(4)+0x120ull), 16);
    R(15) = LDS64((R(4)+0x150ull));
    goto L_160d0e3;
L_160d0e3:
    R(11) = (R(4)+0x130ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_160d100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_160d100:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x170ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(8);
    R(14) = R(2);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160d338; }
    goto L_160d133;
L_160d133:
    ST64((R(0)+0x8ull), R(15));
    R(15) = LDS64((R(4)+0x178ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = x0_;
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLDS(0x1f6f2a0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = XLDS(0x1f6f460ull, 16);
    x_SHUFPS(&x8_, x8_, 0);
    goto L_160d1c0;
L_160d1c0:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x50ull);
    x6_ = XLD((R(0)+R(6)*4), 16);
    x0_ = x6_;
    x_PADDD(&x0_, x10_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160d1eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = XLD((R(5)+0xcull), 4);
    R(2) = (R(4)+0x20ull);
    x_PADDD(&x6_, x11_);
    x_SHUFPS(&x7_, x7_, 0);
    R(1) = (R(4)+0x50ull);
    XSTS((R(4)+0x20ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x160d20dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(3)+0x3c0ull));
    R(9) = (R(4)+0x20ull);
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(8) = (R(4)+0x30ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(1) = (R(4)+0x40ull);
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    x0_ = x12_;
    x3_ = XLD((R(0)+R(6)*4), 16);
    x2_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    R(2) = R(14);
    x_PXOR(&x2_, x1_);
    x_MULPS(&x3_, x15_);
    x1_ = XLDS((R(4)+0x80ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x80ull), 16));
    x_PXOR(&x2_, x1_);
    x_PAND(&x0_, x2_);
    x_MAXPS(&x3_, x14_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x3_, x8_);
    x_MULPS(&x1_, x13_);
    x_CVTPS2DQ(&x0_, x3_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x9_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x30ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x160d2a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x2_, x7_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x9_);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160d2d2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160d1c0; }
    goto L_160d2d8;
L_160d2d8:
    x15_ = XLDS((R(4)+0x90ull), 16);
    x14_ = XLDS((R(4)+0xa0ull), 16);
    x13_ = XLDS((R(4)+0xb0ull), 16);
    x12_ = XLDS((R(4)+0xc0ull), 16);
    x11_ = XLDS((R(4)+0xd0ull), 16);
    x10_ = XLDS((R(4)+0xe0ull), 16);
    x9_ = XLDS((R(4)+0xf0ull), 16);
    x8_ = XLDS((R(4)+0x100ull), 16);
    x7_ = XLDS((R(4)+0x110ull), 16);
    x6_ = XLDS((R(4)+0x120ull), 16);
    R(15) = LDS64((R(4)+0x150ull));
    goto L_160d338;
L_160d338:
    R(11) = (R(4)+0x130ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_160d350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_160d350:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x170ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(8);
    R(14) = R(2);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160d5e3; }
    goto L_160d383;
L_160d383:
    ST64((R(0)+0x8ull), R(15));
    R(15) = LDS64((R(4)+0x178ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = x0_;
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLDS(0x1f6f2a0ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = XLDS(0x1f6f460ull, 16);
    x_SHUFPS(&x8_, x8_, 0);
    goto L_160d410;
L_160d410:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x50ull);
    x6_ = XLD((R(0)+R(6)*4), 16);
    x0_ = x6_;
    x_PADDD(&x0_, x12_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160d43aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(2) = (R(4)+0x20ull);
    x7_ = XLD((R(5)+0xcull), 4);
    R(1) = (R(4)+0x50ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x0_ = x9_;
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    x_PADDD(&x6_, x13_);
    x2_ = x1_;
    x_SHUFPS(&x7_, x7_, 0);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    XSTS((R(4)+0x20ull), x6_, 16);
    x1_ = XLDS((R(4)+0x80ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x80ull), 16));
    x_PXOR(&x1_, x2_);
    x_PAND(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x0_ = XLD((R(5)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x7_, x0_);
    x_MULPS(&x2_, x10_);
    x_MULPS(&x7_, x2_);
    x_ADDPS(&x7_, x0_);
    R(4) -= 8; STS64(R(4), 0x160d4b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(3)+0x3c0ull));
    R(9) = (R(4)+0x20ull);
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(8) = (R(4)+0x30ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(1) = (R(4)+0x40ull);
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    x0_ = x9_;
    x3_ = XLD((R(0)+R(6)*4), 16);
    x2_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    R(2) = R(14);
    x_PXOR(&x2_, x1_);
    x_MULPS(&x3_, x15_);
    x1_ = XLDS((R(4)+0x80ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x80ull), 16));
    x_PXOR(&x2_, x1_);
    x_PAND(&x0_, x2_);
    x_MAXPS(&x3_, x14_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x3_, x8_);
    x_MULPS(&x1_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x11_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x30ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x160d551ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x2_, x7_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160d57dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160d410; }
    goto L_160d583;
L_160d583:
    x15_ = XLDS((R(4)+0x90ull), 16);
    x14_ = XLDS((R(4)+0xa0ull), 16);
    x13_ = XLDS((R(4)+0xb0ull), 16);
    x12_ = XLDS((R(4)+0xc0ull), 16);
    x11_ = XLDS((R(4)+0xd0ull), 16);
    x10_ = XLDS((R(4)+0xe0ull), 16);
    x9_ = XLDS((R(4)+0xf0ull), 16);
    x8_ = XLDS((R(4)+0x100ull), 16);
    x7_ = XLDS((R(4)+0x110ull), 16);
    x6_ = XLDS((R(4)+0x120ull), 16);
    R(15) = LDS64((R(4)+0x150ull));
    goto L_160d5e3;
L_160d5e3:
    R(11) = (R(4)+0x130ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_160d600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_160d600:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x170ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(8);
    R(14) = R(2);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160d9b8; }
    goto L_160d633;
L_160d633:
    ST64((R(0)+0x8ull), R(15));
    R(15) = LDS64((R(4)+0x178ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = x0_;
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    x_MINPS(&x13_, XLDS(0x1f6f7f0ull, 16));
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = XLDS(0x1f6f1d0ull, 16);
    x_SHUFPS(&x12_, x12_, 0);
    goto L_160d6a4;
L_160d6a4:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x50ull);
    x11_ = XLD((R(0)+R(6)*4), 16);
    x0_ = x11_;
    x_PADDD(&x0_, XLDS(0x1f6ff10ull, 16));
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160d6d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x10ull));
    x0_ = x15_;
    x1_ = XLDS((R(4)+0x50ull), 16);
    x5_ = x14_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    x8_ = XLD((R(0)+0x90ull), 4);
    x2_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x_SHUFPS(&x8_, x8_, 0);
    x1_ = XLDS((R(4)+0x80ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x80ull), 16));
    x_PXOR(&x1_, x2_);
    x_PAND(&x0_, x1_);
    x1_ = XLD((R(0)+0x70ull), 16);
    x_PSHUFD(&x7_, x1_, 255);
    x_PSHUFD(&x2_, x1_, 170);
    x_CVTDQ2PS(&x10_, x0_);
    x_PSHUFD(&x0_, x1_, 85);
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, x14_);
    x_MULPS(&x10_, x6_);
    x6_ = x14_;
    x_SUBPS(&x6_, x8_);
    x_ADDPS(&x1_, x0_);
    x_CMPPS(&x8_, x13_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x9_ = x8_;
    x3_ = x6_;
    x_MULPS(&x5_, x1_);
    x1_ = XLD((R(0)+0x80ull), 16);
    R(0) = LD64((R(5)+0x18ull));
    x_PSHUFD(&x4_, x1_, 255);
    x_PSHUFD(&x0_, x1_, 85);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, x1_, 170);
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x1_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x5_);
    x5_ = x14_;
    x_MULPS(&x3_, x1_);
    x1_ = XLD((R(0)+0x70ull), 16);
    x_ADDPS(&x0_, x7_);
    x_PSHUFD(&x7_, x1_, 255);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, x1_, 170);
    x_ANDNPS(&x9_, x0_);
    x_PSHUFD(&x0_, x1_, 85);
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, x14_);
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
    x6_ = x14_;
    x_SUBPS(&x6_, x8_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 0);
    x1_ = x6_;
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x2_ = x6_;
    R(2) = (R(4)+0x20ull);
    x_MULPS(&x2_, x1_);
    R(1) = (R(4)+0x50ull);
    x0_ = x14_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x2_, x3_);
    x_CMPPS(&x8_, x13_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_ADDPS(&x0_, x7_);
    x7_ = x8_;
    x_MULPS(&x6_, x2_);
    x_ANDNPS(&x7_, x0_);
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_PADDD(&x0_, x11_);
    x_ADDPS(&x6_, x4_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_ANDPS(&x6_, x8_);
    x_ORPS(&x7_, x6_);
    x_SUBPS(&x7_, x9_);
    x_MULPS(&x7_, x10_);
    x_ADDPS(&x7_, x9_);
    R(4) -= 8; STS64(R(4), 0x160d87cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (R(4)+0x20ull);
    R(0) = LD64((R(3)+0x3c0ull));
    R(8) = (R(4)+0x30ull);
    x6_ = XLDS(0x1f6f310ull, 16);
    R(1) = (R(4)+0x40ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x0_ = x15_;
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    R(2) = R(14);
    x3_ = XLD((R(0)+R(6)*4), 16);
    x2_ = x1_;
    x_MULPS(&x3_, XLDS(0x1f6f460ull, 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLDS((R(4)+0x80ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x80ull), 16));
    x_PXOR(&x2_, x1_);
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x1_, x6_);
    x_MAXPS(&x3_, x0_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x30ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x160d923ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x2_, x7_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLDS(0x1f6f970ull, 16));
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160d952ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160d6a4; }
    goto L_160d958;
L_160d958:
    x15_ = XLDS((R(4)+0x90ull), 16);
    x14_ = XLDS((R(4)+0xa0ull), 16);
    x13_ = XLDS((R(4)+0xb0ull), 16);
    x12_ = XLDS((R(4)+0xc0ull), 16);
    x11_ = XLDS((R(4)+0xd0ull), 16);
    x10_ = XLDS((R(4)+0xe0ull), 16);
    x9_ = XLDS((R(4)+0xf0ull), 16);
    x8_ = XLDS((R(4)+0x100ull), 16);
    x7_ = XLDS((R(4)+0x110ull), 16);
    x6_ = XLDS((R(4)+0x120ull), 16);
    R(15) = LDS64((R(4)+0x150ull));
    goto L_160d9b8;
L_160d9b8:
    R(11) = (R(4)+0x130ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_160d9d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_160d9d0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x170ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(8);
    R(14) = R(2);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160dc96; }
    goto L_160da03;
L_160da03:
    ST64((R(0)+0x8ull), R(15));
    R(15) = LDS64((R(4)+0x178ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = x0_;
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    x_MINPS(&x11_, XLDS(0x1f6f7f0ull, 16));
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = XLDS(0x1f6f2a0ull, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_160da80;
L_160da80:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x50ull);
    x9_ = XLD((R(0)+R(6)*4), 16);
    x0_ = x9_;
    x_PADDD(&x0_, x14_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160daacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x18ull));
    R(2) = (R(4)+0x20ull);
    x5_ = x12_;
    R(1) = (R(4)+0x50ull);
    x1_ = XLD((R(11)+0x70ull), 16);
    x8_ = XLD((R(11)+0x90ull), 4);
    x_PSHUFD(&x0_, x1_, 85);
    x_PSHUFD(&x2_, x1_, 170);
    x_PSHUFD(&x7_, x1_, 255);
    x_PSHUFD(&x6_, x1_, 0);
    x_MULPS(&x6_, x12_);
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x5_, x8_);
    x_CMPPS(&x8_, x11_, 2);
    x_ADDPS(&x6_, x0_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x0_ = XLD((R(11)+0x80ull), 16);
    x_PSHUFD(&x4_, x0_, 255);
    x_PSHUFD(&x3_, x0_, 170);
    x1_ = x5_;
    x_MULPS(&x6_, x12_);
    x_ADDPS(&x6_, x2_);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_MULPS(&x6_, x12_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x6_, x7_);
    x7_ = x8_;
    x_MULPS(&x0_, x1_);
    x_ANDNPS(&x7_, x6_);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x5_, x0_);
    x0_ = x15_;
    x_PADDD(&x0_, x9_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_ANDPS(&x5_, x8_);
    x_ORPS(&x7_, x5_);
    R(4) -= 8; STS64(R(4), 0x160db60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (R(4)+0x20ull);
    R(0) = LD64((R(3)+0x3c0ull));
    R(8) = (R(4)+0x30ull);
    x0_ = XLDS(0x1f6f1d0ull, 16);
    R(2) = R(14);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    x3_ = XLD((R(0)+R(6)*4), 16);
    x2_ = x1_;
    x_MULPS(&x3_, XLDS(0x1f6f460ull, 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLDS((R(4)+0x80ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x80ull), 16));
    x_PXOR(&x2_, x1_);
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x1_, XLDS(0x1f6f310ull, 16));
    x_MAXPS(&x3_, x0_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x13_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x30ull), x3_, 16);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x160dc04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x2_, x7_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x13_);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160dc30ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160da80; }
    goto L_160dc36;
L_160dc36:
    x15_ = XLDS((R(4)+0x90ull), 16);
    x14_ = XLDS((R(4)+0xa0ull), 16);
    x13_ = XLDS((R(4)+0xb0ull), 16);
    x12_ = XLDS((R(4)+0xc0ull), 16);
    x11_ = XLDS((R(4)+0xd0ull), 16);
    x10_ = XLDS((R(4)+0xe0ull), 16);
    x9_ = XLDS((R(4)+0xf0ull), 16);
    x8_ = XLDS((R(4)+0x100ull), 16);
    x7_ = XLDS((R(4)+0x110ull), 16);
    x6_ = XLDS((R(4)+0x120ull), 16);
    R(15) = LDS64((R(4)+0x150ull));
    goto L_160dc96;
L_160dc96:
    R(11) = (R(4)+0x130ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_160dcb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_160dcb0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa8ull);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x80ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(8);
    R(15) = R(2);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160df30; }
    goto L_160dceb;
L_160dceb:
    ST64((R(0)+0x8ull), R(12));
    x_XORPS(&x1_, x1_);
    R(12) = LD64((R(5)+0x88ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = x0_;
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLDS(0x1f6f2a0ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    x_SHUFPS(&x7_, x7_, 0);
    goto L_160dd70;
L_160dd70:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x70ull);
    x6_ = XLD((R(0)+R(6)*4), 16);
    x0_ = x6_;
    x_PADDD(&x0_, x11_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160dd9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS((R(4)+0x70ull), 16);
    R(9) = (R(4)+0x20ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(8) = (R(4)+0x30ull);
    x_PXOR(&x1_, XLDS((R(4)+0x70ull), 16));
    R(1) = (R(4)+0x60ull);
    x2_ = x1_;
    x0_ = x8_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    R(2) = R(14);
    x_PXOR(&x2_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_PXOR(&x1_, x2_);
    x_PAND(&x0_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XSTS((R(4)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x160ddf7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = x12_;
    R(2) = (R(4)+0x20ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(4)+0x70ull);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160de15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(3)+0x3c0ull));
    R(9) = (R(4)+0x20ull);
    x1_ = XLDS((R(4)+0x70ull), 16);
    R(8) = (R(4)+0x40ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(1) = (R(4)+0x50ull);
    x_PXOR(&x1_, XLDS((R(4)+0x70ull), 16));
    x0_ = x8_;
    x3_ = XLD((R(0)+R(6)*4), 16);
    x2_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    R(2) = R(15);
    x_PXOR(&x2_, x1_);
    x_MULPS(&x3_, x14_);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_PXOR(&x2_, x1_);
    x_PAND(&x0_, x2_);
    x_MAXPS(&x3_, x13_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x3_, x7_);
    x_MULPS(&x1_, x9_);
    x_CVTPS2DQ(&x0_, x3_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x10_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x40ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x160dea5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x2_, XLDS((R(4)+0x60ull), 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x10_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(12)+R(6)*4), x2_, 16);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x160ded3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_160dd70; }
    goto L_160ded9;
L_160ded9:
    x14_ = XLDS((R(4)+0xb0ull), 16);
    x13_ = XLDS((R(4)+0xc0ull), 16);
    x12_ = XLDS((R(4)+0xd0ull), 16);
    x11_ = XLDS((R(4)+0xe0ull), 16);
    x10_ = XLDS((R(4)+0xf0ull), 16);
    x9_ = XLDS((R(4)+0x100ull), 16);
    x8_ = XLDS((R(4)+0x110ull), 16);
    x7_ = XLDS((R(4)+0x120ull), 16);
    x6_ = XLDS((R(4)+0x130ull), 16);
    R(12) = LDS64((R(4)+0x160ull));
    goto L_160df30;
L_160df30:
    R(11) = (R(4)+0x140ull);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    R(7) = LD64((R(11)+0x38ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_160df50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_160df50:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LDS64((R(4)+0x100ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(9);
    R(5) = R(8);
    R(14) = R(1);
    R(7) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160e0c2; }
    goto L_160df86;
L_160df86:
    ST64((R(0)+0x8ull), R(15));
    R(15) = LDS64((R(4)+0x108ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = x9_;
    goto L_160dfc1;
L_160dfc1:
    R(0) = LD64((R(11)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160dfe6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(11)+0x100ull));
    x0_ = x8_;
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
    x2_ = x9_;
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x2_, x0_);
    x_MULPS(&x2_, XLD((R(14)), 16));
    x_ADDPS(&x2_, x6_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x10_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(15)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x160e08cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_160dfc1; }
    goto L_160e092;
L_160e092:
    x10_ = XLDS((R(4)+0x70ull), 16);
    x9_ = XLDS((R(4)+0x80ull), 16);
    x8_ = XLDS((R(4)+0x90ull), 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    R(15) = LDS64((R(4)+0xe0ull));
    goto L_160e0c2;
L_160e0c2:
    R(11) = (R(4)+0xc0ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_160e0e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_160e0e0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LDS64((R(4)+0x120ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(9);
    R(6) = R(8);
    R(14) = R(1);
    R(7) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160e2da; }
    goto L_160e116;
L_160e116:
    ST64((R(0)+0x8ull), R(15));
    R(15) = LDS64((R(4)+0x128ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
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
    XSTS((R(4)+0x70ull), x12_, 16);
    x12_ = x11_;
    goto L_160e170;
L_160e170:
    R(0) = LD64((R(11)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160e195ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(11)+0x100ull));
    x0_ = x8_;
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
    x_MULPS(&x2_, x9_);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x4_, x4_);
    x_MULPS(&x6_, x2_);
    x_PSHUFD(&x2_, XLD((R(5)), 16), 0);
    x_ADDPS(&x5_, x1_);
    x_ADDPS(&x6_, x0_);
    x0_ = x10_;
    x_ADDPS(&x5_, x4_);
    x_SQRTPS(&x1_, x5_);
    x_MULPS(&x1_, x2_);
    x2_ = x11_;
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x2_, x0_);
    x_MULPS(&x2_, XLD((R(14)), 16));
    x_ADDPS(&x2_, x6_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x12_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(15)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x160e292ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_160e170; }
    goto L_160e298;
L_160e298:
    x12_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(15) = LDS64((R(4)+0x100ull));
    goto L_160e2da;
L_160e2da:
    R(11) = (R(4)+0xe0ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_160e300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_160e300:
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
    R(11) = LDS64((R(4)+0x150ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(9);
    R(6) = R(8);
    R(14) = R(1);
    R(3) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160e65e; }
    goto L_160e336;
L_160e336:
    ST64((R(0)+0x8ull), R(15));
    R(15) = LDS64((R(4)+0x158ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    x_MINPS(&x11_, XLDS(0x1f6f7f0ull, 16));
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    x15_ = XLDS(0x1f6f310ull, 16);
    goto L_160e3b0;
L_160e3b0:
    R(0) = LD64((R(11)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_PADDD(&x0_, x13_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160e3d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)+0x10ull));
    x0_ = x14_;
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
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, x12_);
    x_CMPPS(&x8_, x11_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x9_ = x8_;
    x_MULPS(&x10_, x15_);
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
    R(8) = LD64((R(11)+0x100ull));
    x0_ = x12_;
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
    x_CMPPS(&x8_, x11_, 2);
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
    x_MULPS(&x2_, XLD((R(14)), 16));
    x_ADDPS(&x2_, x7_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(15)+R(7)*4), x2_, 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160e5fbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160e3b0; }
    goto L_160e601;
L_160e601:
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
    goto L_160e65e;
L_160e65e:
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

void F_160e680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_160e680:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x140ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(9);
    R(14) = R(8);
    R(15) = R(1);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160e8d6; }
    goto L_160e6bb;
L_160e6bb:
    ST64((R(0)+0x8ull), R(12));
    R(12) = LDS64((R(4)+0x148ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    x_MINPS(&x9_, XLDS(0x1f6f7f0ull, 16));
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x70ull), x14_, 16);
    x14_ = x13_;
    goto L_160e722;
L_160e722:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x0_ = XLD((R(0)+R(6)*4), 16);
    x_PADDD(&x0_, x11_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160e748ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(14)+0x18ull));
    x5_ = x10_;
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
    x0_ = x12_;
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
    x2_ = x13_;
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x2_, x0_);
    x_MULPS(&x2_, XLD((R(15)), 16));
    x_ADDPS(&x2_, x7_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x14_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(12)+R(6)*4), x2_, 16);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x160e87cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_160e722; }
    goto L_160e882;
L_160e882:
    x14_ = XLDS((R(4)+0x70ull), 16);
    x13_ = XLDS((R(4)+0x80ull), 16);
    x12_ = XLDS((R(4)+0x90ull), 16);
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    R(12) = LDS64((R(4)+0x120ull));
    goto L_160e8d6;
L_160e8d6:
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_160e900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_160e900:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x130ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(9);
    R(14) = R(8);
    R(15) = R(1);
    R(6) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160eaff; }
    goto L_160e93b;
L_160e93b:
    ST64((R(0)+0x8ull), R(12));
    x_XORPS(&x0_, x0_);
    R(12) = LDS64((R(4)+0x138ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = x10_;
    XSTS((R(4)+0x30ull), x0_, 16);
    goto L_160e993;
L_160e993:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x50ull);
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_PADDD(&x0_, x6_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160e9b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (R(4)+0x20ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(8) = (R(4)+0x30ull);
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    R(1) = (R(4)+0x40ull);
    x2_ = x1_;
    x0_ = x7_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    R(2) = R(14);
    x_PXOR(&x2_, x1_);
    x1_ = XLDS((R(4)+0x80ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x80ull), 16));
    x_PXOR(&x1_, x2_);
    x_PAND(&x0_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x8_);
    XSTS((R(4)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x160ea1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(3)+0x100ull));
    x0_ = x9_;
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
    x2_ = x10_;
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x2_, x0_);
    x_MULPS(&x2_, XLD((R(15)), 16));
    x_ADDPS(&x2_, XLDS((R(4)+0x40ull), 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(12)+R(7)*4), x2_, 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x160eabdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_160e993; }
    goto L_160eac3;
L_160eac3:
    x11_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(12) = LDS64((R(4)+0x110ull));
    goto L_160eaff;
L_160eaff:
    R(11) = (R(4)+0xf0ull);
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_160eb20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_160eb20:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LDS64((R(4)+0x120ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(9);
    R(6) = R(8);
    R(14) = R(1);
    R(7) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160ed16; }
    goto L_160eb56;
L_160eb56:
    ST64((R(0)+0x8ull), R(15));
    R(15) = LDS64((R(4)+0x128ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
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
    XSTS((R(4)+0x70ull), x12_, 16);
    x12_ = x11_;
    goto L_160ebb0;
L_160ebb0:
    R(0) = LD64((R(11)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160ebd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x_PAND(&x2_, x8_);
    x_CVTDQ2PS(&x1_, x2_);
    x_PSHUFD(&x2_, XLD((R(5)), 16), 0);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x6_, x1_);
    x1_ = XLD((R(8)+R(3)*4), 16);
    x_ADDPS(&x1_, XLD((R(0)+R(3)*4), 16));
    R(8) = LD64((R(11)+0xe0ull));
    x_ADDPS(&x6_, x0_);
    x0_ = x10_;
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
    x2_ = x11_;
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x2_, x0_);
    x_MULPS(&x2_, XLD((R(14)), 16));
    x_ADDPS(&x2_, x6_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x12_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(15)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x160ecceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_160ebb0; }
    goto L_160ecd4;
L_160ecd4:
    x12_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(15) = LDS64((R(4)+0x100ull));
    goto L_160ed16;
L_160ed16:
    R(11) = (R(4)+0xe0ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_160ed30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_160ed30:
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
    R(11) = LDS64((R(4)+0x150ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(9);
    R(6) = R(8);
    R(14) = R(1);
    R(3) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160f088; }
    goto L_160ed66;
L_160ed66:
    ST64((R(0)+0x8ull), R(15));
    R(15) = LDS64((R(4)+0x158ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    x_MINPS(&x11_, XLDS(0x1f6f7f0ull, 16));
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    x15_ = XLDS(0x1f6f310ull, 16);
    goto L_160ede0;
L_160ede0:
    R(0) = LD64((R(11)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_PADDD(&x0_, x13_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160ee06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)+0x10ull));
    x0_ = x14_;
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
    x_PXOR(&x2_, x1_);
    x1_ = x12_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x10_, x0_);
    x0_ = XLD((R(0)+0x70ull), 16);
    x_PSHUFD(&x3_, x0_, 170);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x7_, x0_, 255);
    x_PSHUFD(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x_CMPPS(&x8_, x11_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x9_ = x8_;
    x_MULPS(&x10_, x15_);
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
    x0_ = x12_;
    x_MULPS(&x0_, x5_);
    x5_ = x12_;
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x0_, x7_);
    x_PSHUFD(&x7_, x1_, 255);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, x1_, 170);
    x_ANDNPS(&x9_, x0_);
    x_PSHUFD(&x0_, x1_, 85);
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, x12_);
    x_MULPS(&x3_, x6_);
    x6_ = x12_;
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x5_, x1_);
    x1_ = XLD((R(0)+0x80ull), 16);
    x_ANDPS(&x3_, x8_);
    x8_ = XLD((R(0)+0x90ull), 4);
    x_ORPS(&x9_, x3_);
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x6_, x8_);
    x_PSHUFD(&x3_, x1_, 0);
    x_PSHUFD(&x0_, x1_, 85);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, x1_, 170);
    x_PSHUFD(&x4_, x1_, 255);
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x3_, x2_);
    R(8) = LD64((R(11)+0x100ull));
    x0_ = x12_;
    R(0) = LD64((R(11)+0xa0ull));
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
    x_CMPPS(&x8_, x11_, 2);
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
    x_MULPS(&x2_, XLD((R(14)), 16));
    x_ADDPS(&x2_, x7_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(15)+R(7)*4), x2_, 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160f025ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160ede0; }
    goto L_160f02b;
L_160f02b:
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
    goto L_160f088;
L_160f088:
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

void F_160f0a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_160f0a0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x140ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(9);
    R(14) = R(8);
    R(15) = R(1);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160f2fc; }
    goto L_160f0db;
L_160f0db:
    ST64((R(0)+0x8ull), R(12));
    R(12) = LDS64((R(4)+0x148ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    x_MINPS(&x9_, XLDS(0x1f6f7f0ull, 16));
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x70ull), x14_, 16);
    x14_ = x13_;
    goto L_160f142;
L_160f142:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    x0_ = XLD((R(0)+R(6)*4), 16);
    x_PADDD(&x0_, x11_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160f168ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(14)+0x18ull));
    x1_ = x10_;
    R(8) = LD64((R(3)+0x100ull));
    x5_ = x10_;
    R(0) = LD64((R(3)+0xa0ull));
    x6_ = x10_;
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
    x_CMPPS(&x8_, x9_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x1_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 0);
    x_ADDPS(&x5_, x3_);
    x3_ = x6_;
    x_MULPS(&x3_, x0_);
    x0_ = x10_;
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
    x0_ = x12_;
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
    x2_ = x13_;
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x2_, x0_);
    x_MULPS(&x2_, XLD((R(15)), 16));
    x_ADDPS(&x2_, x7_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x14_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(12)+R(6)*4), x2_, 16);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x160f2a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_160f142; }
    goto L_160f2a8;
L_160f2a8:
    x14_ = XLDS((R(4)+0x70ull), 16);
    x13_ = XLDS((R(4)+0x80ull), 16);
    x12_ = XLDS((R(4)+0x90ull), 16);
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    R(12) = LDS64((R(4)+0x120ull));
    goto L_160f2fc;
L_160f2fc:
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_160f320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_160f320:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x130ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(9);
    R(14) = R(8);
    R(15) = R(1);
    R(6) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160f51b; }
    goto L_160f35b;
L_160f35b:
    ST64((R(0)+0x8ull), R(12));
    x_XORPS(&x0_, x0_);
    R(12) = LDS64((R(4)+0x138ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = x10_;
    XSTS((R(4)+0x30ull), x0_, 16);
    goto L_160f3b3;
L_160f3b3:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x50ull);
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_PADDD(&x0_, x6_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160f3d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x_PAND(&x2_, x7_);
    x_CVTDQ2PS(&x0_, x2_);
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160f438ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(3)+0x100ull));
    x0_ = x9_;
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
    x2_ = x10_;
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x2_, x0_);
    x_MULPS(&x2_, XLD((R(15)), 16));
    x_ADDPS(&x2_, XLDS((R(4)+0x40ull), 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(12)+R(7)*4), x2_, 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x160f4d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_160f3b3; }
    goto L_160f4df;
L_160f4df:
    x11_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(12) = LDS64((R(4)+0x110ull));
    goto L_160f51b;
L_160f51b:
    R(11) = (R(4)+0xf0ull);
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_160f540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_160f540:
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
    if (CC_NE(&F)) { goto L_160f8f2; }
    goto L_160f605;
L_160f605:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160fec6; }
    goto L_160f610;
L_160f610:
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
    goto L_160f660;
L_160f660:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x50ull);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x7_);
    XST((R(5)+0x50ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x160f682ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x_PAND(&x1_, x14_);
    R(0) = LD64((R(7)+0xa0ull));
    x8_ = XLD((R(12)+0xcull), 4);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x530ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    x_MULPS(&x0_, x15_);
    x_SHUFPS(&x8_, x8_, 0);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x520ull), x0_, 16);
    XST((R(5)+0xa0ull), x8_, 16);
    XST((R(5)+0xb0ull), x4_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0xd0ull), x0_, 16);
    XST((R(5)+0x380ull), x0_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    XST((R(5)+0xe0ull), x3_, 16);
    XST((R(5)+0x3d0ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    XST((R(5)+0x390ull), x1_, 16);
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
    XST((R(5)+0x3a0ull), x4_, 16);
    XST((R(5)+0x120ull), x10_, 16);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 0);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(15)), 16), 85);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x60ull), 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x70ull), x0_, 16);
    x_MAXPS(&x6_, x2_);
    XST((R(5)+0x110ull), x6_, 16);
    R(2) = (R(5)+0x70ull);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x160f815ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160f8e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160f660; }
    goto L_160f8ed;
L_160f8ed:
    goto L_160fec6;
L_160f8f2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_160fb74; }
    goto L_160f8fa;
L_160f8fa:
    R(0) = (uint32_t)(LD32((R(5)+0x688ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_160f90c; }
    goto L_160f908;
L_160f908:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_160f911;
L_160f90c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_160f911;
L_160f911:
    x11_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x2_, x2_);
    x7_ = x9_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x2_, x12_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, x11_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x7_, x1_);
    XST((R(5)+0x140ull), x1_, 16);
    x_ADDPS(&x9_, x7_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160fec6; }
    goto L_160f959;
L_160f959:
    x12_ = XLDS(0x1f6ff10ull, 16);
    x_SUBPS(&x9_, x7_);
    x13_ = XLDS(0x1f6f1d0ull, 16);
    x8_ = x4_;
    x14_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x15_, x15_);
    R(11) = LD64((R(5)+0x668ull));
    x_SHUFPS(&x8_, x8_, 0);
    goto L_160f990;
L_160f990:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x80ull);
    x0_ = x12_;
    R(1) = (R(5)+0x10ull);
    x_PADDD(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160f9b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x40ull), 16);
    x1_ = XLD((R(5)+0x30ull), 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    x3_ = XLD((R(5)+0x10ull), 16);
    XST((R(5)+0x20ull), x1_, 16);
    XST((R(5)+0x30ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x10ull), 16));
    XST((R(5)+0x10ull), x0_, 16);
    x1_ = x3_;
    x0_ = x2_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x150ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x160ull), x0_, 16);
    XST((R(5)+0x40ull), x1_, 16);
    x_PAND(&x1_, x13_);
    R(0) = LD64((R(7)+0xa0ull));
    x6_ = XLD((R(12)+0xcull), 4);
    x_CVTDQ2PS(&x0_, x1_);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x1a0ull), x4_, 16);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x1b0ull), x5_, 16);
    XST((R(5)+0x420ull), x5_, 16);
    XST((R(5)+0x170ull), x0_, 16);
    x3_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x430ull), x4_, 16);
    XST((R(5)+0x1c0ull), x3_, 16);
    XST((R(5)+0x410ull), x3_, 16);
    x2_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    x_ADDPS(&x4_, x2_);
    XST((R(5)+0x1d0ull), x2_, 16);
    XST((R(5)+0x560ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 0);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x470ull), x4_, 16);
    x_MULPS(&x4_, x4_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x460ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    XST((R(5)+0x1f0ull), x0_, 16);
    XST((R(5)+0x540ull), x0_, 16);
    XST((R(5)+0x450ull), x3_, 16);
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x3_, x3_);
    XST((R(5)+0x1e0ull), x1_, 16);
    XST((R(5)+0x550ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x6_, x6_, 0);
    x_ADDPS(&x5_, x3_);
    XST((R(5)+0x180ull), x15_, 16);
    XST((R(5)+0x190ull), x6_, 16);
    XST((R(5)+0x210ull), x10_, 16);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(15)), 16), 85);
    x_ADDPS(&x2_, x0_);
    x_MAXPS(&x1_, x2_);
    x2_ = x10_;
    x_MINPS(&x2_, x1_);
    XST((R(5)+0x200ull), x1_, 16);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x2_, x6_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x9_);
    x_ADDPS(&x2_, x7_);
    XST((R(11)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160fb69ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160f990; }
    goto L_160fb6f;
L_160fb6f:
    goto L_160fec6;
L_160fb74:
    STS64((R(4)+0x740ull), R(6));
    R(6) = (uint32_t)(LD32((R(5)+0x690ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_160fc03; }
    goto L_160fb86;
L_160fb86:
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
    goto L_160fc0f;
L_160fc03:
    XST((R(5)+0x280ull), x10_, 16);
    x11_ = x10_;
    goto L_160fc0f;
L_160fc0f:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160febe; }
    goto L_160fc1a;
L_160fc1a:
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
    goto L_160fc70;
L_160fc70:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x90ull);
    x0_ = x15_;
    R(1) = (R(4)+0x50ull);
    x_PADDD(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160fc9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x6_ = XLD((R(12)+0xcull), 4);
    x_CVTDQ2PS(&x0_, x1_);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    x_MULPS(&x0_, x7_);
    x7_ = x10_;
    x_SHUFPS(&x6_, x6_, 0);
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
    XST((R(5)+0x2d0ull), x6_, 16);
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
    x_MINPS(&x7_, x1_);
    x_MULPS(&x7_, x14_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_160fe43; }
    goto L_160fe2a;
L_160fe2a:
    R(9) = R(3);
    R(1) = (R(5)+0x360ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x160fe3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_160fe4f;
L_160fe43:
    XST((R(5)+0x370ull), x8_, 16);
    x3_ = x8_;
    goto L_160fe4f;
L_160fe4f:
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160feb0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_160fc70; }
    goto L_160feb6;
L_160feb6:
    R(13) = LDS64((R(4)+0x748ull));
    goto L_160febe;
L_160febe:
    R(6) = LDS64((R(4)+0x740ull));
    goto L_160fec6;
L_160fec6:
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

void F_160ff20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_160ff20:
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
    if (CC_NE(&F)) { goto L_16102e9; }
    goto L_160ffe5;
L_160ffe5:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16108ea; }
    goto L_160fff0;
L_160fff0:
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
    goto L_1610040;
L_1610040:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x50ull);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x7_);
    XST((R(5)+0x50ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1610062ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x340ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x510ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x_PAND(&x1_, x14_);
    R(0) = LD64((R(7)+0xa0ull));
    x8_ = XLD((R(15)+0xcull), 4);
    x_CVTDQ2PS(&x2_, x1_);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    x1_ = XLD((R(15)+0x8ull), 4);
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
    x_MAXPS(&x6_, x2_);
    x0_ = XLD((R(5)+0x60ull), 16);
    R(2) = (R(5)+0x70ull);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x110ull), x6_, 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XST((R(5)+0x70ull), x0_, 16);
    XST((R(5)+0x120ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x161020cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16102deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1610040; }
    goto L_16102e4;
L_16102e4:
    goto L_16108ea;
L_16102e9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_161057a; }
    goto L_16102f1;
L_16102f1:
    R(0) = (uint32_t)(LD32((R(5)+0x688ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1610303; }
    goto L_16102ff;
L_16102ff:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1610308;
L_1610303:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1610308;
L_1610308:
    x11_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x2_, x2_);
    x7_ = x9_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x2_, x12_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, x11_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x7_, x1_);
    XST((R(5)+0x140ull), x1_, 16);
    x_ADDPS(&x9_, x7_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16108ea; }
    goto L_1610350;
L_1610350:
    x12_ = XLDS(0x1f6ff10ull, 16);
    x_SUBPS(&x9_, x7_);
    x13_ = XLDS(0x1f6f1d0ull, 16);
    x8_ = x4_;
    x14_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x15_, x15_);
    R(11) = LD64((R(5)+0x668ull));
    x_SHUFPS(&x8_, x8_, 0);
    goto L_1610382;
L_1610382:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x80ull);
    x0_ = x12_;
    R(1) = (R(5)+0x10ull);
    x_PADDD(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16103abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x40ull), 16);
    x1_ = XLD((R(5)+0x30ull), 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    x3_ = XLD((R(5)+0x10ull), 16);
    XST((R(5)+0x20ull), x1_, 16);
    XST((R(5)+0x30ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x10ull), 16));
    XST((R(5)+0x10ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x150ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x160ull), x0_, 16);
    XST((R(5)+0x40ull), x1_, 16);
    x_PAND(&x1_, x13_);
    R(0) = LD64((R(7)+0xa0ull));
    x6_ = XLD((R(15)+0xcull), 4);
    x_CVTDQ2PS(&x2_, x1_);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    x1_ = XLD((R(15)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x2_, x14_);
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x1b0ull), x5_, 16);
    XST((R(5)+0x420ull), x5_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    x3_ = XLD((R(0)+R(3)*4), 16);
    x_SUBPS(&x6_, x1_);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x170ull), x2_, 16);
    XST((R(5)+0x1a0ull), x4_, 16);
    XST((R(5)+0x430ull), x4_, 16);
    x_MULPS(&x6_, x2_);
    x2_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xe0ull));
    x_ADDPS(&x4_, x2_);
    XST((R(5)+0x1c0ull), x3_, 16);
    x_ADDPS(&x6_, x1_);
    XST((R(5)+0x410ull), x3_, 16);
    XST((R(5)+0x1d0ull), x2_, 16);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0xc0ull));
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x470ull), x4_, 16);
    x_MULPS(&x4_, x4_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x460ull), x5_, 16);
    XST((R(5)+0x1f0ull), x0_, 16);
    XST((R(5)+0x540ull), x0_, 16);
    x_MULPS(&x5_, x5_);
    XST((R(5)+0x450ull), x3_, 16);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x5_, x4_);
    XST((R(5)+0x560ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(12)), 16), 0);
    XST((R(5)+0x1e0ull), x1_, 16);
    XST((R(5)+0x550ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0x180ull), x15_, 16);
    x_ADDPS(&x5_, x3_);
    XST((R(5)+0x190ull), x6_, 16);
    x_SQRTPS(&x0_, x5_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(12)), 16), 85);
    x_ADDPS(&x0_, x2_);
    x_MAXPS(&x1_, x0_);
    XST((R(5)+0x200ull), x1_, 16);
    x2_ = x10_;
    x_MINPS(&x2_, x1_);
    XST((R(5)+0x210ull), x10_, 16);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x2_, x6_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x9_);
    x_ADDPS(&x2_, x7_);
    XST((R(11)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x161056full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1610382; }
    goto L_1610575;
L_1610575:
    goto L_16108ea;
L_161057a:
    STS64((R(4)+0x740ull), R(6));
    R(6) = (uint32_t)(LD32((R(5)+0x690ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_161060d; }
    goto L_1610590;
L_1610590:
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
    goto L_1610619;
L_161060d:
    XST((R(5)+0x280ull), x10_, 16);
    x11_ = x10_;
    goto L_1610619;
L_1610619:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16108e2; }
    goto L_1610624;
L_1610624:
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
    goto L_1610680;
L_1610680:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x90ull);
    x0_ = x15_;
    R(1) = (R(4)+0x50ull);
    x_PADDD(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16106aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x6_ = XLD((R(15)+0xcull), 4);
    x_CVTDQ2PS(&x2_, x1_);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    x1_ = XLD((R(15)+0x8ull), 4);
    x_MULPS(&x2_, x7_);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x2c0ull), x0_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x6_, x1_);
    XST((R(5)+0x2b0ull), x2_, 16);
    XST((R(5)+0x290ull), x3_, 16);
    XST((R(5)+0x2e0ull), x4_, 16);
    XST((R(5)+0x4a0ull), x4_, 16);
    x_MULPS(&x6_, x2_);
    x_ADDPS(&x6_, x1_);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x2f0ull), x1_, 16);
    XST((R(5)+0x490ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(7)+0x100ull));
    XST((R(5)+0x300ull), x0_, 16);
    XST((R(5)+0x480ull), x0_, 16);
    XST((R(5)+0x2d0ull), x6_, 16);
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
    x7_ = x10_;
    x_MAXPS(&x1_, x0_);
    XST((R(5)+0x440ull), x1_, 16);
    x_MINPS(&x7_, x1_);
    x_MULPS(&x7_, x14_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1610867; }
    goto L_161084e;
L_161084e:
    R(9) = R(3);
    R(1) = (R(5)+0x360ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1610862ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_1610873;
L_1610867:
    XST((R(5)+0x370ull), x8_, 16);
    x3_ = x8_;
    goto L_1610873;
L_1610873:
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16108d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1610680; }
    goto L_16108da;
L_16108da:
    R(13) = LDS64((R(4)+0x748ull));
    goto L_16108e2;
L_16108e2:
    R(6) = LDS64((R(4)+0x740ull));
    goto L_16108ea;
L_16108ea:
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
