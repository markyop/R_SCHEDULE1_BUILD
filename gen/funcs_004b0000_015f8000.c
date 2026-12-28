#define LIFTED 1
#include "rt.h"
void F_11b3fe0(CPU* __restrict);
void F_11b40b0(CPU* __restrict);
void F_11b4180(CPU* __restrict);
void F_11b6720(CPU* __restrict);
void F_15f13f0(CPU* __restrict);
void F_15f81b0(CPU* __restrict);
void F_15f8400(CPU* __restrict);
void F_15f8640(CPU* __restrict);
void F_15f88e0(CPU* __restrict);
void F_15f8cb0(CPU* __restrict);
void F_15f8fa0(CPU* __restrict);
void F_15f9240(CPU* __restrict);
void F_15f9a90(CPU* __restrict);
void F_15fa520(CPU* __restrict);
void F_15fb1f0(CPU* __restrict);
void F_15fbd50(CPU* __restrict);
void F_15fc7b0(CPU* __restrict);
void F_15fd240(CPU* __restrict);
void F_15fdd10(CPU* __restrict);
void F_15fea10(CPU* __restrict);
void F_15ff5a0(CPU* __restrict);

void F_15f81b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_15f81b0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x160ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(8);
    R(14) = R(2);
    R(15) = R(1);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15f83da; }
    goto L_15f81eb;
L_15f81eb:
    ST64((R(0)+0x8ull), R(12));
    x_XORPS(&x0_, x0_);
    R(12) = LDS64((R(4)+0x168ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLDS(0x1f6f2a0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    goto L_15f8261;
L_15f8261:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x60ull);
    x6_ = XLD((R(0)+R(6)*4), 16);
    x0_ = x6_;
    x_PADDD(&x0_, x8_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15f828bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS((R(4)+0x60ull), 16);
    R(9) = (R(4)+0x20ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(8) = (R(4)+0x30ull);
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    R(1) = (R(4)+0x50ull);
    x2_ = x1_;
    x0_ = x9_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    R(2) = R(5);
    x_PXOR(&x2_, x1_);
    x1_ = XLDS((R(4)+0x90ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x90ull), 16));
    x_PXOR(&x1_, x2_);
    x_PAND(&x0_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x10_);
    XSTS((R(4)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15f82f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = x11_;
    R(2) = (R(4)+0x20ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(4)+0x60ull);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15f830eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(11) = LD64((R(3)+0x3c0ull));
    R(8) = (R(4)+0x20ull);
    R(1) = LD64((R(14)+0x18ull));
    R(2) = (R(4)+0x40ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x3_ = XLD((R(11)+R(6)*4), 16);
    x_MULPS(&x3_, x13_);
    x_MAXPS(&x3_, x12_);
    x_MULPS(&x3_, XLD((R(15)), 16));
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x7_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x20ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x15f8359ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x2_, XLDS((R(4)+0x50ull), 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x7_);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x15f8386ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_15f8261; }
    goto L_15f838c;
L_15f838c:
    x13_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    x6_ = XLDS((R(4)+0x110ull), 16);
    R(12) = LDS64((R(4)+0x140ull));
    goto L_15f83da;
L_15f83da:
    R(11) = (R(4)+0x120ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_15f8400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_15f8400:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x160ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(8);
    R(14) = R(2);
    R(15) = R(1);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15f8621; }
    goto L_15f843b;
L_15f843b:
    ST64((R(0)+0x8ull), R(12));
    R(12) = LDS64((R(4)+0x168ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLDS(0x1f6f2a0ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6f460ull, 16);
    goto L_15f84b2;
L_15f84b2:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x50ull);
    x6_ = XLD((R(0)+R(6)*4), 16);
    x0_ = x6_;
    x_PADDD(&x0_, x9_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15f84dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = XLD((R(5)+0xcull), 4);
    R(2) = (R(4)+0x20ull);
    x_PADDD(&x6_, x10_);
    x_SHUFPS(&x7_, x7_, 0);
    R(1) = (R(4)+0x50ull);
    XSTS((R(4)+0x20ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15f84ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(3)+0x3c0ull));
    R(9) = (R(4)+0x20ull);
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(8) = (R(4)+0x30ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(1) = (R(4)+0x40ull);
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    x0_ = x11_;
    x3_ = XLD((R(0)+R(6)*4), 16);
    x2_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    R(2) = R(14);
    x_PXOR(&x2_, x1_);
    x_MULPS(&x3_, x14_);
    x1_ = XLDS((R(4)+0x80ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x80ull), 16));
    x_PXOR(&x2_, x1_);
    x_PAND(&x0_, x2_);
    x_MAXPS(&x3_, x13_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x3_, XLD((R(15)), 16));
    x_MULPS(&x1_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x8_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x30ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x15f8598ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x2_, x7_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x8_);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x15f85c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_15f84b2; }
    goto L_15f85ca;
L_15f85ca:
    x14_ = XLDS((R(4)+0x90ull), 16);
    x13_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    x6_ = XLDS((R(4)+0x110ull), 16);
    R(12) = LDS64((R(4)+0x140ull));
    goto L_15f8621;
L_15f8621:
    R(11) = (R(4)+0x120ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_15f8640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_15f8640:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x160ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(8);
    R(14) = R(2);
    R(15) = R(1);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15f88c0; }
    goto L_15f867b;
L_15f867b:
    ST64((R(0)+0x8ull), R(12));
    R(12) = LDS64((R(4)+0x168ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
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
    goto L_15f86f2;
L_15f86f2:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x50ull);
    x6_ = XLD((R(0)+R(6)*4), 16);
    x0_ = x6_;
    x_PADDD(&x0_, x11_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15f871cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(2) = (R(4)+0x20ull);
    x7_ = XLD((R(5)+0xcull), 4);
    R(1) = (R(4)+0x50ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x0_ = x8_;
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    x2_ = x1_;
    x_SHUFPS(&x7_, x7_, 0);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLDS((R(4)+0x80ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x80ull), 16));
    x_PXOR(&x1_, x2_);
    x_PAND(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x0_ = XLD((R(5)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x7_, x0_);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x7_, x2_);
    x_ADDPS(&x7_, x0_);
    x0_ = x12_;
    x_PADDD(&x0_, x6_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15f879eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(3)+0x3c0ull));
    R(9) = (R(4)+0x20ull);
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(8) = (R(4)+0x30ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(1) = (R(4)+0x40ull);
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    x0_ = x8_;
    x3_ = XLD((R(0)+R(6)*4), 16);
    x2_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    R(2) = R(14);
    x_PXOR(&x2_, x1_);
    x_MULPS(&x3_, x14_);
    x1_ = XLDS((R(4)+0x80ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x80ull), 16));
    x_PXOR(&x2_, x1_);
    x_PAND(&x0_, x2_);
    x_MAXPS(&x3_, x13_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x3_, XLD((R(15)), 16));
    x_MULPS(&x1_, x9_);
    x_CVTPS2DQ(&x0_, x3_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x10_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x30ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x15f8837ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x2_, x7_);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x15f8863ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_15f86f2; }
    goto L_15f8869;
L_15f8869:
    x14_ = XLDS((R(4)+0x90ull), 16);
    x13_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    x6_ = XLDS((R(4)+0x110ull), 16);
    R(12) = LDS64((R(4)+0x140ull));
    goto L_15f88c0;
L_15f88c0:
    R(11) = (R(4)+0x120ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_15f88e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15f88e0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x170ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(8);
    R(14) = R(2);
    R(15) = R(1);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15f8c92; }
    goto L_15f891b;
L_15f891b:
    ST64((R(0)+0x8ull), R(12));
    R(12) = LDS64((R(4)+0x178ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    x_MINPS(&x12_, XLDS(0x1f6f7f0ull, 16));
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = XLDS(0x1f6f310ull, 16);
    goto L_15f8984;
L_15f8984:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    x0_ = XLDS(0x1f6ff10ull, 16);
    R(1) = (R(4)+0x50ull);
    x11_ = XLD((R(0)+R(6)*4), 16);
    x_PADDD(&x0_, x11_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15f89b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x10ull));
    x0_ = x14_;
    x1_ = XLDS((R(4)+0x50ull), 16);
    x5_ = x13_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x6_ = x13_;
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    x8_ = XLD((R(0)+0x90ull), 4);
    x2_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x_SHUFPS(&x8_, x8_, 0);
    x1_ = XLDS((R(4)+0x80ull), 16);
    x_SUBPS(&x6_, x8_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x80ull), 16));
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
    R(0) = LD64((R(5)+0x18ull));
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
    R(1) = (R(4)+0x50ull);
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
    R(4) -= 8; STS64(R(4), 0x15f8b5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (R(4)+0x20ull);
    R(0) = LD64((R(3)+0x3c0ull));
    R(8) = (R(4)+0x30ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(1) = (R(4)+0x40ull);
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    x0_ = x14_;
    x2_ = x1_;
    R(2) = R(14);
    x3_ = XLD((R(0)+R(6)*4), 16);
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
    x_MULPS(&x1_, x15_);
    x_MAXPS(&x3_, x0_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x_MULPS(&x3_, XLD((R(15)), 16));
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x30ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x15f8bfdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x2_, x7_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLDS(0x1f6f970ull, 16));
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15f8c2cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15f8984; }
    goto L_15f8c32;
L_15f8c32:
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
    R(12) = LDS64((R(4)+0x150ull));
    goto L_15f8c92;
L_15f8c92:
    R(11) = (R(4)+0x130ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15f8cb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15f8cb0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x170ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(8);
    R(14) = R(2);
    R(15) = R(1);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15f8f83; }
    goto L_15f8ceb;
L_15f8ceb:
    ST64((R(0)+0x8ull), R(12));
    R(12) = LDS64((R(4)+0x178ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x_MINPS(&x10_, XLDS(0x1f6f7f0ull, 16));
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6f2a0ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = XLDS(0x1f6f1d0ull, 16);
    goto L_15f8d70;
L_15f8d70:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x50ull);
    x9_ = XLD((R(0)+R(6)*4), 16);
    x0_ = x9_;
    x_PADDD(&x0_, x13_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15f8d9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0x18ull));
    R(2) = (R(4)+0x20ull);
    x5_ = x11_;
    R(1) = (R(4)+0x50ull);
    x1_ = XLD((R(11)+0x70ull), 16);
    x8_ = XLD((R(11)+0x90ull), 4);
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
    x_ADDPS(&x6_, x7_);
    x7_ = x8_;
    x_MULPS(&x0_, x1_);
    x_ANDNPS(&x7_, x6_);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x5_, x0_);
    x0_ = x14_;
    x_PADDD(&x0_, x9_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x_ANDPS(&x5_, x8_);
    x_ORPS(&x7_, x5_);
    R(4) -= 8; STS64(R(4), 0x15f8e50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (R(4)+0x20ull);
    R(0) = LD64((R(3)+0x3c0ull));
    R(8) = (R(4)+0x30ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x0_ = x15_;
    x_PXOR(&x1_, XLDS((R(4)+0x50ull), 16));
    R(2) = R(14);
    x2_ = x1_;
    x3_ = XLD((R(0)+R(6)*4), 16);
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
    x_MULPS(&x3_, XLD((R(15)), 16));
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x12_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x30ull), x3_, 16);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x15f8ef1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x2_, x7_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x12_);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15f8f1dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15f8d70; }
    goto L_15f8f23;
L_15f8f23:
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
    R(12) = LDS64((R(4)+0x150ull));
    goto L_15f8f83;
L_15f8f83:
    R(11) = (R(4)+0x130ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15f8fa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_15f8fa0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa8ull);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x80ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(8);
    R(15) = R(2);
    R(12) = R(1);
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15f9218; }
    goto L_15f8fdd;
L_15f8fdd:
    ST64((R(0)+0x8ull), R(13));
    x_XORPS(&x0_, x0_);
    R(13) = LD64((R(5)+0x88ull));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLDS(0x1f6ff10ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLDS(0x1f6f2a0ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x13_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    goto L_15f9060;
L_15f9060:
    R(0) = LD64((R(3)+0x380ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x70ull);
    x6_ = XLD((R(0)+R(6)*4), 16);
    x0_ = x6_;
    x_PADDD(&x0_, x10_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15f908aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS((R(4)+0x70ull), 16);
    R(9) = (R(4)+0x20ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(8) = (R(4)+0x30ull);
    x_PXOR(&x1_, XLDS((R(4)+0x70ull), 16));
    R(1) = (R(4)+0x60ull);
    x2_ = x1_;
    x0_ = x7_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    R(2) = R(14);
    x_PXOR(&x2_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_PXOR(&x1_, x2_);
    x_PAND(&x0_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x8_);
    XSTS((R(4)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15f90e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = x11_;
    R(2) = (R(4)+0x20ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(4)+0x70ull);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15f9104ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(3)+0x3c0ull));
    R(9) = (R(4)+0x20ull);
    x1_ = XLDS((R(4)+0x70ull), 16);
    R(8) = (R(4)+0x40ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(1) = (R(4)+0x50ull);
    x_PXOR(&x1_, XLDS((R(4)+0x70ull), 16));
    x0_ = x7_;
    x3_ = XLD((R(0)+R(6)*4), 16);
    x2_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    R(2) = R(15);
    x_PXOR(&x2_, x1_);
    x_MULPS(&x3_, x13_);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_PXOR(&x2_, x1_);
    x_PAND(&x0_, x2_);
    x_MAXPS(&x3_, x12_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x3_, XLD((R(12)), 16));
    x_MULPS(&x1_, x8_);
    x_CVTPS2DQ(&x0_, x3_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x9_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x40ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x15f9195ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x2_, XLDS((R(4)+0x60ull), 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x9_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(13)+R(6)*4), x2_, 16);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x15f91c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_15f9060; }
    goto L_15f91ca;
L_15f91ca:
    x13_ = XLDS((R(4)+0xb0ull), 16);
    x12_ = XLDS((R(4)+0xc0ull), 16);
    x11_ = XLDS((R(4)+0xd0ull), 16);
    x10_ = XLDS((R(4)+0xe0ull), 16);
    x9_ = XLDS((R(4)+0xf0ull), 16);
    x8_ = XLDS((R(4)+0x100ull), 16);
    x7_ = XLDS((R(4)+0x110ull), 16);
    x6_ = XLDS((R(4)+0x120ull), 16);
    R(13) = LDS64((R(4)+0x160ull));
    goto L_15f9218;
L_15f9218:
    R(11) = (R(4)+0x130ull);
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_15f9240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15f9240:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc28ull);
    { uint64_t a_ = R(4), b_ = 0x4b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x420ull)));
    R(12) = R(8);
    x2_ = XLD((R(5)+0x418ull), 4);
    R(13) = R(2);
    R(7) = LD64((R(5)+0x400ull));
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
    R(0) = (uint32_t)(LD32((R(5)+0x410ull)));
    x_SUBPS(&x12_, x8_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x9_, x1_);
    x_MULPS(&x9_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15f9617; }
    goto L_15f9305;
L_15f9305:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15f9a3a; }
    goto L_15f9310;
L_15f9310:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x8_, x8_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x10_ = x4_;
    x13_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x6_, x6_);
    x14_ = XLDS(0x1f6f310ull, 16);
    x15_ = XLDS(0x1f6f970ull, 16);
    R(11) = LD64((R(5)+0x408ull));
    XST((R(5)+0xa0ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    x1_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x50ull), x8_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_15f9380;
L_15f9380:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0xd0ull);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0xd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15f93a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(2) = (R(5)+0xb0ull);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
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
    XST((R(5)+0x240ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2c0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x2e0ull), x8_, 16);
    x8_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    XST((R(5)+0x2d0ull), x0_, 16);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x2f0ull), x8_, 16);
    XST((R(5)+0xb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15f945bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x1_ = XLD((R(5)), 16);
    x2_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x10ull), 16);
    XST((R(5)), x0_, 16);
    x1_ = x0_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x110ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x100ull), x3_, 16);
    x3_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x10ull), x1_, 16);
    x_PAND(&x1_, x13_);
    R(0) = LD64((R(7)+0x3c0ull));
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x130ull), x6_, 16);
    XST((R(5)+0x140ull), x3_, 16);
    x_MAXPS(&x3_, x6_);
    x6_ = XLD((R(13)+0xcull), 4);
    x_MULPS(&x3_, x10_);
    XST((R(5)+0x120ull), x0_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x15_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x150ull), x3_, 16);
    x_PADDD(&x0_, x7_);
    R(2) = (R(5)+0xc0ull);
    R(1) = (R(5)+0x20ull);
    XST((R(5)+0xc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15f953eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x30ull), 16);
    x_ADDPS(&x8_, x6_);
    x1_ = XLD((R(5)+0x40ull), 16);
    x_XORPS(&x6_, x6_);
    x3_ = XLD((R(5)+0x20ull), 16);
    XST((R(5)+0x30ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x20ull), 16));
    XST((R(5)+0x20ull), x0_, 16);
    x2_ = x3_;
    x0_ = XLD((R(5)+0x50ull), 16);
    x1_ = x0_;
    XST((R(5)+0x40ull), x0_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x160ull), x2_, 16);
    x_PXOR(&x1_, x2_);
    XST((R(5)+0x50ull), x1_, 16);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x14_);
    x_MULPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x3_, x0_);
    x_CVTPS2DQ(&x0_, x8_);
    x_CMPPS(&x2_, x3_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x8_;
    x_ANDPS(&x2_, x15_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x15_);
    x_SUBPS(&x3_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x3_, x12_);
    x_SUBPS(&x8_, x1_);
    x_MULPS(&x3_, x9_);
    x0_ = x3_;
    x_ADDPS(&x0_, x9_);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_ADDPS(&x8_, x3_);
    XST((R(11)+R(3)*4), x8_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x8_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15f960cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15f9380; }
    goto L_15f9612;
L_15f9612:
    goto L_15f9a3a;
L_15f9617:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15f96e3; }
    goto L_15f961f;
L_15f961f:
    R(0) = (uint32_t)(LD32((R(5)+0x428ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15f962f; }
    goto L_15f962b;
L_15f962b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15f9636;
L_15f962f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_15f9636;
L_15f9636:
    x3_ = XLD((R(2)+0xcull), 4);
    x_XORPS(&x2_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x5_ = x9_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(3));
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(8)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x3_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x1_, x2_);
    x_CVTPS2DQ(&x0_, x3_);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x170ull), x1_, 16);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_ADDPS(&x9_, x5_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x9_, x5_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x9_, x3_);
    x_ADDPS(&x9_, x5_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15f9a3a; }
    goto L_15f96b6;
L_15f96b6:
    R(0) = LD64((R(5)+0x408ull));
    R(1) = (R(14)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    goto L_15f96d0;
L_15f96d0:
    XST((R(0)), x9_, 16);
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15f96dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15f96d0; }
    goto L_15f96de;
L_15f96de:
    goto L_15f9a3a;
L_15f96e3:
    STS64((R(4)+0x4e0ull), R(6));
    R(6) = (uint32_t)(LD32((R(5)+0x430ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15f976f; }
    goto L_15f96f5;
L_15f96f5:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x1b0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x180ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x8_ = x0_;
    XST((R(5)+0x190ull), x2_, 16);
    x_ANDPS(&x8_, x2_);
    XST((R(5)+0x1a0ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x8_, x0_);
    XST((R(5)+0x1c0ull), x8_, 16);
    XST((R(5)+0x1d0ull), x8_, 16);
    goto L_15f9777;
L_15f976f:
    XST((R(5)+0x1e0ull), x8_, 16);
    goto L_15f9777;
L_15f9777:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15f9a32; }
    goto L_15f9782;
L_15f9782:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x7_, x7_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x13_ = x4_;
    x14_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x10_, x10_);
    x15_ = XLDS(0x1f6f310ull, 16);
    x12_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x4e8ull), R(15));
    R(15) = LD64((R(5)+0x408ull));
    XSTS((R(4)+0x20ull), x1_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    goto L_15f97f0;
L_15f97f0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0xe0ull);
    R(1) = (R(5)+0x60ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0xe0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15f9818ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x90ull), 16);
    R(2) = (R(5)+0xf0ull);
    x1_ = XLD((R(5)+0x80ull), 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(5)+0x70ull), 16);
    x3_ = XLD((R(5)+0x60ull), 16);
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
    XST((R(5)+0x1f0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    XST((R(5)+0x90ull), x1_, 16);
    x_PAND(&x1_, x14_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x80ull), x2_, 16);
    x_MULPS(&x0_, x15_);
    XST((R(5)+0x220ull), x7_, 16);
    x7_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    XST((R(5)+0x210ull), x0_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x230ull), x7_, 16);
    XST((R(5)+0xf0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15f98d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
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
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x3_ = XLDS((R(4)+0x20ull), 16);
    XST((R(5)+0x2a0ull), x1_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x270ull), x10_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x250ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_PAND(&x1_, x14_);
    R(0) = LD64((R(7)+0x3c0ull));
    x6_ = XLD((R(13)+0xcull), 4);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x15_);
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x280ull), x3_, 16);
    x_MAXPS(&x3_, x10_);
    XST((R(5)+0x260ull), x0_, 16);
    x_MULPS(&x3_, x13_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x12_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x290ull), x3_, 16);
    if (CC_LE(&F)) { goto L_15f99b8; }
    goto L_15f999f;
L_15f999f:
    R(9) = R(3);
    R(1) = (R(5)+0x300ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x15f99b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_15f99c4;
L_15f99b8:
    XST((R(5)+0x2b0ull), x10_, 16);
    x3_ = x10_;
    goto L_15f99c4;
L_15f99c4:
    x_ADDPS(&x7_, x6_);
    x_MULPS(&x3_, x8_);
    x_MULPS(&x3_, x11_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CVTPS2DQ(&x0_, x7_);
    x_CMPPS(&x3_, x2_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x_ANDPS(&x3_, x12_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x12_);
    x_SUBPS(&x2_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x9_);
    x_SUBPS(&x7_, x1_);
    x0_ = x2_;
    x_ADDPS(&x0_, x9_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x7_, x2_);
    XST((R(15)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15f9a24ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15f97f0; }
    goto L_15f9a2a;
L_15f9a2a:
    R(15) = LDS64((R(4)+0x4e8ull));
    goto L_15f9a32;
L_15f9a32:
    R(6) = LDS64((R(4)+0x4e0ull));
    goto L_15f9a3a;
L_15f9a3a:
    R(11) = (R(4)+0x4b0ull);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15f9a90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15f9a90:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffad8ull);
    { uint64_t a_ = R(4), b_ = 0x600ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x570ull)));
    R(15) = R(8);
    x2_ = XLD((R(5)+0x568ull), 4);
    R(12) = R(2);
    R(7) = LD64((R(5)+0x550ull));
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
    R(0) = (uint32_t)(LD32((R(5)+0x560ull)));
    x_SUBPS(&x12_, x8_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x9_, x1_);
    x_MULPS(&x9_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15f9e7d; }
    goto L_15f9b55;
L_15f9b55:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fa4d0; }
    goto L_15f9b60;
L_15f9b60:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x8_, x8_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x10_ = x4_;
    x13_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x6_, x6_);
    x14_ = XLDS(0x1f6f310ull, 16);
    x15_ = XLDS(0x1f6f970ull, 16);
    R(11) = LD64((R(5)+0x558ull));
    XST((R(5)+0x120ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_15f9bd0;
L_15f9bd0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x150ull);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x150ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15f9bf8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(2) = (R(5)+0x130ull);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    XST((R(5)+0x410ull), x8_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x370ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x3f0ull), x0_, 16);
    x0_ = XLD((R(5)+0x120ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_PADDD(&x0_, x7_);
    x8_ = XLD((R(15)+0xcull), 4);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x2_, x1_);
    x1_ = XLD((R(15)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x8_, x8_, 0);
    x_MULPS(&x2_, x14_);
    x_SUBPS(&x8_, x1_);
    XST((R(5)+0x130ull), x0_, 16);
    x_MULPS(&x8_, x2_);
    XST((R(5)+0x400ull), x2_, 16);
    x_ADDPS(&x8_, x1_);
    XST((R(5)+0x420ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15f9cc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x1_ = XLD((R(5)), 16);
    x2_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x1_ = x0_;
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)), x0_, 16);
    XST((R(5)+0x440ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x10ull), x1_, 16);
    x_PAND(&x1_, x13_);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x430ull), x3_, 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x1b0ull), x6_, 16);
    XST((R(5)+0x1c0ull), x3_, 16);
    x_MAXPS(&x3_, x6_);
    XST((R(5)+0x1a0ull), x0_, 16);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x15_);
    x_SUBPS(&x2_, x1_);
    x6_ = XLD((R(12)+0xcull), 4);
    x_SUBPS(&x3_, x2_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(5)+0x140ull);
    x_PADDD(&x0_, x7_);
    x_SHUFPS(&x6_, x6_, 0);
    R(1) = (R(5)+0x20ull);
    XST((R(5)+0x140ull), x0_, 16);
    XST((R(5)+0x1d0ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x15f9da4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x50ull), 16);
    x_ADDPS(&x8_, x6_);
    x1_ = XLD((R(5)+0x40ull), 16);
    x_XORPS(&x6_, x6_);
    x0_ = XLD((R(5)+0x30ull), 16);
    x3_ = XLD((R(5)+0x20ull), 16);
    XST((R(5)+0x30ull), x1_, 16);
    XST((R(5)+0x40ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x20ull), 16));
    XST((R(5)+0x20ull), x0_, 16);
    x1_ = x3_;
    x0_ = x2_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x1e0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x50ull), x1_, 16);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x14_);
    x_MULPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x3_, x0_);
    x_CVTPS2DQ(&x0_, x8_);
    x_CMPPS(&x2_, x3_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x8_;
    x_ANDPS(&x2_, x15_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x15_);
    x_SUBPS(&x3_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x3_, x12_);
    x_SUBPS(&x8_, x1_);
    x_MULPS(&x3_, x9_);
    x0_ = x3_;
    x_ADDPS(&x0_, x9_);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x8_, x3_);
    XST((R(11)+R(3)*4), x8_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x8_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15f9e72ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15f9bd0; }
    goto L_15f9e78;
L_15f9e78:
    goto L_15fa4d0;
L_15f9e7d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15fa15a; }
    goto L_15f9e85;
L_15f9e85:
    R(0) = (uint32_t)(LD32((R(5)+0x578ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15f9e97; }
    goto L_15f9e93;
L_15f9e93:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_15f9e9c;
L_15f9e97:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15f9e9c;
L_15f9e9c:
    x_XORPS(&x2_, x2_);
    x8_ = x9_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x2_, x11_);
    x11_ = XLDS(0x1f6f970ull, 16);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, x11_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x8_, x1_);
    XST((R(5)+0x1f0ull), x1_, 16);
    x_ADDPS(&x9_, x8_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fa4d0; }
    goto L_15f9ee5;
L_15f9ee5:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x9_, x8_);
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x7_, x7_);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    x10_ = x4_;
    x13_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x14_, x14_);
    R(11) = LD64((R(5)+0x558ull));
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_15f9f40;
L_15f9f40:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x160ull);
    x0_ = x15_;
    R(1) = (R(5)+0x60ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x160ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15f9f6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x90ull), 16);
    R(2) = (R(5)+0x170ull);
    x1_ = XLD((R(5)+0x80ull), 16);
    R(1) = (R(5)+0xa0ull);
    x0_ = XLD((R(5)+0x70ull), 16);
    x3_ = XLD((R(5)+0x60ull), 16);
    XST((R(5)+0x70ull), x1_, 16);
    XST((R(5)+0x80ull), x2_, 16);
    XST((R(5)+0x230ull), x7_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x60ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x200ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    x0_ = XLDS((R(4)+0x20ull), 16);
    XST((R(5)+0x90ull), x1_, 16);
    x_PADDD(&x0_, x6_);
    x7_ = XLD((R(15)+0xcull), 4);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x2_, x1_);
    x1_ = XLD((R(15)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x2_, x13_);
    x_SUBPS(&x7_, x1_);
    XST((R(5)+0x170ull), x0_, 16);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0x220ull), x2_, 16);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x240ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x15fa03cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xd0ull), 16);
    x1_ = XLD((R(5)+0xc0ull), 16);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x3_ = XLD((R(5)+0xa0ull), 16);
    XST((R(5)+0xb0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xa0ull), 16));
    XST((R(5)+0xa0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x3_ = XLDS((R(4)+0x40ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x250ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xd0ull), x1_, 16);
    x_PAND(&x1_, x12_);
    XST((R(5)+0xc0ull), x2_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x260ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x280ull), x14_, 16);
    XST((R(5)+0x290ull), x3_, 16);
    x_MAXPS(&x3_, x14_);
    XST((R(5)+0x270ull), x0_, 16);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x11_);
    x0_ = XLD((R(12)+0xcull), 4);
    x_SUBPS(&x2_, x1_);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x7_, x0_);
    x_SUBPS(&x3_, x2_);
    x_CVTPS2DQ(&x0_, x7_);
    XST((R(5)+0x2a0ull), x3_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x7_, x9_);
    x_ADDPS(&x7_, x8_);
    XST((R(11)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15fa14full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15f9f40; }
    goto L_15fa155;
L_15fa155:
    goto L_15fa4d0;
L_15fa15a:
    STS64((R(4)+0x630ull), R(6));
    R(6) = (uint32_t)(LD32((R(5)+0x580ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15fa1e6; }
    goto L_15fa16c;
L_15fa16c:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x2e0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x2b0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x8_ = x0_;
    XST((R(5)+0x2c0ull), x2_, 16);
    x_ANDPS(&x8_, x2_);
    XST((R(5)+0x2d0ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x8_, x0_);
    XST((R(5)+0x2f0ull), x8_, 16);
    XST((R(5)+0x300ull), x8_, 16);
    goto L_15fa1ee;
L_15fa1e6:
    XST((R(5)+0x310ull), x8_, 16);
    goto L_15fa1ee;
L_15fa1ee:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fa4c8; }
    goto L_15fa1f9;
L_15fa1f9:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x7_, x7_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x13_ = x4_;
    x14_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x10_, x10_);
    x15_ = XLDS(0x1f6f310ull, 16);
    x12_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x638ull), R(13));
    R(13) = LD64((R(5)+0x558ull));
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    goto L_15fa260;
L_15fa260:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x180ull);
    R(1) = (R(5)+0xe0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x180ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fa28bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x110ull), 16);
    R(2) = (R(5)+0x190ull);
    x1_ = XLD((R(5)+0x100ull), 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(5)+0xf0ull), 16);
    x3_ = XLD((R(5)+0xe0ull), 16);
    XST((R(5)+0xf0ull), x1_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0x350ull), x7_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xe0ull), 16));
    XST((R(5)+0xe0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x320ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x330ull), x0_, 16);
    x0_ = XLDS((R(4)+0x20ull), 16);
    XST((R(5)+0x110ull), x1_, 16);
    x_PADDD(&x0_, x6_);
    x7_ = XLD((R(15)+0xcull), 4);
    x_PAND(&x1_, x14_);
    x_CVTDQ2PS(&x2_, x1_);
    x1_ = XLD((R(15)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x2_, x15_);
    x_SUBPS(&x7_, x1_);
    XST((R(5)+0x190ull), x0_, 16);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0x340ull), x2_, 16);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x360ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x15fa367ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    x3_ = XLDS((R(4)+0x40ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x3e0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_PAND(&x1_, x14_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x380ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x15_);
    XST((R(5)+0x3a0ull), x10_, 16);
    XST((R(5)+0x3b0ull), x3_, 16);
    x_MAXPS(&x3_, x10_);
    XST((R(5)+0x390ull), x0_, 16);
    x_MULPS(&x3_, x13_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x12_);
    x_SUBPS(&x2_, x1_);
    x6_ = XLD((R(12)+0xcull), 4);
    x_SUBPS(&x3_, x2_);
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x3c0ull), x3_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15fa44d; }
    goto L_15fa434;
L_15fa434:
    R(9) = R(3);
    R(1) = (R(5)+0x3d0ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x15fa448ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_15fa459;
L_15fa44d:
    XST((R(5)+0x450ull), x10_, 16);
    x3_ = x10_;
    goto L_15fa459;
L_15fa459:
    x_ADDPS(&x7_, x6_);
    x_MULPS(&x3_, x8_);
    x_MULPS(&x3_, x11_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CVTPS2DQ(&x0_, x7_);
    x_CMPPS(&x3_, x2_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x_ANDPS(&x3_, x12_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x12_);
    x_SUBPS(&x2_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x9_);
    x_SUBPS(&x7_, x1_);
    x0_ = x2_;
    x_ADDPS(&x0_, x9_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x7_, x2_);
    XST((R(13)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15fa4baull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15fa260; }
    goto L_15fa4c0;
L_15fa4c0:
    R(13) = LDS64((R(4)+0x638ull));
    goto L_15fa4c8;
L_15fa4c8:
    R(6) = LDS64((R(4)+0x630ull));
    goto L_15fa4d0;
L_15fa4d0:
    R(11) = (R(4)+0x600ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15fa520(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15fa520:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff908ull);
    { uint64_t a_ = R(4), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x740ull)));
    R(15) = R(8);
    x2_ = XLD((R(5)+0x738ull), 4);
    R(12) = R(2);
    R(7) = LD64((R(5)+0x720ull));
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
    R(0) = (uint32_t)(LD32((R(5)+0x730ull)));
    x_SUBPS(&x14_, x10_);
    R(6) = LD64((R(7)+0x10ull));
    x_DIVPS(&x11_, x1_);
    x_MULPS(&x11_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15faaf6; }
    goto L_15fa5e4;
L_15fa5e4:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fb199; }
    goto L_15fa5ef;
L_15fa5ef:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x9_, x9_);
    x1_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x15_, x15_);
    x7_ = XLDS(0x1f6f1d0ull, 16);
    x12_ = x4_;
    x6_ = XLDS(0x1f6f310ull, 16);
    x_MINPS(&x15_, XLDS(0x1f6f7f0ull, 16));
    R(11) = LD64((R(5)+0x728ull));
    XST((R(5)+0x160ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = x10_;
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    XSTS((R(4)+0x40ull), x9_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    XST((R(5)+0x180ull), x7_, 16);
    XSTS((R(4)+0x30ull), x6_, 16);
    goto L_15fa671;
L_15fa671:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x150ull);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    x10_ = XLD((R(0)+R(3)*4), 16);
    x0_ = x10_;
    x_PADDD(&x0_, x1_);
    XST((R(5)+0x150ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fa69full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)), 16);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x1_ = x3_;
    x0_ = x2_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x4c0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x5c0ull), x0_, 16);
    XST((R(5)), x1_, 16);
    x_PAND(&x1_, x7_);
    R(0) = LD64((R(15)+0x10ull));
    x7_ = x9_;
    x_CVTDQ2PS(&x8_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x5_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    x_MULPS(&x8_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x230ull), x5_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x7_, x6_);
    x_MULPS(&x5_, x9_);
    XST((R(5)+0x600ull), x2_, 16);
    x_CMPPS(&x6_, x15_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x5f0ull), x3_, 16);
    x0_ = x7_;
    XST((R(5)+0x610ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x260ull), x4_, 16);
    XST((R(5)+0x5d0ull), x8_, 16);
    XST((R(5)+0x240ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    XST((R(5)+0x5e0ull), x9_, 16);
    XST((R(5)+0x280ull), x1_, 16);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x290ull), x2_, 16);
    x_MULPS(&x2_, x7_);
    XST((R(5)+0x250ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    R(0) = LD64((R(15)+0x18ull));
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x270ull), x3_, 16);
    XST((R(5)+0x2a0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_MULPS(&x7_, x0_);
    XST((R(5)+0x2b0ull), x0_, 16);
    x_ADDPS(&x7_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x2c0ull), x4_, 16);
    x_ANDPS(&x7_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x7_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    R(2) = (R(5)+0x170ull);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    R(1) = (R(5)+0x10ull);
    x5_ = x9_;
    XST((R(5)+0x2f0ull), x1_, 16);
    x_MULPS(&x5_, x1_);
    x0_ = x10_;
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_PADDD(&x0_, XLD((R(5)+0x160ull), 16));
    XST((R(5)+0x2e0ull), x2_, 16);
    x_ADDPS(&x5_, x2_);
    XST((R(5)+0x2d0ull), x3_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x330ull), x2_, 16);
    XST((R(5)+0x340ull), x1_, 16);
    XST((R(5)+0x300ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x320ull), x3_, 16);
    XST((R(5)+0x310ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_ADDPS(&x5_, x4_);
    x4_ = x9_;
    x_PSHUFD(&x9_, XLD((R(0)+0x80ull), 16), 0);
    x_SUBPS(&x4_, x6_);
    XST((R(5)+0x350ull), x9_, 16);
    x_CMPPS(&x6_, x15_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x170ull), x0_, 16);
    x_MULPS(&x9_, x4_);
    x_ADDPS(&x9_, x1_);
    XST((R(5)+0x360ull), x9_, 16);
    x_MULPS(&x9_, x4_);
    x_ADDPS(&x9_, x2_);
    XST((R(5)+0x370ull), x9_, 16);
    x_MULPS(&x9_, x4_);
    x_ADDPS(&x9_, x3_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    x_SUBPS(&x9_, x7_);
    x_MULPS(&x9_, x8_);
    x_ADDPS(&x9_, x7_);
    XST((R(5)+0x380ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x15fa928ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x20ull), 16);
    x1_ = XLD((R(5)+0x30ull), 16);
    x2_ = XLD((R(5)+0x10ull), 16);
    x7_ = XLD((R(5)+0x180ull), 16);
    XST((R(5)+0x20ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0x10ull), 16));
    XST((R(5)+0x10ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x40ull), 16);
    XST((R(5)+0x30ull), x0_, 16);
    x1_ = x0_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x390ull), x3_, 16);
    XST((R(5)+0x3a0ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    x3_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)+0x40ull), x1_, 16);
    x_PAND(&x1_, x7_);
    R(0) = LD64((R(7)+0x3c0ull));
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, XLDS((R(4)+0x30ull), 16));
    XST((R(5)+0x3d0ull), x3_, 16);
    XST((R(5)+0x3b0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x_MAXPS(&x3_, x0_);
    XST((R(5)+0x3c0ull), x0_, 16);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x2_, x0_);
    x6_ = XLD((R(12)+0xcull), 4);
    R(2) = (R(5)+0x190ull);
    x_PADDD(&x10_, XLDS((R(4)+0x60ull), 16));
    R(1) = (R(5)+0x50ull);
    x1_ = x3_;
    x_SHUFPS(&x6_, x6_, 0);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_SUBPS(&x2_, x1_);
    XST((R(5)+0x190ull), x10_, 16);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x3e0ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x15faa15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x60ull), 16);
    x_ADDPS(&x9_, x6_);
    x1_ = XLD((R(5)+0x70ull), 16);
    x3_ = XLD((R(5)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x60ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x50ull), 16));
    XST((R(5)+0x50ull), x0_, 16);
    x2_ = x3_;
    x0_ = XLD((R(5)+0x80ull), 16);
    x1_ = x0_;
    XST((R(5)+0x70ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(5)+0x3f0ull), x2_, 16);
    XST((R(5)+0x80ull), x1_, 16);
    x_PAND(&x1_, x7_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x2_, x13_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x3_, x0_);
    x_CVTPS2DQ(&x0_, x9_);
    x_CMPPS(&x2_, x3_, 1);
    x_ANDPS(&x2_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x3_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x3_, x14_);
    x_SUBPS(&x9_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x3_, x11_);
    x0_ = x3_;
    x_ADDPS(&x0_, x11_);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x9_, x0_);
    x_ADDPS(&x9_, x3_);
    XST((R(11)+R(3)*4), x9_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x9_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15faaebull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15fa671; }
    goto L_15faaf1;
L_15faaf1:
    goto L_15fb199;
L_15faaf6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15fadd7; }
    goto L_15faafe;
L_15faafe:
    R(0) = (uint32_t)(LD32((R(5)+0x748ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15fab10; }
    goto L_15fab0c;
L_15fab0c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_15fab15;
L_15fab10:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15fab15;
L_15fab15:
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
    XST((R(5)+0x400ull), x1_, 16);
    x_ADDPS(&x11_, x7_);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fb199; }
    goto L_15fab5d;
L_15fab5d:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x11_, x7_);
    x14_ = XLDS(0x1f6ff10ull, 16);
    x9_ = x4_;
    x10_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x12_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x13_, x13_);
    R(11) = LD64((R(5)+0x728ull));
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_15fabb0;
L_15fabb0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1a0ull);
    x0_ = x14_;
    R(1) = (R(5)+0x90ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1a0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fabe0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xa0ull), 16);
    R(9) = (R(5)+0x1b0ull);
    x1_ = XLD((R(5)+0xb0ull), 16);
    R(8) = (R(5)+0x1c0ull);
    x2_ = XLD((R(5)+0x90ull), 16);
    R(1) = (R(5)+0x1e0ull);
    XST((R(5)+0xa0ull), x1_, 16);
    R(2) = R(15);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0x90ull), 16));
    XST((R(5)+0x90ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xc0ull), 16);
    x1_ = x0_;
    XST((R(5)+0xb0ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x420ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x410ull), x3_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    x_PAND(&x1_, x10_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x1c0ull), x15_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x1b0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fac93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (R(5)+0x1d0ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0xd0ull);
    XST((R(5)+0x1d0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15facb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xe0ull), 16);
    x1_ = XLD((R(5)+0xf0ull), 16);
    x2_ = XLD((R(5)+0xd0ull), 16);
    XST((R(5)+0xe0ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0xd0ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x100ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x1_ = x0_;
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xf0ull), x0_, 16);
    XST((R(5)+0x440ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x100ull), x1_, 16);
    x_PAND(&x1_, x10_);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x430ull), x3_, 16);
    x3_ = XLDS((R(4)+0x40ull), 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x460ull), x13_, 16);
    XST((R(5)+0x470ull), x3_, 16);
    x_MAXPS(&x3_, x13_);
    XST((R(5)+0x450ull), x0_, 16);
    x_MULPS(&x3_, x9_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x8_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x480ull), x3_, 16);
    x0_ = XLD((R(12)+0xcull), 4);
    x2_ = XLD((R(5)+0x1e0ull), 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x0_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x8_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x2_, x7_);
    XST((R(11)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15fadccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15fabb0; }
    goto L_15fadd2;
L_15fadd2:
    goto L_15fb199;
L_15fadd7:
    STS64((R(4)+0x808ull), R(14));
    R(14) = (uint32_t)(LD32((R(5)+0x750ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15fae66; }
    goto L_15fadeb;
L_15fadeb:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x570ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x490ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x10_ = x0_;
    XST((R(5)+0x4a0ull), x2_, 16);
    x_ANDPS(&x10_, x2_);
    XST((R(5)+0x4b0ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x10_, x0_);
    XST((R(5)+0x4d0ull), x10_, 16);
    XST((R(5)+0x4e0ull), x10_, 16);
    goto L_15fae6e;
L_15fae66:
    XST((R(5)+0x4f0ull), x10_, 16);
    goto L_15fae6e;
L_15fae6e:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fb191; }
    goto L_15fae79;
L_15fae79:
    x0_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x1_, x1_);
    x8_ = XLDS(0x1f6f310ull, 16);
    x14_ = x4_;
    x15_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x9_, x9_);
    x12_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = XLDS(0x1f6f2a0ull, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x800ull), R(13));
    R(13) = LD64((R(5)+0x728ull));
    XSTS((R(4)+0x60ull), x1_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x30ull), x8_, 16);
    x_SHUFPS(&x14_, x14_, 0);
    goto L_15faef0;
L_15faef0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1f0ull);
    R(1) = (R(5)+0x110ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x1f0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15faf1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x140ull), 16);
    R(8) = (R(4)+0x70ull);
    x1_ = XLD((R(5)+0x130ull), 16);
    R(2) = (R(5)+0x210ull);
    x0_ = XLD((R(5)+0x120ull), 16);
    x3_ = XLD((R(5)+0x110ull), 16);
    XST((R(5)+0x120ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x110ull), 16));
    XST((R(5)+0x110ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x500ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x510ull), x0_, 16);
    x0_ = XLDS((R(4)+0x20ull), 16);
    XST((R(5)+0x140ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x6_, x1_);
    XST((R(5)+0x130ull), x2_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(1) = LD64((R(15)+0x10ull));
    x_MULPS(&x6_, x8_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x520ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15fafccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x70ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x200ull);
    R(4) -= 8; STS64(R(4), 0x15fafe5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(2) = (R(5)+0x220ull);
    x8_ = XLD((R(5)+0x200ull), 16);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x_SUBPS(&x8_, XLD((R(5)+0x210ull), 16));
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x220ull), x0_, 16);
    x_MULPS(&x8_, x6_);
    x_ADDPS(&x8_, XLD((R(5)+0x210ull), 16));
    XST((R(5)+0x530ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15fb02bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x3_ = XLDS((R(4)+0x60ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x540ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x_PAND(&x1_, x15_);
    XST((R(5)+0x550ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, XLDS((R(4)+0x30ull), 16));
    XST((R(5)+0x620ull), x9_, 16);
    XST((R(5)+0x580ull), x3_, 16);
    XST((R(5)+0x560ull), x0_, 16);
    x6_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_MAXPS(&x3_, x9_);
    x_MULPS(&x3_, x14_);
    x1_ = x3_;
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x12_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x590ull), x3_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15fb10f; }
    goto L_15fb0f5;
L_15fb0f5:
    R(9) = R(3);
    R(1) = (R(5)+0x5a0ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x15fb10aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_15fb11b;
L_15fb10f:
    XST((R(5)+0x5b0ull), x9_, 16);
    x3_ = x9_;
    goto L_15fb11b;
L_15fb11b:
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
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x8_, x2_);
    XST((R(13)+R(3)*4), x8_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x8_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15fb183ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15faef0; }
    goto L_15fb189;
L_15fb189:
    R(13) = LDS64((R(4)+0x800ull));
    goto L_15fb191;
L_15fb191:
    R(14) = LDS64((R(4)+0x808ull));
    goto L_15fb199;
L_15fb199:
    R(11) = (R(4)+0x7d0ull);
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

void F_15fb1f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15fb1f0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffa08ull);
    { uint64_t a_ = R(4), b_ = 0x6d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x640ull)));
    R(15) = R(8);
    x2_ = XLD((R(5)+0x638ull), 4);
    R(12) = R(2);
    R(7) = LD64((R(5)+0x620ull));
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
    R(0) = (uint32_t)(LD32((R(5)+0x630ull)));
    x_SUBPS(&x12_, x8_);
    R(6) = LD64((R(7)+0x10ull));
    x_DIVPS(&x9_, x1_);
    x_MULPS(&x9_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15fb6b6; }
    goto L_15fb2b4;
L_15fb2b4:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fbcf9; }
    goto L_15fb2bf;
L_15fb2bf:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x13_, x13_);
    x1_ = XLDS(0x1f6ff10ull, 16);
    x10_ = x4_;
    x6_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x14_, x14_);
    x_MINPS(&x13_, XLDS(0x1f6f7f0ull, 16));
    R(11) = LD64((R(5)+0x628ull));
    x15_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(5)+0x140ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = x8_;
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    XSTS((R(4)+0x40ull), x6_, 16);
    goto L_15fb340;
L_15fb340:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x130ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    x8_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x8_);
    XST((R(5)+0x130ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15fb36aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(2) = (R(5)+0x150ull);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x5_ = x14_;
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x400ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x4c0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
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
    XST((R(5)+0x250ull), x7_, 16);
    XST((R(5)+0x1f0ull), x1_, 16);
    XST((R(5)+0x4d0ull), x0_, 16);
    x0_ = x14_;
    x_MULPS(&x0_, x1_);
    x1_ = x14_;
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x4f0ull), x4_, 16);
    XST((R(5)+0x510ull), x2_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x500ull), x3_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x4e0ull), x14_, 16);
    XST((R(5)+0x230ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    x0_ = XLD((R(5)+0x140ull), 16);
    x_PADDD(&x0_, x8_);
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x220ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x210ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x240ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    XST((R(5)+0x150ull), x0_, 16);
    x4_ = x14_;
    x_SUBPS(&x4_, x6_);
    x_CMPPS(&x6_, x13_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x260ull), x7_, 16);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x2_);
    XST((R(5)+0x270ull), x7_, 16);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x3_);
    x_ANDPS(&x7_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x7_, x6_);
    XST((R(5)+0x280ull), x7_, 16);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x15fb4faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x20ull), 16);
    R(2) = (R(5)+0x160ull);
    x1_ = XLD((R(5)+0x10ull), 16);
    R(1) = (R(5)+0x30ull);
    x0_ = XLD((R(5)), 16);
    x3_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(5)), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x2a0ull), x0_, 16);
    XST((R(5)+0x290ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x20ull), x1_, 16);
    x_PAND(&x1_, x15_);
    XST((R(5)+0x10ull), x2_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x6_ = XLD((R(12)+0xcull), 4);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x2d0ull), x3_, 16);
    XST((R(5)+0x2b0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x_MAXPS(&x3_, x0_);
    XST((R(5)+0x2c0ull), x0_, 16);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS((R(4)+0x60ull), 16));
    x_PADDD(&x0_, x8_);
    x_SUBPS(&x2_, x1_);
    XST((R(5)+0x160ull), x0_, 16);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x2e0ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x15fb5e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x60ull), 16);
    x_ADDPS(&x7_, x6_);
    x1_ = XLD((R(5)+0x50ull), 16);
    x0_ = XLD((R(5)+0x40ull), 16);
    x3_ = XLD((R(5)+0x30ull), 16);
    XST((R(5)+0x40ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x30ull), 16));
    x1_ = x3_;
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = x2_;
    XST((R(5)+0x50ull), x2_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x2f0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x60ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, XLDS((R(4)+0x40ull), 16));
    x_MULPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x3_, x0_);
    x_CVTPS2DQ(&x0_, x7_);
    x_CMPPS(&x2_, x3_, 1);
    x_ANDPS(&x2_, XLDS((R(4)+0x60ull), 16));
    x_SUBPS(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MINPS(&x3_, x12_);
    x_MULPS(&x3_, x9_);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x0_ = x7_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_SUBPS(&x1_, x0_);
    x0_ = x3_;
    x_ADDPS(&x0_, x9_);
    x_SUBPS(&x7_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x7_, x3_);
    XST((R(11)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15fb6abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15fb340; }
    goto L_15fb6b1;
L_15fb6b1:
    goto L_15fbcf9;
L_15fb6b6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15fb989; }
    goto L_15fb6be;
L_15fb6be:
    R(0) = (uint32_t)(LD32((R(5)+0x648ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15fb6d0; }
    goto L_15fb6cc;
L_15fb6cc:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_15fb6d5;
L_15fb6d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15fb6d5;
L_15fb6d5:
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
    XST((R(5)+0x300ull), x1_, 16);
    x_ADDPS(&x9_, x7_);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fbcf9; }
    goto L_15fb71d;
L_15fb71d:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x9_, x7_);
    x14_ = XLDS(0x1f6ff10ull, 16);
    x10_ = x4_;
    x11_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x12_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x13_, x13_);
    R(11) = LD64((R(5)+0x628ull));
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_15fb770;
L_15fb770:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x170ull);
    x0_ = x14_;
    R(1) = (R(5)+0x70ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x170ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fb79dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xa0ull), 16);
    R(8) = (R(5)+0x180ull);
    x1_ = XLD((R(5)+0x90ull), 16);
    R(2) = (R(5)+0x1a0ull);
    x0_ = XLD((R(5)+0x80ull), 16);
    x3_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x80ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x70ull), 16));
    XST((R(5)+0x70ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x310ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x320ull), x0_, 16);
    XST((R(5)+0xa0ull), x1_, 16);
    x_PAND(&x1_, x11_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x90ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x180ull), x15_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x330ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fb845ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(5)+0x190ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0xb0ull);
    XST((R(5)+0x190ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fb86aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xe0ull), 16);
    x1_ = XLD((R(5)+0xd0ull), 16);
    x0_ = XLD((R(5)+0xc0ull), 16);
    x3_ = XLD((R(5)+0xb0ull), 16);
    XST((R(5)+0xc0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xb0ull), 16));
    XST((R(5)+0xb0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x3_ = XLDS((R(4)+0x20ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x340ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xe0ull), x1_, 16);
    x_PAND(&x1_, x11_);
    XST((R(5)+0xd0ull), x2_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x350ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x370ull), x13_, 16);
    XST((R(5)+0x380ull), x3_, 16);
    x_MAXPS(&x3_, x13_);
    XST((R(5)+0x360ull), x0_, 16);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x8_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x390ull), x3_, 16);
    x0_ = XLD((R(12)+0xcull), 4);
    x2_ = XLD((R(5)+0x1a0ull), 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x0_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x8_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x9_);
    x_ADDPS(&x2_, x7_);
    XST((R(11)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15fb97eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15fb770; }
    goto L_15fb984;
L_15fb984:
    goto L_15fbcf9;
L_15fb989:
    STS64((R(4)+0x708ull), R(14));
    R(14) = (uint32_t)(LD32((R(5)+0x650ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15fba18; }
    goto L_15fb99d;
L_15fb99d:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x3d0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x3a0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x8_ = x0_;
    XST((R(5)+0x3b0ull), x2_, 16);
    x_ANDPS(&x8_, x2_);
    XST((R(5)+0x3c0ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x8_, x0_);
    XST((R(5)+0x3e0ull), x8_, 16);
    XST((R(5)+0x3f0ull), x8_, 16);
    goto L_15fba20;
L_15fba18:
    XST((R(5)+0x490ull), x8_, 16);
    goto L_15fba20;
L_15fba20:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fbcf1; }
    goto L_15fba2b;
L_15fba2b:
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x0_, x0_);
    x13_ = XLDS(0x1f6f1d0ull, 16);
    x12_ = x4_;
    x14_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x7_, x7_);
    x10_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6f2a0ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x700ull), R(13));
    R(13) = LD64((R(5)+0x628ull));
    XSTS((R(4)+0x50ull), x0_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    goto L_15fba90;
L_15fba90:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1b0ull);
    x0_ = x15_;
    R(1) = (R(5)+0xf0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1b0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fbac0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x120ull), 16);
    R(8) = (R(5)+0x1c0ull);
    x1_ = XLD((R(5)+0x110ull), 16);
    R(2) = (R(5)+0x1e0ull);
    x0_ = XLD((R(5)+0x100ull), 16);
    x3_ = XLD((R(5)+0xf0ull), 16);
    XST((R(5)+0x100ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xf0ull), 16));
    XST((R(5)+0xf0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x410ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x420ull), x0_, 16);
    XST((R(5)+0x120ull), x1_, 16);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x110ull), x2_, 16);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x430ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x1c0ull), x0_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15fbb75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (R(5)+0x1d0ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(4)+0x70ull);
    XST((R(5)+0x1d0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fbb98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x2_ = XLDS((R(4)+0x70ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLDS((R(4)+0x70ull), 16));
    XSTS((R(4)+0x70ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x1_ = x0_;
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    XST((R(5)+0x450ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x_PAND(&x1_, x13_);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x440ull), x3_, 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x470ull), x7_, 16);
    XST((R(5)+0x480ull), x3_, 16);
    x_MAXPS(&x3_, x7_);
    XST((R(5)+0x460ull), x0_, 16);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x10_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    x6_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x520ull), x3_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15fbc7c; }
    goto L_15fbc62;
L_15fbc62:
    R(9) = R(3);
    R(1) = (R(5)+0x4a0ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x15fbc77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x4_, XLD((R(0)), 16));
    goto L_15fbc86;
L_15fbc7c:
    XST((R(5)+0x4b0ull), x7_, 16);
    x4_ = x7_;
    goto L_15fbc86;
L_15fbc86:
    x2_ = XLD((R(5)+0x1e0ull), 16);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15fbce3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15fba90; }
    goto L_15fbce9;
L_15fbce9:
    R(13) = LDS64((R(4)+0x700ull));
    goto L_15fbcf1;
L_15fbcf1:
    R(14) = LDS64((R(4)+0x708ull));
    goto L_15fbcf9;
L_15fbcf9:
    R(11) = (R(4)+0x6d0ull);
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

void F_15fbd50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15fbd50:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffad8ull);
    { uint64_t a_ = R(4), b_ = 0x600ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x570ull)));
    R(15) = R(8);
    x2_ = XLD((R(5)+0x568ull), 4);
    R(12) = R(2);
    R(7) = LD64((R(5)+0x550ull));
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = x7_;
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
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
    x11_ = x10_;
    R(0) = (uint32_t)(LD32((R(5)+0x560ull)));
    x_SUBPS(&x11_, x7_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x8_, x1_);
    x_MULPS(&x8_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15fc130; }
    goto L_15fbe18;
L_15fbe18:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fc758; }
    goto L_15fbe23;
L_15fbe23:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x6_, x6_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x9_ = x4_;
    x12_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x13_ = XLDS(0x1f6f310ull, 16);
    x14_ = x7_;
    R(6) = LD64((R(5)+0x558ull));
    XST((R(5)+0x140ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0x160ull), x1_, 16);
    x1_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x30ull), x6_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_15fbe90;
L_15fbe90:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x110ull);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x110ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fbeb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(9) = (R(5)+0x120ull);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    R(8) = (R(5)+0x130ull);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(1) = (R(5)+0x180ull);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(2) = R(15);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffff90ull), 16));
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x370ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x3f0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x130ull), x6_, 16);
    XST((R(5)+0x120ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fbf4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0x140ull), 16);
    R(2) = (R(5)+0x150ull);
    x_PADDD(&x0_, x7_);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XST((R(5)+0x150ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fbf73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x1_ = x0_;
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(5)+0x410ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)), x1_, 16);
    x_PAND(&x1_, x12_);
    R(0) = LD64((R(7)+0x3c0ull));
    x6_ = XLD((R(12)+0xcull), 4);
    XST((R(5)+0x400ull), x3_, 16);
    x3_ = XLD((R(5)+0x160ull), 16);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x440ull), x3_, 16);
    x_MAXPS(&x3_, x15_);
    x_MULPS(&x0_, x13_);
    x_MULPS(&x3_, x9_);
    XST((R(5)+0x430ull), x15_, 16);
    XST((R(5)+0x420ull), x0_, 16);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x14_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x230ull), x3_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(2) = (R(5)+0x170ull);
    x_PADDD(&x0_, x7_);
    x_SHUFPS(&x6_, x6_, 0);
    R(1) = (R(5)+0x10ull);
    XST((R(5)+0x170ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fc05bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x40ull), 16);
    x1_ = XLD((R(5)+0x30ull), 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    x3_ = XLD((R(5)+0x10ull), 16);
    XST((R(5)+0x20ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x10ull), 16));
    XST((R(5)+0x10ull), x0_, 16);
    x1_ = x3_;
    x0_ = x2_;
    XST((R(5)+0x30ull), x2_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x3_);
    x3_ = XLD((R(5)+0x180ull), 16);
    x_ADDPS(&x3_, x6_);
    XST((R(5)+0x240ull), x1_, 16);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x40ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x13_);
    x_MULPS(&x2_, x10_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CMPPS(&x2_, x4_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x3_;
    x_ANDPS(&x2_, x14_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x14_);
    x_SUBPS(&x4_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x4_, x11_);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15fc125ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15fbe90; }
    goto L_15fc12b;
L_15fc12b:
    goto L_15fc758;
L_15fc130:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15fc3fe; }
    goto L_15fc138;
L_15fc138:
    R(0) = (uint32_t)(LD32((R(5)+0x578ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15fc14a; }
    goto L_15fc146;
L_15fc146:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_15fc14f;
L_15fc14a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15fc14f;
L_15fc14f:
    x_XORPS(&x2_, x2_);
    x7_ = x8_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x2_, x10_);
    x10_ = XLDS(0x1f6f970ull, 16);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, x10_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x7_, x1_);
    XST((R(5)+0x250ull), x1_, 16);
    x_ADDPS(&x8_, x7_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fc758; }
    goto L_15fc197;
L_15fc197:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x8_, x7_);
    x14_ = XLDS(0x1f6ff10ull, 16);
    x9_ = x4_;
    x11_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x12_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x13_, x13_);
    R(6) = LD64((R(5)+0x558ull));
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_15fc1f0;
L_15fc1f0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x190ull);
    x0_ = x14_;
    R(1) = (R(5)+0x50ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x190ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fc21dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x80ull), 16);
    R(9) = (R(5)+0x1a0ull);
    x1_ = XLD((R(5)+0x70ull), 16);
    R(8) = (R(5)+0x1b0ull);
    x0_ = XLD((R(5)+0x60ull), 16);
    R(1) = (R(5)+0x1d0ull);
    x3_ = XLD((R(5)+0x50ull), 16);
    R(2) = R(15);
    XST((R(5)+0x60ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x50ull), 16));
    XST((R(5)+0x50ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x260ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x270ull), x0_, 16);
    XST((R(5)+0x80ull), x1_, 16);
    x_PAND(&x1_, x11_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x70ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x1b0ull), x15_, 16);
    XST((R(5)+0x1a0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fc2bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(5)+0x1c0ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0x90ull);
    XST((R(5)+0x1c0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fc2e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xc0ull), 16);
    x1_ = XLD((R(5)+0xb0ull), 16);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x3_ = XLD((R(5)+0x90ull), 16);
    XST((R(5)+0xa0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x90ull), 16));
    XST((R(5)+0x90ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x3_ = XLDS((R(4)+0x20ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x280ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xc0ull), x1_, 16);
    x_PAND(&x1_, x11_);
    XST((R(5)+0xb0ull), x2_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x290ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x2b0ull), x13_, 16);
    XST((R(5)+0x2c0ull), x3_, 16);
    x_MAXPS(&x3_, x13_);
    XST((R(5)+0x2a0ull), x0_, 16);
    x_MULPS(&x3_, x9_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x10_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x2d0ull), x3_, 16);
    x0_ = XLD((R(12)+0xcull), 4);
    x2_ = XLD((R(5)+0x1d0ull), 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x0_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x10_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x2_, x7_);
    XST((R(6)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15fc3f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15fc1f0; }
    goto L_15fc3f9;
L_15fc3f9:
    goto L_15fc758;
L_15fc3fe:
    R(6) = (uint32_t)(LD32((R(5)+0x580ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15fc47d; }
    goto L_15fc408;
L_15fc408:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x310ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x2e0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    XST((R(5)+0x2f0ull), x2_, 16);
    x_ANDPS(&x7_, x2_);
    XST((R(5)+0x300ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x7_, x0_);
    XST((R(5)+0x320ull), x7_, 16);
    XST((R(5)+0x330ull), x7_, 16);
    goto L_15fc484;
L_15fc47d:
    XST((R(5)+0x340ull), x7_, 16);
    goto L_15fc484;
L_15fc484:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fc758; }
    goto L_15fc48f;
L_15fc48f:
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x0_, x0_);
    x13_ = XLDS(0x1f6f1d0ull, 16);
    x12_ = x4_;
    x14_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x9_, x9_);
    x11_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6f2a0ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x630ull), R(13));
    R(13) = LD64((R(5)+0x558ull));
    XSTS((R(4)+0x40ull), x0_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    goto L_15fc4f0;
L_15fc4f0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1e0ull);
    x0_ = x15_;
    R(1) = (R(5)+0xd0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1e0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fc520ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x100ull), 16);
    R(9) = (R(5)+0x1f0ull);
    x1_ = XLD((R(5)+0xf0ull), 16);
    R(8) = (R(5)+0x200ull);
    x0_ = XLD((R(5)+0xe0ull), 16);
    R(1) = (R(5)+0x220ull);
    x3_ = XLD((R(5)+0xd0ull), 16);
    R(2) = R(15);
    XST((R(5)+0xe0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0xd0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x350ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x360ull), x0_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xf0ull), x2_, 16);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x1f0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x200ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fc5d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (R(5)+0x210ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(4)+0x50ull);
    XST((R(5)+0x210ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fc5faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    x3_ = XLDS((R(4)+0x40ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x3e0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_PAND(&x1_, x13_);
    XSTS((R(4)+0x70ull), x2_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x380ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x3a0ull), x9_, 16);
    XST((R(5)+0x3b0ull), x3_, 16);
    x_MAXPS(&x3_, x9_);
    XST((R(5)+0x390ull), x0_, 16);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x11_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    x6_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x3c0ull), x3_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15fc6e2; }
    goto L_15fc6c9;
L_15fc6c9:
    R(9) = R(3);
    R(1) = (R(5)+0x3d0ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x15fc6ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_CVTDQ2PS(&x4_, XLD((R(0)), 16));
    goto L_15fc6ee;
L_15fc6e2:
    XST((R(5)+0x450ull), x9_, 16);
    x4_ = x9_;
    goto L_15fc6ee;
L_15fc6ee:
    x2_ = XLD((R(5)+0x220ull), 16);
    x_ADDPS(&x2_, x6_);
    x_MULPS(&x4_, x7_);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15fc74aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15fc4f0; }
    goto L_15fc750;
L_15fc750:
    R(13) = LDS64((R(4)+0x630ull));
    goto L_15fc758;
L_15fc758:
    R(11) = (R(4)+0x600ull);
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

void F_15fc7b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15fc7b0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffad8ull);
    { uint64_t a_ = R(4), b_ = 0x600ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x570ull)));
    R(12) = R(8);
    x2_ = XLD((R(5)+0x568ull), 4);
    R(15) = R(2);
    R(7) = LD64((R(5)+0x550ull));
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
    R(0) = (uint32_t)(LD32((R(5)+0x560ull)));
    x_SUBPS(&x12_, x8_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x9_, x1_);
    x_MULPS(&x9_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15fcb9a; }
    goto L_15fc875;
L_15fc875:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fd1f0; }
    goto L_15fc880;
L_15fc880:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x8_, x8_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x10_ = x4_;
    x13_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x6_, x6_);
    x14_ = XLDS(0x1f6f310ull, 16);
    x15_ = XLDS(0x1f6f970ull, 16);
    R(11) = LD64((R(5)+0x558ull));
    XST((R(5)+0x120ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_15fc8f0;
L_15fc8f0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x150ull);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x150ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fc918ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(2) = (R(5)+0x130ull);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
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
    XST((R(5)+0x370ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x3f0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x410ull), x8_, 16);
    x8_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    XST((R(5)+0x400ull), x0_, 16);
    x0_ = XLD((R(5)+0x120ull), 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x420ull), x8_, 16);
    XST((R(5)+0x130ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fc9cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x1_ = XLD((R(5)), 16);
    x2_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x1_ = x0_;
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)), x0_, 16);
    XST((R(5)+0x440ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x10ull), x1_, 16);
    x_PAND(&x1_, x13_);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x430ull), x3_, 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_CVTDQ2PS(&x4_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x4_, x14_);
    XST((R(5)+0x1b0ull), x6_, 16);
    XST((R(5)+0x1c0ull), x3_, 16);
    x_MAXPS(&x3_, x6_);
    x6_ = XLD((R(15)+0xcull), 4);
    x_MULPS(&x3_, x10_);
    XST((R(5)+0x1a0ull), x4_, 16);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x15_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLD((R(15)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x1d0ull), x3_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(5)+0x140ull);
    x_SHUFPS(&x6_, x6_, 0);
    R(1) = (R(5)+0x20ull);
    x_SUBPS(&x6_, x1_);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x140ull), x0_, 16);
    x_MULPS(&x6_, x4_);
    x_ADDPS(&x6_, x1_);
    R(4) -= 8; STS64(R(4), 0x15fcac1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x50ull), 16);
    x_ADDPS(&x8_, x6_);
    x1_ = XLD((R(5)+0x40ull), 16);
    x_XORPS(&x6_, x6_);
    x0_ = XLD((R(5)+0x30ull), 16);
    x3_ = XLD((R(5)+0x20ull), 16);
    XST((R(5)+0x30ull), x1_, 16);
    XST((R(5)+0x40ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x20ull), 16));
    XST((R(5)+0x20ull), x0_, 16);
    x1_ = x3_;
    x0_ = x2_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x1e0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x50ull), x1_, 16);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x14_);
    x_MULPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x3_, x0_);
    x_CVTPS2DQ(&x0_, x8_);
    x_CMPPS(&x2_, x3_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x8_;
    x_ANDPS(&x2_, x15_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x15_);
    x_SUBPS(&x3_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x3_, x12_);
    x_SUBPS(&x8_, x1_);
    x_MULPS(&x3_, x9_);
    x0_ = x3_;
    x_ADDPS(&x0_, x9_);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x8_, x3_);
    XST((R(11)+R(3)*4), x8_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x8_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15fcb8full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15fc8f0; }
    goto L_15fcb95;
L_15fcb95:
    goto L_15fd1f0;
L_15fcb9a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15fce7a; }
    goto L_15fcba2;
L_15fcba2:
    R(0) = (uint32_t)(LD32((R(5)+0x578ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15fcbb4; }
    goto L_15fcbb0;
L_15fcbb0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_15fcbb9;
L_15fcbb4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15fcbb9;
L_15fcbb9:
    x_XORPS(&x2_, x2_);
    x8_ = x9_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x2_, x11_);
    x11_ = XLDS(0x1f6f970ull, 16);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, x11_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x8_, x1_);
    XST((R(5)+0x1f0ull), x1_, 16);
    x_ADDPS(&x9_, x8_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fd1f0; }
    goto L_15fcc02;
L_15fcc02:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x9_, x8_);
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x7_, x7_);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    x10_ = x4_;
    x13_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x14_, x14_);
    R(11) = LD64((R(5)+0x558ull));
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_15fcc60;
L_15fcc60:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x160ull);
    x0_ = x15_;
    R(1) = (R(5)+0x60ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x160ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fcc8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x90ull), 16);
    R(2) = (R(5)+0x170ull);
    x1_ = XLD((R(5)+0x80ull), 16);
    R(1) = (R(5)+0xa0ull);
    x0_ = XLD((R(5)+0x70ull), 16);
    x3_ = XLD((R(5)+0x60ull), 16);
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
    XST((R(5)+0x200ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    XST((R(5)+0x90ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x80ull), x2_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x230ull), x7_, 16);
    x7_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    XST((R(5)+0x220ull), x0_, 16);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x240ull), x7_, 16);
    XST((R(5)+0x170ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fcd4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xd0ull), 16);
    x1_ = XLD((R(5)+0xc0ull), 16);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x3_ = XLD((R(5)+0xa0ull), 16);
    XST((R(5)+0xb0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xa0ull), 16));
    XST((R(5)+0xa0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    XST((R(5)+0xc0ull), x2_, 16);
    x3_ = XLDS((R(4)+0x40ull), 16);
    XST((R(5)+0x250ull), x1_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x280ull), x14_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
    XST((R(5)+0xd0ull), x1_, 16);
    x_PAND(&x1_, x12_);
    R(0) = LD64((R(7)+0x3c0ull));
    x_CVTDQ2PS(&x4_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x4_, x13_);
    XST((R(5)+0x290ull), x3_, 16);
    x_MAXPS(&x3_, x14_);
    XST((R(5)+0x270ull), x4_, 16);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x11_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLD((R(15)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x2a0ull), x3_, 16);
    x2_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x7_, x2_);
    x_CVTPS2DQ(&x0_, x7_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x7_, x9_);
    x_ADDPS(&x7_, x8_);
    XST((R(11)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15fce6full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15fcc60; }
    goto L_15fce75;
L_15fce75:
    goto L_15fd1f0;
L_15fce7a:
    STS64((R(4)+0x630ull), R(6));
    R(6) = (uint32_t)(LD32((R(5)+0x580ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15fcf06; }
    goto L_15fce8c;
L_15fce8c:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x2e0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x2b0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x8_ = x0_;
    XST((R(5)+0x2c0ull), x2_, 16);
    x_ANDPS(&x8_, x2_);
    XST((R(5)+0x2d0ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x8_, x0_);
    XST((R(5)+0x2f0ull), x8_, 16);
    XST((R(5)+0x300ull), x8_, 16);
    goto L_15fcf0e;
L_15fcf06:
    XST((R(5)+0x310ull), x8_, 16);
    goto L_15fcf0e;
L_15fcf0e:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fd1e8; }
    goto L_15fcf19;
L_15fcf19:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x7_, x7_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x13_ = x4_;
    x14_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x10_, x10_);
    x15_ = XLDS(0x1f6f310ull, 16);
    x12_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x638ull), R(13));
    R(13) = LD64((R(5)+0x558ull));
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    goto L_15fcf80;
L_15fcf80:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x180ull);
    R(1) = (R(5)+0xe0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x180ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fcfabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x110ull), 16);
    R(2) = (R(5)+0x190ull);
    x1_ = XLD((R(5)+0x100ull), 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(5)+0xf0ull), 16);
    x3_ = XLD((R(5)+0xe0ull), 16);
    XST((R(5)+0xf0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xe0ull), 16));
    XST((R(5)+0xe0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x320ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x330ull), x0_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    x_PAND(&x1_, x14_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x100ull), x2_, 16);
    x_MULPS(&x0_, x15_);
    XST((R(5)+0x350ull), x7_, 16);
    x7_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    XST((R(5)+0x340ull), x0_, 16);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x360ull), x7_, 16);
    XST((R(5)+0x190ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fd075ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x3_ = XLDS((R(4)+0x40ull), 16);
    XST((R(5)+0x3e0ull), x1_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x3a0ull), x10_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x380ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_PAND(&x1_, x14_);
    R(0) = LD64((R(7)+0x3c0ull));
    x6_ = XLD((R(15)+0xcull), 4);
    x_CVTDQ2PS(&x4_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x4_, x15_);
    XST((R(5)+0x3b0ull), x3_, 16);
    x_MAXPS(&x3_, x10_);
    XST((R(5)+0x390ull), x4_, 16);
    x_MULPS(&x3_, x13_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x12_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLD((R(15)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x3c0ull), x3_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x6_, x1_);
    x_MULPS(&x6_, x4_);
    x_ADDPS(&x6_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15fd16d; }
    goto L_15fd154;
L_15fd154:
    R(9) = R(3);
    R(1) = (R(5)+0x3d0ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x15fd168ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_15fd179;
L_15fd16d:
    XST((R(5)+0x450ull), x10_, 16);
    x3_ = x10_;
    goto L_15fd179;
L_15fd179:
    x_ADDPS(&x7_, x6_);
    x_MULPS(&x3_, x8_);
    x_MULPS(&x3_, x11_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CVTPS2DQ(&x0_, x7_);
    x_CMPPS(&x3_, x2_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x_ANDPS(&x3_, x12_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x12_);
    x_SUBPS(&x2_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x9_);
    x_SUBPS(&x7_, x1_);
    x0_ = x2_;
    x_ADDPS(&x0_, x9_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x7_, x2_);
    XST((R(13)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15fd1daull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15fcf80; }
    goto L_15fd1e0;
L_15fd1e0:
    R(13) = LDS64((R(4)+0x638ull));
    goto L_15fd1e8;
L_15fd1e8:
    R(6) = LDS64((R(4)+0x630ull));
    goto L_15fd1f0;
L_15fd1f0:
    R(11) = (R(4)+0x600ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15fd240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15fd240:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffad8ull);
    { uint64_t a_ = R(4), b_ = 0x600ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x570ull)));
    R(15) = R(8);
    x2_ = XLD((R(5)+0x568ull), 4);
    R(12) = R(2);
    R(7) = LD64((R(5)+0x550ull));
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
    R(0) = (uint32_t)(LD32((R(5)+0x560ull)));
    x_SUBPS(&x12_, x8_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x9_, x1_);
    x_MULPS(&x9_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15fd641; }
    goto L_15fd305;
L_15fd305:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fdcb6; }
    goto L_15fd310;
L_15fd310:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x8_, x8_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x10_ = x4_;
    x13_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x6_, x6_);
    x14_ = XLDS(0x1f6f310ull, 16);
    x15_ = XLDS(0x1f6f970ull, 16);
    R(11) = LD64((R(5)+0x558ull));
    XST((R(5)+0x120ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_15fd380;
L_15fd380:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x150ull);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x150ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fd3a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(2) = (R(5)+0x130ull);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    XST((R(5)+0x410ull), x8_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x370ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x3f0ull), x0_, 16);
    x0_ = XLD((R(5)+0x120ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_PADDD(&x0_, x7_);
    x8_ = XLD((R(15)+0xcull), 4);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x2_, x1_);
    x1_ = XLD((R(15)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x8_, x8_, 0);
    x_MULPS(&x2_, x14_);
    x_SUBPS(&x8_, x1_);
    XST((R(5)+0x130ull), x0_, 16);
    x_MULPS(&x8_, x2_);
    XST((R(5)+0x400ull), x2_, 16);
    x_ADDPS(&x8_, x1_);
    XST((R(5)+0x420ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15fd470ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x1_ = XLD((R(5)), 16);
    x2_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x10ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x1_ = x0_;
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x430ull), x3_, 16);
    XST((R(5)+0x440ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    x3_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)+0x10ull), x1_, 16);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x4_, x1_);
    XST((R(5)), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x4_, x14_);
    XST((R(5)+0x1b0ull), x6_, 16);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x1a0ull), x4_, 16);
    XST((R(5)+0x1c0ull), x3_, 16);
    x_MAXPS(&x3_, x6_);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x15_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLD((R(12)+0x8ull), 4);
    x_SUBPS(&x3_, x2_);
    x6_ = XLD((R(12)+0xcull), 4);
    R(2) = (R(5)+0x140ull);
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(1) = (R(5)+0x20ull);
    x_SHUFPS(&x1_, x1_, 0);
    x_PADDD(&x0_, x7_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x6_, x1_);
    XST((R(5)+0x1d0ull), x3_, 16);
    XST((R(5)+0x140ull), x0_, 16);
    x_MULPS(&x6_, x4_);
    x_ADDPS(&x6_, x1_);
    R(4) -= 8; STS64(R(4), 0x15fd568ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x50ull), 16);
    x_ADDPS(&x8_, x6_);
    x1_ = XLD((R(5)+0x40ull), 16);
    x_XORPS(&x6_, x6_);
    x0_ = XLD((R(5)+0x30ull), 16);
    x3_ = XLD((R(5)+0x20ull), 16);
    XST((R(5)+0x30ull), x1_, 16);
    XST((R(5)+0x40ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x20ull), 16));
    XST((R(5)+0x20ull), x0_, 16);
    x1_ = x3_;
    x0_ = x2_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x1e0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x50ull), x1_, 16);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x14_);
    x_MULPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x3_, x0_);
    x_CVTPS2DQ(&x0_, x8_);
    x_CMPPS(&x2_, x3_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x8_;
    x_ANDPS(&x2_, x15_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x15_);
    x_SUBPS(&x3_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x3_, x12_);
    x_SUBPS(&x8_, x1_);
    x_MULPS(&x3_, x9_);
    x0_ = x3_;
    x_ADDPS(&x0_, x9_);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x8_, x3_);
    XST((R(11)+R(3)*4), x8_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x8_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15fd636ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15fd380; }
    goto L_15fd63c;
L_15fd63c:
    goto L_15fdcb6;
L_15fd641:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15fd92e; }
    goto L_15fd649;
L_15fd649:
    R(0) = (uint32_t)(LD32((R(5)+0x578ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15fd65b; }
    goto L_15fd657;
L_15fd657:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_15fd660;
L_15fd65b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15fd660;
L_15fd660:
    x_XORPS(&x2_, x2_);
    x8_ = x9_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x2_, x11_);
    x11_ = XLDS(0x1f6f970ull, 16);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, x11_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x8_, x1_);
    XST((R(5)+0x1f0ull), x1_, 16);
    x_ADDPS(&x9_, x8_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fdcb6; }
    goto L_15fd6a9;
L_15fd6a9:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x9_, x8_);
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x7_, x7_);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    x10_ = x4_;
    x13_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x14_, x14_);
    R(11) = LD64((R(5)+0x558ull));
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_15fd700;
L_15fd700:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x160ull);
    x0_ = x15_;
    R(1) = (R(5)+0x60ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x160ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fd72dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x90ull), 16);
    R(2) = (R(5)+0x170ull);
    x1_ = XLD((R(5)+0x80ull), 16);
    R(1) = (R(5)+0xa0ull);
    x0_ = XLD((R(5)+0x70ull), 16);
    x3_ = XLD((R(5)+0x60ull), 16);
    XST((R(5)+0x70ull), x1_, 16);
    XST((R(5)+0x80ull), x2_, 16);
    XST((R(5)+0x230ull), x7_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x60ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x200ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x210ull), x0_, 16);
    x0_ = XLDS((R(4)+0x20ull), 16);
    XST((R(5)+0x90ull), x1_, 16);
    x_PADDD(&x0_, x6_);
    x7_ = XLD((R(15)+0xcull), 4);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x2_, x1_);
    x1_ = XLD((R(15)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x2_, x13_);
    x_SUBPS(&x7_, x1_);
    XST((R(5)+0x170ull), x0_, 16);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0x220ull), x2_, 16);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x240ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x15fd7fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xd0ull), 16);
    x1_ = XLD((R(5)+0xc0ull), 16);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x3_ = XLD((R(5)+0xa0ull), 16);
    XST((R(5)+0xb0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xa0ull), 16));
    XST((R(5)+0xa0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    XST((R(5)+0xc0ull), x2_, 16);
    x3_ = XLDS((R(4)+0x40ull), 16);
    XST((R(5)+0x250ull), x1_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x280ull), x14_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
    XST((R(5)+0xd0ull), x1_, 16);
    x_PAND(&x1_, x12_);
    R(0) = LD64((R(7)+0x3c0ull));
    x_CVTDQ2PS(&x4_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x4_, x13_);
    XST((R(5)+0x290ull), x3_, 16);
    x_MAXPS(&x3_, x14_);
    XST((R(5)+0x270ull), x4_, 16);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x11_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLD((R(12)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x3_, x2_);
    x2_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x1_);
    XST((R(5)+0x2a0ull), x3_, 16);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x7_, x2_);
    x_CVTPS2DQ(&x0_, x7_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x7_, x9_);
    x_ADDPS(&x7_, x8_);
    XST((R(11)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15fd923ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15fd700; }
    goto L_15fd929;
L_15fd929:
    goto L_15fdcb6;
L_15fd92e:
    STS64((R(4)+0x630ull), R(6));
    R(6) = (uint32_t)(LD32((R(5)+0x580ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15fd9ba; }
    goto L_15fd940;
L_15fd940:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x2e0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x2b0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x8_ = x0_;
    XST((R(5)+0x2c0ull), x2_, 16);
    x_ANDPS(&x8_, x2_);
    XST((R(5)+0x2d0ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x8_, x0_);
    XST((R(5)+0x2f0ull), x8_, 16);
    XST((R(5)+0x300ull), x8_, 16);
    goto L_15fd9c2;
L_15fd9ba:
    XST((R(5)+0x310ull), x8_, 16);
    goto L_15fd9c2;
L_15fd9c2:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fdcae; }
    goto L_15fd9cd;
L_15fd9cd:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x7_, x7_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x13_ = x4_;
    x14_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x10_, x10_);
    x15_ = XLDS(0x1f6f310ull, 16);
    x12_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x638ull), R(13));
    R(13) = LD64((R(5)+0x558ull));
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    goto L_15fda32;
L_15fda32:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x180ull);
    R(1) = (R(5)+0xe0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x180ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fda5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x110ull), 16);
    R(2) = (R(5)+0x190ull);
    x1_ = XLD((R(5)+0x100ull), 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(5)+0xf0ull), 16);
    x3_ = XLD((R(5)+0xe0ull), 16);
    XST((R(5)+0xf0ull), x1_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0x350ull), x7_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xe0ull), 16));
    XST((R(5)+0xe0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x320ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x330ull), x0_, 16);
    x0_ = XLDS((R(4)+0x20ull), 16);
    XST((R(5)+0x110ull), x1_, 16);
    x_PADDD(&x0_, x6_);
    x7_ = XLD((R(15)+0xcull), 4);
    x_PAND(&x1_, x14_);
    x_CVTDQ2PS(&x2_, x1_);
    x1_ = XLD((R(15)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x2_, x15_);
    x_SUBPS(&x7_, x1_);
    XST((R(5)+0x190ull), x0_, 16);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0x340ull), x2_, 16);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x360ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x15fdb39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x3_ = XLDS((R(4)+0x40ull), 16);
    XST((R(5)+0x3e0ull), x1_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x3a0ull), x10_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x380ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_PAND(&x1_, x14_);
    R(0) = LD64((R(7)+0x3c0ull));
    x_CVTDQ2PS(&x4_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x4_, x15_);
    XST((R(5)+0x3b0ull), x3_, 16);
    x_MAXPS(&x3_, x10_);
    XST((R(5)+0x390ull), x4_, 16);
    x_MULPS(&x3_, x13_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x12_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLD((R(12)+0x8ull), 4);
    x_SUBPS(&x3_, x2_);
    x6_ = XLD((R(12)+0xcull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x6_, x1_);
    XST((R(5)+0x3c0ull), x3_, 16);
    x_MULPS(&x6_, x4_);
    x_ADDPS(&x6_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15fdc33; }
    goto L_15fdc1a;
L_15fdc1a:
    R(9) = R(3);
    R(1) = (R(5)+0x3d0ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x15fdc2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_15fdc3f;
L_15fdc33:
    XST((R(5)+0x450ull), x10_, 16);
    x3_ = x10_;
    goto L_15fdc3f;
L_15fdc3f:
    x_ADDPS(&x7_, x6_);
    x_MULPS(&x3_, x8_);
    x_MULPS(&x3_, x11_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CVTPS2DQ(&x0_, x7_);
    x_CMPPS(&x3_, x2_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x_ANDPS(&x3_, x12_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x12_);
    x_SUBPS(&x2_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x9_);
    x_SUBPS(&x7_, x1_);
    x0_ = x2_;
    x_ADDPS(&x0_, x9_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x7_, x2_);
    XST((R(13)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15fdca0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15fda32; }
    goto L_15fdca6;
L_15fdca6:
    R(13) = LDS64((R(4)+0x638ull));
    goto L_15fdcae;
L_15fdcae:
    R(6) = LDS64((R(4)+0x630ull));
    goto L_15fdcb6;
L_15fdcb6:
    R(11) = (R(4)+0x600ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15fdd10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15fdd10:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff908ull);
    { uint64_t a_ = R(4), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x740ull)));
    R(13) = R(8);
    x2_ = XLD((R(5)+0x738ull), 4);
    R(6) = R(2);
    R(7) = LD64((R(5)+0x720ull));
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
    R(0) = (uint32_t)(LD32((R(5)+0x730ull)));
    x_SUBPS(&x14_, x10_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x11_, x1_);
    x_MULPS(&x11_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15fe2f9; }
    goto L_15fddd4;
L_15fddd4:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fe9b8; }
    goto L_15fdddf;
L_15fdddf:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x9_, x9_);
    x1_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x15_, x15_);
    x7_ = XLDS(0x1f6f1d0ull, 16);
    x12_ = x4_;
    x6_ = XLDS(0x1f6f310ull, 16);
    x_MINPS(&x15_, XLDS(0x1f6f7f0ull, 16));
    R(11) = LD64((R(5)+0x728ull));
    XST((R(5)+0x160ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = x10_;
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    XSTS((R(4)+0x40ull), x9_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    XST((R(5)+0x180ull), x7_, 16);
    XSTS((R(4)+0x30ull), x6_, 16);
    goto L_15fde61;
L_15fde61:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x150ull);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    x10_ = XLD((R(0)+R(3)*4), 16);
    x0_ = x10_;
    x_PADDD(&x0_, x1_);
    XST((R(5)+0x150ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fde8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)), 16);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x4c0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x5c0ull), x0_, 16);
    XST((R(5)), x1_, 16);
    x_PAND(&x1_, x7_);
    R(0) = LD64((R(13)+0x10ull));
    x7_ = x9_;
    x_CVTDQ2PS(&x8_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x5_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    x_MULPS(&x8_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x230ull), x5_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x7_, x6_);
    x_MULPS(&x5_, x9_);
    XST((R(5)+0x610ull), x1_, 16);
    x_CMPPS(&x6_, x15_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x600ull), x2_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    x0_ = x7_;
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x290ull), x1_, 16);
    x1_ = x7_;
    XST((R(5)+0x240ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    XST((R(5)+0x5f0ull), x3_, 16);
    XST((R(5)+0x260ull), x4_, 16);
    XST((R(5)+0x5d0ull), x8_, 16);
    x_ADDPS(&x5_, x2_);
    XST((R(5)+0x5e0ull), x9_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x280ull), x2_, 16);
    XST((R(5)+0x250ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x2a0ull), x0_, 16);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    R(0) = LD64((R(13)+0x18ull));
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x270ull), x3_, 16);
    x_MULPS(&x7_, x1_);
    XST((R(5)+0x2b0ull), x1_, 16);
    x_ADDPS(&x7_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x2c0ull), x4_, 16);
    x_ANDPS(&x7_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x7_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    R(2) = (R(5)+0x170ull);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    R(1) = (R(5)+0x10ull);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x5_ = x9_;
    x_MULPS(&x5_, x1_);
    x0_ = x10_;
    x_PADDD(&x0_, XLD((R(5)+0x160ull), 16));
    XST((R(5)+0x2f0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x5_, x2_);
    XST((R(5)+0x2e0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x2d0ull), x3_, 16);
    XST((R(5)+0x330ull), x2_, 16);
    XST((R(5)+0x340ull), x1_, 16);
    XST((R(5)+0x300ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x320ull), x3_, 16);
    XST((R(5)+0x310ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_ADDPS(&x5_, x4_);
    x4_ = x9_;
    x_PSHUFD(&x9_, XLD((R(0)+0x80ull), 16), 0);
    x_SUBPS(&x4_, x6_);
    XST((R(5)+0x350ull), x9_, 16);
    x_CMPPS(&x6_, x15_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x170ull), x0_, 16);
    x_MULPS(&x9_, x4_);
    x_ADDPS(&x9_, x1_);
    XST((R(5)+0x360ull), x9_, 16);
    x_MULPS(&x9_, x4_);
    x_ADDPS(&x9_, x2_);
    XST((R(5)+0x370ull), x9_, 16);
    x_MULPS(&x9_, x4_);
    x_ADDPS(&x9_, x3_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    x_SUBPS(&x9_, x7_);
    x_MULPS(&x9_, x8_);
    x_ADDPS(&x9_, x7_);
    XST((R(5)+0x380ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x15fe11bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x20ull), 16);
    x1_ = XLD((R(5)+0x30ull), 16);
    x2_ = XLD((R(5)+0x10ull), 16);
    x7_ = XLD((R(5)+0x180ull), 16);
    XST((R(5)+0x20ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0x10ull), 16));
    XST((R(5)+0x10ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x40ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x1_ = x0_;
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x30ull), x0_, 16);
    XST((R(5)+0x390ull), x3_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x3a0ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    x3_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)+0x40ull), x1_, 16);
    x_PAND(&x1_, x7_);
    R(0) = LD64((R(7)+0x3c0ull));
    x_CVTDQ2PS(&x4_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    XST((R(5)+0x3c0ull), x0_, 16);
    XST((R(5)+0x3d0ull), x3_, 16);
    x_MAXPS(&x3_, x0_);
    XST((R(5)+0x3b0ull), x4_, 16);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x6_ = XLD((R(6)+0xcull), 4);
    R(2) = (R(5)+0x190ull);
    x_PADDD(&x10_, XLDS((R(4)+0x60ull), 16));
    R(1) = (R(5)+0x50ull);
    x_CVTDQ2PS(&x2_, x0_);
    x1_ = x3_;
    x_SHUFPS(&x6_, x6_, 0);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_SUBPS(&x2_, x1_);
    x1_ = XLD((R(6)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x6_, x1_);
    XST((R(5)+0x190ull), x10_, 16);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x6_, x4_);
    XST((R(5)+0x3e0ull), x3_, 16);
    x_ADDPS(&x6_, x1_);
    R(4) -= 8; STS64(R(4), 0x15fe218ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x60ull), 16);
    x_ADDPS(&x9_, x6_);
    x1_ = XLD((R(5)+0x70ull), 16);
    x3_ = XLD((R(5)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x60ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x50ull), 16));
    XST((R(5)+0x50ull), x0_, 16);
    x2_ = x3_;
    x0_ = XLD((R(5)+0x80ull), 16);
    x1_ = x0_;
    XST((R(5)+0x70ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(5)+0x3f0ull), x2_, 16);
    XST((R(5)+0x80ull), x1_, 16);
    x_PAND(&x1_, x7_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x2_, x13_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x3_, x0_);
    x_CVTPS2DQ(&x0_, x9_);
    x_CMPPS(&x2_, x3_, 1);
    x_ANDPS(&x2_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x3_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x3_, x14_);
    x_SUBPS(&x9_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x3_, x11_);
    x0_ = x3_;
    x_ADDPS(&x0_, x11_);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x9_, x0_);
    x_ADDPS(&x9_, x3_);
    XST((R(11)+R(3)*4), x9_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x9_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15fe2eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15fde61; }
    goto L_15fe2f4;
L_15fe2f4:
    goto L_15fe9b8;
L_15fe2f9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15fe5e7; }
    goto L_15fe301;
L_15fe301:
    R(0) = (uint32_t)(LD32((R(5)+0x748ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15fe313; }
    goto L_15fe30f;
L_15fe30f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_15fe318;
L_15fe313:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15fe318;
L_15fe318:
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
    XST((R(5)+0x400ull), x1_, 16);
    x_ADDPS(&x11_, x7_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fe9b8; }
    goto L_15fe360;
L_15fe360:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x11_, x7_);
    x14_ = XLDS(0x1f6ff10ull, 16);
    x9_ = x4_;
    x10_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x12_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x13_, x13_);
    R(11) = LD64((R(5)+0x728ull));
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_15fe3b0;
L_15fe3b0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1a0ull);
    x0_ = x14_;
    R(1) = (R(5)+0x90ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1a0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fe3e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xa0ull), 16);
    R(9) = (R(5)+0x1b0ull);
    x1_ = XLD((R(5)+0xb0ull), 16);
    R(8) = (R(5)+0x1c0ull);
    x2_ = XLD((R(5)+0x90ull), 16);
    R(1) = (R(5)+0x1e0ull);
    XST((R(5)+0xa0ull), x1_, 16);
    R(2) = R(13);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0x90ull), 16));
    XST((R(5)+0x90ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xc0ull), 16);
    x1_ = x0_;
    XST((R(5)+0xb0ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x420ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x410ull), x3_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    x_PAND(&x1_, x10_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x1c0ull), x15_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x1b0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fe493ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (R(5)+0x1d0ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0xd0ull);
    XST((R(5)+0x1d0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fe4b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xe0ull), 16);
    x1_ = XLD((R(5)+0xf0ull), 16);
    x2_ = XLD((R(5)+0xd0ull), 16);
    XST((R(5)+0xe0ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0xd0ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x100ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x1_ = x0_;
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x430ull), x3_, 16);
    XST((R(5)+0x440ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    x3_ = XLDS((R(4)+0x40ull), 16);
    XST((R(5)+0x100ull), x1_, 16);
    x_PAND(&x1_, x10_);
    XST((R(5)+0xf0ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_CVTDQ2PS(&x4_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x4_, x12_);
    XST((R(5)+0x460ull), x13_, 16);
    XST((R(5)+0x470ull), x3_, 16);
    x_MAXPS(&x3_, x13_);
    XST((R(5)+0x450ull), x4_, 16);
    x_MULPS(&x3_, x9_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x8_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x480ull), x3_, 16);
    x1_ = XLD((R(6)+0x8ull), 4);
    x2_ = XLD((R(6)+0xcull), 4);
    x3_ = XLD((R(5)+0x1e0ull), 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x3_, x2_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x3_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x8_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x11_);
    x_ADDPS(&x3_, x7_);
    XST((R(11)+R(3)*4), x3_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15fe5dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15fe3b0; }
    goto L_15fe5e2;
L_15fe5e2:
    goto L_15fe9b8;
L_15fe5e7:
    STS64((R(4)+0x808ull), R(15));
    R(15) = (uint32_t)(LD32((R(5)+0x750ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15fe67a; }
    goto L_15fe5ff;
L_15fe5ff:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(15) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x570ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x490ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x10_ = x0_;
    XST((R(5)+0x4a0ull), x2_, 16);
    x_ANDPS(&x10_, x2_);
    XST((R(5)+0x4b0ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x10_, x0_);
    XST((R(5)+0x4d0ull), x10_, 16);
    XST((R(5)+0x4e0ull), x10_, 16);
    goto L_15fe682;
L_15fe67a:
    XST((R(5)+0x4f0ull), x10_, 16);
    goto L_15fe682;
L_15fe682:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fe9b0; }
    goto L_15fe68d;
L_15fe68d:
    x0_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x1_, x1_);
    x8_ = XLDS(0x1f6f310ull, 16);
    x14_ = x4_;
    x15_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x9_, x9_);
    x12_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = XLDS(0x1f6f2a0ull, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x800ull), R(12));
    R(12) = LD64((R(5)+0x728ull));
    XSTS((R(4)+0x60ull), x1_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x30ull), x8_, 16);
    x_SHUFPS(&x14_, x14_, 0);
    goto L_15fe700;
L_15fe700:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1f0ull);
    R(1) = (R(5)+0x110ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x1f0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fe72bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x140ull), 16);
    R(8) = (R(4)+0x70ull);
    x1_ = XLD((R(5)+0x130ull), 16);
    R(2) = (R(5)+0x210ull);
    x0_ = XLD((R(5)+0x120ull), 16);
    x3_ = XLD((R(5)+0x110ull), 16);
    XST((R(5)+0x120ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x110ull), 16));
    XST((R(5)+0x110ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x500ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x510ull), x0_, 16);
    x0_ = XLDS((R(4)+0x20ull), 16);
    XST((R(5)+0x140ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x6_, x1_);
    XST((R(5)+0x130ull), x2_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(1) = LD64((R(13)+0x10ull));
    x_MULPS(&x6_, x8_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x520ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15fe7dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x70ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x200ull);
    R(4) -= 8; STS64(R(4), 0x15fe7f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(2) = (R(5)+0x220ull);
    x8_ = XLD((R(5)+0x200ull), 16);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x_SUBPS(&x8_, XLD((R(5)+0x210ull), 16));
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x220ull), x0_, 16);
    x_MULPS(&x8_, x6_);
    x_ADDPS(&x8_, XLD((R(5)+0x210ull), 16));
    XST((R(5)+0x530ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15fe83bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    x3_ = XLDS((R(4)+0x60ull), 16);
    XST((R(5)+0x540ull), x1_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x620ull), x9_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x550ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x_PAND(&x1_, x15_);
    R(0) = LD64((R(7)+0x3c0ull));
    x_CVTDQ2PS(&x4_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    XST((R(5)+0x580ull), x3_, 16);
    XST((R(5)+0x560ull), x4_, 16);
    x6_ = XLD((R(6)+0xcull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_MAXPS(&x3_, x9_);
    x_MULPS(&x3_, x14_);
    x1_ = x3_;
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x12_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLD((R(6)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x6_, x1_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x6_, x4_);
    XST((R(5)+0x590ull), x3_, 16);
    x_ADDPS(&x6_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15fe92f; }
    goto L_15fe915;
L_15fe915:
    R(9) = R(3);
    R(1) = (R(5)+0x5a0ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x15fe92aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_15fe93b;
L_15fe92f:
    XST((R(5)+0x5b0ull), x9_, 16);
    x3_ = x9_;
    goto L_15fe93b;
L_15fe93b:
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
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x8_, x2_);
    XST((R(12)+R(3)*4), x8_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x8_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15fe9a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15fe700; }
    goto L_15fe9a8;
L_15fe9a8:
    R(12) = LDS64((R(4)+0x800ull));
    goto L_15fe9b0;
L_15fe9b0:
    R(15) = LDS64((R(4)+0x808ull));
    goto L_15fe9b8;
L_15fe9b8:
    R(11) = (R(4)+0x7d0ull);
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
    R(14) = v_;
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

void F_15fea10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15fea10:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffa08ull);
    { uint64_t a_ = R(4), b_ = 0x6d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x640ull)));
    R(13) = R(8);
    x2_ = XLD((R(5)+0x638ull), 4);
    R(6) = R(2);
    R(7) = LD64((R(5)+0x620ull));
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = x7_;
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
    R(0) = (uint32_t)(LD32((R(5)+0x630ull)));
    x_SUBPS(&x12_, x7_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x9_, x1_);
    x_MULPS(&x9_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15feee6; }
    goto L_15fead3;
L_15fead3:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ff54b; }
    goto L_15feade;
L_15feade:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x13_, x13_);
    x1_ = XLDS(0x1f6ff10ull, 16);
    x10_ = x4_;
    x6_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x14_, x14_);
    x_MINPS(&x13_, XLDS(0x1f6f7f0ull, 16));
    R(11) = LD64((R(5)+0x628ull));
    x15_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(5)+0x140ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = x7_;
    XSTS((R(4)+0x30ull), x1_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    XSTS((R(4)+0x40ull), x6_, 16);
    XSTS((R(4)+0x60ull), x7_, 16);
    goto L_15feb60;
L_15feb60:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x130ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    x8_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x8_);
    XST((R(5)+0x130ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15feb8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(2) = (R(5)+0x150ull);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x5_ = x14_;
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x400ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x4c0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x_PAND(&x1_, x15_);
    R(0) = LD64((R(13)+0x18ull));
    x_CVTDQ2PS(&x0_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x7_, XLD((R(0)+0x80ull), 16), 0);
    x_MULPS(&x0_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x250ull), x7_, 16);
    XST((R(5)+0x1f0ull), x1_, 16);
    XST((R(5)+0x4d0ull), x0_, 16);
    x0_ = x14_;
    x_MULPS(&x0_, x1_);
    x1_ = x14_;
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x4f0ull), x4_, 16);
    XST((R(5)+0x510ull), x2_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x500ull), x3_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x4e0ull), x14_, 16);
    XST((R(5)+0x230ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x200ull), x0_, 16);
    x0_ = XLD((R(5)+0x140ull), 16);
    x_PADDD(&x0_, x8_);
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x220ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x210ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x240ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    XST((R(5)+0x150ull), x0_, 16);
    x4_ = x14_;
    x_SUBPS(&x4_, x6_);
    x_CMPPS(&x6_, x13_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x260ull), x7_, 16);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x2_);
    XST((R(5)+0x270ull), x7_, 16);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x3_);
    x_ANDPS(&x7_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x7_, x6_);
    XST((R(5)+0x280ull), x7_, 16);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x15fed1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x20ull), 16);
    R(2) = (R(5)+0x160ull);
    x1_ = XLD((R(5)+0x10ull), 16);
    R(1) = (R(5)+0x30ull);
    x0_ = XLD((R(5)), 16);
    x3_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(5)), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x10ull), x2_, 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)+0x290ull), x1_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2a0ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    x_XORPS(&x0_, x0_);
    R(0) = LD64((R(7)+0x3c0ull));
    x_PAND(&x1_, x15_);
    x6_ = XLD((R(6)+0xcull), 4);
    x_CVTDQ2PS(&x4_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x4_, XLDS((R(4)+0x40ull), 16));
    XST((R(5)+0x2c0ull), x0_, 16);
    XST((R(5)+0x2d0ull), x3_, 16);
    x_MAXPS(&x3_, x0_);
    x_SHUFPS(&x6_, x6_, 0);
    x_MULPS(&x3_, x10_);
    XST((R(5)+0x2b0ull), x4_, 16);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS((R(4)+0x60ull), 16));
    x_PADDD(&x0_, x8_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLD((R(6)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x6_, x1_);
    XST((R(5)+0x160ull), x0_, 16);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x6_, x4_);
    XST((R(5)+0x2e0ull), x3_, 16);
    x_ADDPS(&x6_, x1_);
    R(4) -= 8; STS64(R(4), 0x15fee14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x60ull), 16);
    x_ADDPS(&x7_, x6_);
    x1_ = XLD((R(5)+0x50ull), 16);
    x0_ = XLD((R(5)+0x40ull), 16);
    x3_ = XLD((R(5)+0x30ull), 16);
    XST((R(5)+0x40ull), x1_, 16);
    XST((R(5)+0x50ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x30ull), 16));
    XST((R(5)+0x30ull), x0_, 16);
    x1_ = x3_;
    x0_ = x2_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x2f0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x60ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, XLDS((R(4)+0x40ull), 16));
    x_MULPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x3_, x0_);
    x_CVTPS2DQ(&x0_, x7_);
    x_CVTDQ2PS(&x1_, x0_);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x0_ = x7_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_SUBPS(&x1_, x0_);
    x_CMPPS(&x2_, x3_, 1);
    x_ANDPS(&x2_, XLDS((R(4)+0x60ull), 16));
    x_SUBPS(&x3_, x2_);
    x_SUBPS(&x7_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x_MINPS(&x3_, x12_);
    x_MULPS(&x3_, x9_);
    x0_ = x3_;
    x_ADDPS(&x0_, x9_);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x7_, x3_);
    XST((R(11)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15feedbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15feb60; }
    goto L_15feee1;
L_15feee1:
    goto L_15ff54b;
L_15feee6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15ff1c9; }
    goto L_15feeee;
L_15feeee:
    R(0) = (uint32_t)(LD32((R(5)+0x648ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15fef00; }
    goto L_15feefc;
L_15feefc:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_15fef05;
L_15fef00:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15fef05;
L_15fef05:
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
    XST((R(5)+0x300ull), x1_, 16);
    x_ADDPS(&x9_, x7_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ff54b; }
    goto L_15fef4d;
L_15fef4d:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x9_, x7_);
    x14_ = XLDS(0x1f6ff10ull, 16);
    x10_ = x4_;
    x11_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x12_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x13_, x13_);
    R(11) = LD64((R(5)+0x628ull));
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_15fefa0;
L_15fefa0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x170ull);
    x0_ = x14_;
    R(1) = (R(5)+0x70ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x170ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15fefcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xa0ull), 16);
    R(8) = (R(5)+0x180ull);
    x1_ = XLD((R(5)+0x90ull), 16);
    R(2) = (R(5)+0x1a0ull);
    x0_ = XLD((R(5)+0x80ull), 16);
    x3_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0x80ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x70ull), 16));
    XST((R(5)+0x70ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x310ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x320ull), x0_, 16);
    XST((R(5)+0xa0ull), x1_, 16);
    x_PAND(&x1_, x11_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x90ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x180ull), x15_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x330ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ff075ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(5)+0x190ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0xb0ull);
    XST((R(5)+0x190ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ff09aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xe0ull), 16);
    x1_ = XLD((R(5)+0xd0ull), 16);
    x0_ = XLD((R(5)+0xc0ull), 16);
    x3_ = XLD((R(5)+0xb0ull), 16);
    XST((R(5)+0xc0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xb0ull), 16));
    x1_ = x3_;
    XST((R(5)+0xb0ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    XST((R(5)+0xd0ull), x2_, 16);
    x3_ = XLDS((R(4)+0x20ull), 16);
    XST((R(5)+0x340ull), x1_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x370ull), x13_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x350ull), x0_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    x_PAND(&x1_, x11_);
    R(0) = LD64((R(7)+0x3c0ull));
    x_CVTDQ2PS(&x4_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x4_, x12_);
    XST((R(5)+0x380ull), x3_, 16);
    x_MAXPS(&x3_, x13_);
    XST((R(5)+0x360ull), x4_, 16);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x8_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x390ull), x3_, 16);
    x1_ = XLD((R(6)+0x8ull), 4);
    x2_ = XLD((R(6)+0xcull), 4);
    x3_ = XLD((R(5)+0x1a0ull), 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x3_, x2_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x3_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x8_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x9_);
    x_ADDPS(&x3_, x7_);
    XST((R(11)+R(3)*4), x3_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15ff1beull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15fefa0; }
    goto L_15ff1c4;
L_15ff1c4:
    goto L_15ff54b;
L_15ff1c9:
    STS64((R(4)+0x708ull), R(15));
    R(15) = (uint32_t)(LD32((R(5)+0x650ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15ff253; }
    goto L_15ff1dd;
L_15ff1dd:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(15) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x3d0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x3a0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    XST((R(5)+0x3b0ull), x2_, 16);
    x_ANDPS(&x7_, x2_);
    XST((R(5)+0x3c0ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x7_, x0_);
    XST((R(5)+0x3e0ull), x7_, 16);
    XST((R(5)+0x3f0ull), x7_, 16);
    goto L_15ff25a;
L_15ff253:
    XST((R(5)+0x490ull), x7_, 16);
    goto L_15ff25a;
L_15ff25a:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ff543; }
    goto L_15ff265;
L_15ff265:
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x0_, x0_);
    x13_ = XLDS(0x1f6f1d0ull, 16);
    x12_ = x4_;
    x14_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x8_, x8_);
    x10_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6f2a0ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x700ull), R(12));
    R(12) = LD64((R(5)+0x628ull));
    XSTS((R(4)+0x50ull), x0_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    goto L_15ff2d0;
L_15ff2d0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1b0ull);
    x0_ = x15_;
    R(1) = (R(5)+0xf0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1b0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ff300ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x100ull), 16);
    R(8) = (R(5)+0x1c0ull);
    x1_ = XLD((R(5)+0x110ull), 16);
    R(2) = (R(5)+0x1e0ull);
    x2_ = XLD((R(5)+0xf0ull), 16);
    XST((R(5)+0x100ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0xf0ull), 16));
    XST((R(5)+0xf0ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x120ull), 16);
    x1_ = x0_;
    XST((R(5)+0x110ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x420ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x410ull), x3_, 16);
    XST((R(5)+0x120ull), x1_, 16);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x430ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x1c0ull), x0_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15ff3b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (R(5)+0x1d0ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(4)+0x70ull);
    XST((R(5)+0x1d0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ff3d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x2_ = XLDS((R(4)+0x70ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLDS((R(4)+0x70ull), 16));
    XSTS((R(4)+0x70ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x1_ = x0_;
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x440ull), x3_, 16);
    XST((R(5)+0x450ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    x3_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x_PAND(&x1_, x13_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_CVTDQ2PS(&x4_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x4_, x14_);
    XST((R(5)+0x470ull), x8_, 16);
    XST((R(5)+0x480ull), x3_, 16);
    x_MAXPS(&x3_, x8_);
    XST((R(5)+0x460ull), x4_, 16);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x10_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    x1_ = XLD((R(6)+0x8ull), 4);
    x6_ = XLD((R(6)+0xcull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x520ull), x3_, 16);
    x_SUBPS(&x6_, x1_);
    x_MULPS(&x6_, x4_);
    x_ADDPS(&x6_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15ff4ce; }
    goto L_15ff4b4;
L_15ff4b4:
    R(9) = R(3);
    R(1) = (R(5)+0x4a0ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x15ff4c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x4_, XLD((R(0)), 16));
    goto L_15ff4da;
L_15ff4ce:
    XST((R(5)+0x4b0ull), x8_, 16);
    x4_ = x8_;
    goto L_15ff4da;
L_15ff4da:
    x2_ = XLD((R(5)+0x1e0ull), 16);
    x_ADDPS(&x2_, x6_);
    x_MULPS(&x4_, x7_);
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
    XST((R(12)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15ff535ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15ff2d0; }
    goto L_15ff53b;
L_15ff53b:
    R(12) = LDS64((R(4)+0x700ull));
    goto L_15ff543;
L_15ff543:
    R(15) = LDS64((R(4)+0x708ull));
    goto L_15ff54b;
L_15ff54b:
    R(11) = (R(4)+0x6d0ull);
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
    R(14) = v_;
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

void F_15ff5a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15ff5a0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffad8ull);
    { uint64_t a_ = R(4), b_ = 0x600ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x570ull)));
    R(12) = R(8);
    x2_ = XLD((R(5)+0x568ull), 4);
    R(15) = R(2);
    R(7) = LD64((R(5)+0x550ull));
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = x7_;
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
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
    x11_ = x10_;
    R(0) = (uint32_t)(LD32((R(5)+0x560ull)));
    x_SUBPS(&x11_, x7_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x8_, x1_);
    x_MULPS(&x8_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15ff992; }
    goto L_15ff668;
L_15ff668:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fffdb; }
    goto L_15ff673;
L_15ff673:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x6_, x6_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x9_ = x4_;
    x12_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x13_ = XLDS(0x1f6f310ull, 16);
    x14_ = x7_;
    R(6) = LD64((R(5)+0x558ull));
    XST((R(5)+0x140ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0x160ull), x1_, 16);
    x1_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x30ull), x6_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_15ff6e0;
L_15ff6e0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x110ull);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x110ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ff708ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(9) = (R(5)+0x120ull);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    R(8) = (R(5)+0x130ull);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(1) = (R(5)+0x180ull);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(2) = R(12);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffff90ull), 16));
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x370ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x3f0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x130ull), x6_, 16);
    XST((R(5)+0x120ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ff79full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0x140ull), 16);
    R(2) = (R(5)+0x150ull);
    x_PADDD(&x0_, x7_);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XST((R(5)+0x150ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ff7c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x1_ = x0_;
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x400ull), x3_, 16);
    XST((R(5)+0x410ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    x3_ = XLD((R(5)+0x160ull), 16);
    XST((R(5)), x1_, 16);
    x_PAND(&x1_, x12_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_CVTDQ2PS(&x4_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x4_, x13_);
    XST((R(5)+0x430ull), x15_, 16);
    XST((R(5)+0x440ull), x3_, 16);
    x_MAXPS(&x3_, x15_);
    XST((R(5)+0x420ull), x4_, 16);
    x_MULPS(&x3_, x9_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x14_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLD((R(15)+0x8ull), 4);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x230ull), x3_, 16);
    x6_ = XLD((R(15)+0xcull), 4);
    R(2) = (R(5)+0x170ull);
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(1) = (R(5)+0x10ull);
    x_SHUFPS(&x6_, x6_, 0);
    x_PADDD(&x0_, x7_);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x6_, x1_);
    XST((R(5)+0x170ull), x0_, 16);
    x_MULPS(&x6_, x4_);
    x_ADDPS(&x6_, x1_);
    R(4) -= 8; STS64(R(4), 0x15ff8bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x40ull), 16);
    x1_ = XLD((R(5)+0x30ull), 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    x3_ = XLD((R(5)+0x10ull), 16);
    XST((R(5)+0x20ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x10ull), 16));
    XST((R(5)+0x10ull), x0_, 16);
    x1_ = x3_;
    x0_ = x2_;
    XST((R(5)+0x30ull), x2_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x3_);
    x3_ = XLD((R(5)+0x180ull), 16);
    x_ADDPS(&x3_, x6_);
    XST((R(5)+0x240ull), x1_, 16);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x40ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x13_);
    x_MULPS(&x2_, x10_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CMPPS(&x2_, x4_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x3_;
    x_ANDPS(&x2_, x14_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x14_);
    x_SUBPS(&x4_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x4_, x11_);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15ff987ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15ff6e0; }
    goto L_15ff98d;
L_15ff98d:
    goto L_15fffdb;
L_15ff992:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15ffc70; }
    goto L_15ff99a;
L_15ff99a:
    R(0) = (uint32_t)(LD32((R(5)+0x578ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15ff9ac; }
    goto L_15ff9a8;
L_15ff9a8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_15ff9b1;
L_15ff9ac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15ff9b1;
L_15ff9b1:
    x_XORPS(&x2_, x2_);
    x7_ = x8_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x2_, x10_);
    x10_ = XLDS(0x1f6f970ull, 16);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, x10_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x7_, x1_);
    XST((R(5)+0x250ull), x1_, 16);
    x_ADDPS(&x8_, x7_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fffdb; }
    goto L_15ff9f9;
L_15ff9f9:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x8_, x7_);
    x14_ = XLDS(0x1f6ff10ull, 16);
    x9_ = x4_;
    x11_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x12_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x13_, x13_);
    R(6) = LD64((R(5)+0x558ull));
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_15ffa50;
L_15ffa50:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x190ull);
    x0_ = x14_;
    R(1) = (R(5)+0x50ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x190ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ffa7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x80ull), 16);
    R(9) = (R(5)+0x1a0ull);
    x1_ = XLD((R(5)+0x70ull), 16);
    R(8) = (R(5)+0x1b0ull);
    x0_ = XLD((R(5)+0x60ull), 16);
    R(1) = (R(5)+0x1d0ull);
    x3_ = XLD((R(5)+0x50ull), 16);
    R(2) = R(12);
    XST((R(5)+0x60ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x50ull), 16));
    XST((R(5)+0x50ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x260ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x270ull), x0_, 16);
    XST((R(5)+0x80ull), x1_, 16);
    x_PAND(&x1_, x11_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x70ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x1b0ull), x15_, 16);
    XST((R(5)+0x1a0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ffb1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(5)+0x1c0ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0x90ull);
    XST((R(5)+0x1c0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ffb40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xc0ull), 16);
    x1_ = XLD((R(5)+0xb0ull), 16);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x3_ = XLD((R(5)+0x90ull), 16);
    XST((R(5)+0xa0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x90ull), 16));
    x1_ = x3_;
    XST((R(5)+0x90ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    XST((R(5)+0xb0ull), x2_, 16);
    x3_ = XLDS((R(4)+0x20ull), 16);
    XST((R(5)+0x280ull), x1_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x2b0ull), x13_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x290ull), x0_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    x_PAND(&x1_, x11_);
    R(0) = LD64((R(7)+0x3c0ull));
    x_CVTDQ2PS(&x4_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x4_, x12_);
    XST((R(5)+0x2c0ull), x3_, 16);
    x_MAXPS(&x3_, x13_);
    XST((R(5)+0x2a0ull), x4_, 16);
    x_MULPS(&x3_, x9_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x10_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x2d0ull), x3_, 16);
    x1_ = XLD((R(15)+0x8ull), 4);
    x2_ = XLD((R(15)+0xcull), 4);
    x3_ = XLD((R(5)+0x1d0ull), 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x3_, x2_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x3_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x10_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x8_);
    x_ADDPS(&x3_, x7_);
    XST((R(6)+R(3)*4), x3_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15ffc65ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15ffa50; }
    goto L_15ffc6b;
L_15ffc6b:
    goto L_15fffdb;
L_15ffc70:
    R(6) = (uint32_t)(LD32((R(5)+0x580ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15ffcef; }
    goto L_15ffc7a;
L_15ffc7a:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x310ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x2e0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    XST((R(5)+0x2f0ull), x2_, 16);
    x_ANDPS(&x7_, x2_);
    XST((R(5)+0x300ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x7_, x0_);
    XST((R(5)+0x320ull), x7_, 16);
    XST((R(5)+0x330ull), x7_, 16);
    goto L_15ffcf6;
L_15ffcef:
    XST((R(5)+0x340ull), x7_, 16);
    goto L_15ffcf6;
L_15ffcf6:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15fffdb; }
    goto L_15ffd01;
L_15ffd01:
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x0_, x0_);
    x13_ = XLDS(0x1f6f1d0ull, 16);
    x12_ = x4_;
    x14_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x9_, x9_);
    x11_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6f2a0ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x630ull), R(13));
    R(13) = LD64((R(5)+0x558ull));
    XSTS((R(4)+0x40ull), x0_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    goto L_15ffd61;
L_15ffd61:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1e0ull);
    x0_ = x15_;
    R(1) = (R(5)+0xd0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1e0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ffd91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x100ull), 16);
    R(9) = (R(5)+0x1f0ull);
    x1_ = XLD((R(5)+0xf0ull), 16);
    R(8) = (R(5)+0x200ull);
    x0_ = XLD((R(5)+0xe0ull), 16);
    R(1) = (R(5)+0x220ull);
    x3_ = XLD((R(5)+0xd0ull), 16);
    R(2) = R(12);
    XST((R(5)+0xe0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0xd0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x350ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x360ull), x0_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xf0ull), x2_, 16);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x1f0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x200ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ffe48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (R(5)+0x210ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(4)+0x50ull);
    XST((R(5)+0x210ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ffe6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLDS((R(4)+0x50ull), 16));
    x1_ = x3_;
    XSTS((R(4)+0x50ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    XSTS((R(4)+0x70ull), x2_, 16);
    x3_ = XLDS((R(4)+0x40ull), 16);
    XST((R(5)+0x3e0ull), x1_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x3a0ull), x9_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x380ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_PAND(&x1_, x13_);
    R(0) = LD64((R(7)+0x3c0ull));
    x_CVTDQ2PS(&x4_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x4_, x14_);
    XST((R(5)+0x3b0ull), x3_, 16);
    x_MAXPS(&x3_, x9_);
    XST((R(5)+0x390ull), x4_, 16);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x11_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    x1_ = XLD((R(15)+0x8ull), 4);
    x6_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x3c0ull), x3_, 16);
    x_SUBPS(&x6_, x1_);
    x_MULPS(&x6_, x4_);
    x_ADDPS(&x6_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15fff65; }
    goto L_15fff4c;
L_15fff4c:
    R(9) = R(3);
    R(1) = (R(5)+0x3d0ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x15fff60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_CVTDQ2PS(&x4_, XLD((R(0)), 16));
    goto L_15fff71;
L_15fff65:
    XST((R(5)+0x450ull), x9_, 16);
    x4_ = x9_;
    goto L_15fff71;
L_15fff71:
    x2_ = XLD((R(5)+0x220ull), 16);
    x_ADDPS(&x2_, x6_);
    x_MULPS(&x4_, x7_);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15fffcdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15ffd61; }
    goto L_15fffd3;
L_15fffd3:
    R(13) = LDS64((R(4)+0x630ull));
    goto L_15fffdb;
L_15fffdb:
    R(11) = (R(4)+0x600ull);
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
