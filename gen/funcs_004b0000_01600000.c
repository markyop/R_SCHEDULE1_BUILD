#define LIFTED 1
#include "rt.h"
void F_11b3fe0(CPU* __restrict);
void F_11b40b0(CPU* __restrict);
void F_11b4180(CPU* __restrict);
void F_11b6720(CPU* __restrict);
void F_15f13f0(CPU* __restrict);
void F_1600030(CPU* __restrict);
void F_1600ad0(CPU* __restrict);
void F_16015b0(CPU* __restrict);
void F_16022d0(CPU* __restrict);
void F_1602f70(CPU* __restrict);
void F_1603a10(CPU* __restrict);
void F_16044a0(CPU* __restrict);
void F_1604f60(CPU* __restrict);
void F_1605c70(CPU* __restrict);
void F_1606800(CPU* __restrict);
void F_16072b0(CPU* __restrict);
void F_1607d40(CPU* __restrict);

void F_1600030(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1600030:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffaa8ull);
    { uint64_t a_ = R(4), b_ = 0x630ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x5a0ull)));
    R(15) = R(8);
    x2_ = XLD((R(5)+0x598ull), 4);
    R(12) = R(2);
    R(7) = LD64((R(5)+0x580ull));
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
    R(0) = (uint32_t)(LD32((R(5)+0x590ull)));
    x_SUBPS(&x12_, x7_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x9_, x1_);
    x_MULPS(&x9_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_160041c; }
    goto L_16000f4;
L_16000f4:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1600a76; }
    goto L_16000ff;
L_16000ff:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x8_, x8_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x10_ = x4_;
    x13_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x6_, x6_);
    x14_ = XLDS(0x1f6f310ull, 16);
    x15_ = x7_;
    R(11) = LD64((R(5)+0x588ull));
    XST((R(5)+0x120ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x40ull), x8_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_1600170;
L_1600170:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x170ull);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x170ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1600198ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    XST((R(5)+0x380ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x420ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x440ull), x8_, 16);
    x8_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    XST((R(5)+0x430ull), x0_, 16);
    x0_ = XLD((R(5)+0x120ull), 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x450ull), x8_, 16);
    XST((R(5)+0x130ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160024aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x10ull), 16);
    R(9) = (R(5)+0x140ull);
    x1_ = XLD((R(5)), 16);
    R(8) = (R(5)+0x150ull);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(2) = R(12);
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
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x460ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x10ull), x1_, 16);
    x_PAND(&x1_, x13_);
    XST((R(5)), x2_, 16);
    XST((R(5)+0x470ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x200ull), x6_, 16);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x140ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x210ull), x3_, 16);
    x_MAXPS(&x3_, x6_);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x15_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x150ull), x3_, 16);
    R(1) = (R(5)+0x220ull);
    R(4) -= 8; STS64(R(4), 0x160031eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(5)+0x160ull);
    x_PADDD(&x0_, x7_);
    R(1) = (R(5)+0x20ull);
    x6_ = XLD((R(0)), 16);
    XST((R(5)+0x160ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1600343ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    XST((R(5)+0x230ull), x1_, 16);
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
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_ADDPS(&x8_, x3_);
    XST((R(11)+R(3)*4), x8_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x8_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1600411ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1600170; }
    goto L_1600417;
L_1600417:
    goto L_1600a76;
L_160041c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16006fc; }
    goto L_1600424;
L_1600424:
    R(0) = (uint32_t)(LD32((R(5)+0x5a8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1600436; }
    goto L_1600432;
L_1600432:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_160043b;
L_1600436:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_160043b;
L_160043b:
    x_XORPS(&x2_, x2_);
    x10_ = x9_;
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
    x_MULPS(&x10_, x1_);
    XST((R(5)+0x240ull), x1_, 16);
    x8_ = x10_;
    x_ADDPS(&x8_, x9_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1600a76; }
    goto L_1600488;
L_1600488:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x8_, x10_);
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x7_, x7_);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    x9_ = x4_;
    x13_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x14_, x14_);
    R(11) = LD64((R(5)+0x588ull));
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_16004e0;
L_16004e0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x180ull);
    x0_ = x15_;
    R(1) = (R(5)+0x60ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x180ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160050dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x90ull), 16);
    R(2) = (R(5)+0x190ull);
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
    XST((R(5)+0x250ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
    XST((R(5)+0x90ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x80ull), x2_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x280ull), x7_, 16);
    x7_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    XST((R(5)+0x270ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x290ull), x7_, 16);
    XST((R(5)+0x190ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16005c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xd0ull), 16);
    R(9) = (R(5)+0x1a0ull);
    x1_ = XLD((R(5)+0xc0ull), 16);
    R(8) = (R(5)+0x1b0ull);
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
    x3_ = XLDS((R(4)+0x20ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x2a0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xd0ull), x1_, 16);
    x_PAND(&x1_, x12_);
    XST((R(5)+0xc0ull), x2_, 16);
    XST((R(5)+0x2b0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x2c0ull), x14_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x1a0ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2d0ull), x3_, 16);
    x_MAXPS(&x3_, x14_);
    x_MULPS(&x3_, x9_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x11_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x1b0ull), x3_, 16);
    R(2) = R(12);
    R(1) = (R(5)+0x2e0ull);
    R(4) -= 8; STS64(R(4), 0x16006baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(0)), 16);
    x_ADDPS(&x2_, x7_);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x2_, x10_);
    XST((R(11)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16006f1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16004e0; }
    goto L_16006f7;
L_16006f7:
    goto L_1600a76;
L_16006fc:
    STS64((R(4)+0x660ull), R(6));
    R(6) = (uint32_t)(LD32((R(5)+0x5b0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1600783; }
    goto L_160070e;
L_160070e:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x320ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x2f0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    XST((R(5)+0x300ull), x2_, 16);
    x_ANDPS(&x7_, x2_);
    XST((R(5)+0x310ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x7_, x0_);
    XST((R(5)+0x330ull), x7_, 16);
    XST((R(5)+0x340ull), x7_, 16);
    goto L_160078a;
L_1600783:
    XST((R(5)+0x350ull), x7_, 16);
    goto L_160078a;
L_160078a:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1600a6e; }
    goto L_1600795;
L_1600795:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x10_, x10_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x13_ = x4_;
    x14_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x8_, x8_);
    x15_ = XLDS(0x1f6f310ull, 16);
    x12_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x668ull), R(13));
    R(13) = LD64((R(5)+0x588ull));
    XSTS((R(4)+0x20ull), x1_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x10_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    goto L_1600800;
L_1600800:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1c0ull);
    R(1) = (R(5)+0xe0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1c0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160082bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0xf0ull), 16);
    R(2) = (R(5)+0x1d0ull);
    x1_ = XLD((R(5)+0x100ull), 16);
    R(1) = (R(4)+0x60ull);
    x2_ = XLD((R(5)+0xe0ull), 16);
    XST((R(5)+0xf0ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0xe0ull), 16));
    XST((R(5)+0xe0ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x110ull), 16);
    x1_ = x0_;
    XST((R(5)+0x100ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x370ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x390ull), x10_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    x_PAND(&x1_, x14_);
    x10_ = XLD((R(15)+0xcull), 4);
    x_CVTDQ2PS(&x0_, x1_);
    x_SHUFPS(&x10_, x10_, 0);
    x_MULPS(&x0_, x15_);
    XST((R(5)+0x360ull), x3_, 16);
    XST((R(5)+0x3a0ull), x10_, 16);
    XST((R(5)+0x400ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1d0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16008f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x70ull), 16);
    R(9) = (R(5)+0x1e0ull);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(8) = (R(5)+0x1f0ull);
    x2_ = XLDS((R(4)+0x60ull), 16);
    R(2) = R(12);
    XSTS((R(4)+0x70ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLDS((R(4)+0x60ull), 16));
    XSTS((R(4)+0x60ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x1_ = x0_;
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XST((R(5)+0x3c0ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_PAND(&x1_, x14_);
    XST((R(5)+0x3b0ull), x3_, 16);
    x3_ = XLDS((R(4)+0x20ull), 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x3d0ull), x8_, 16);
    x_MULPS(&x0_, x15_);
    XST((R(5)+0x1e0ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x3e0ull), x3_, 16);
    x_MAXPS(&x3_, x8_);
    x_MULPS(&x3_, x13_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x12_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x1f0ull), x3_, 16);
    R(1) = (R(5)+0x3f0ull);
    R(4) -= 8; STS64(R(4), 0x16009d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x6_ = XLD((R(0)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_16009f2; }
    goto L_16009d9;
L_16009d9:
    R(9) = R(3);
    R(1) = (R(5)+0x480ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x16009edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_16009fe;
L_16009f2:
    XST((R(5)+0x410ull), x8_, 16);
    x3_ = x8_;
    goto L_16009fe;
L_16009fe:
    x_ADDPS(&x6_, x10_);
    x_MULPS(&x3_, x7_);
    x10_ = XLDS((R(4)+0x50ull), 16);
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
    x_MULPS(&x2_, x9_);
    x_SUBPS(&x6_, x1_);
    x0_ = x2_;
    x_ADDPS(&x0_, x9_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x6_, x2_);
    XST((R(13)+R(3)*4), x6_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1600a60ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1600800; }
    goto L_1600a66;
L_1600a66:
    R(13) = LDS64((R(4)+0x668ull));
    goto L_1600a6e;
L_1600a6e:
    R(6) = LDS64((R(4)+0x660ull));
    goto L_1600a76;
L_1600a76:
    R(11) = (R(4)+0x630ull);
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

void F_1600ad0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1600ad0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffaa8ull);
    { uint64_t a_ = R(4), b_ = 0x630ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x5a0ull)));
    R(15) = R(8);
    x2_ = XLD((R(5)+0x598ull), 4);
    R(13) = R(2);
    R(7) = LD64((R(5)+0x580ull));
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
    R(0) = (uint32_t)(LD32((R(5)+0x590ull)));
    x_SUBPS(&x12_, x8_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x9_, x1_);
    x_MULPS(&x9_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1600ed2; }
    goto L_1600b95;
L_1600b95:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1601554; }
    goto L_1600ba0;
L_1600ba0:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x8_, x8_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x10_ = x4_;
    x13_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x6_, x6_);
    x14_ = XLDS(0x1f6f310ull, 16);
    x15_ = XLDS(0x1f6f970ull, 16);
    R(11) = LD64((R(5)+0x588ull));
    XST((R(5)+0x120ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x40ull), x8_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_1600c10;
L_1600c10:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x170ull);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x170ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1600c38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(2) = (R(5)+0x130ull);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    XST((R(5)+0x440ull), x8_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x380ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x420ull), x0_, 16);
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
    XST((R(5)+0x430ull), x2_, 16);
    x_ADDPS(&x8_, x1_);
    XST((R(5)+0x450ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x1600d00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    XST((R(5)+0x470ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x10ull), x1_, 16);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x460ull), x3_, 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x200ull), x6_, 16);
    XST((R(5)+0x140ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x210ull), x3_, 16);
    x_MAXPS(&x3_, x6_);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x15_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    R(2) = R(13);
    R(9) = (R(5)+0x140ull);
    R(8) = (R(5)+0x150ull);
    R(1) = (R(5)+0x220ull);
    XST((R(5)+0x150ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1600dd4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(5)+0x160ull);
    x_PADDD(&x0_, x7_);
    R(1) = (R(5)+0x20ull);
    x6_ = XLD((R(0)), 16);
    XST((R(5)+0x160ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1600df9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    XST((R(5)+0x230ull), x1_, 16);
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
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_ADDPS(&x8_, x3_);
    XST((R(11)+R(3)*4), x8_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x8_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1600ec7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1600c10; }
    goto L_1600ecd;
L_1600ecd:
    goto L_1601554;
L_1600ed2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16011c1; }
    goto L_1600eda;
L_1600eda:
    R(0) = (uint32_t)(LD32((R(5)+0x5a8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1600eec; }
    goto L_1600ee8;
L_1600ee8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1600ef1;
L_1600eec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1600ef1;
L_1600ef1:
    x_XORPS(&x2_, x2_);
    x10_ = x9_;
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
    x_MULPS(&x10_, x1_);
    XST((R(5)+0x240ull), x1_, 16);
    x8_ = x10_;
    x_ADDPS(&x8_, x9_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1601554; }
    goto L_1600f3e;
L_1600f3e:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x8_, x10_);
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x7_, x7_);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    x9_ = x4_;
    x13_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x14_, x14_);
    R(11) = LD64((R(5)+0x588ull));
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1600f92;
L_1600f92:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x180ull);
    x0_ = x15_;
    R(1) = (R(5)+0x60ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x180ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1600fbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x90ull), 16);
    R(2) = (R(5)+0x190ull);
    x1_ = XLD((R(5)+0x80ull), 16);
    R(1) = (R(5)+0xa0ull);
    x0_ = XLD((R(5)+0x70ull), 16);
    x3_ = XLD((R(5)+0x60ull), 16);
    XST((R(5)+0x70ull), x1_, 16);
    XST((R(5)+0x80ull), x2_, 16);
    XST((R(5)+0x280ull), x7_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x60ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x250ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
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
    XST((R(5)+0x190ull), x0_, 16);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0x270ull), x2_, 16);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x290ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x160108eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    x3_ = XLDS((R(4)+0x20ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x2a0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xd0ull), x1_, 16);
    x_PAND(&x1_, x12_);
    XST((R(5)+0x2b0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xc0ull), x2_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x2c0ull), x14_, 16);
    XST((R(5)+0x1a0ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2d0ull), x3_, 16);
    x_MAXPS(&x3_, x14_);
    x_MULPS(&x3_, x9_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x11_);
    x_SUBPS(&x2_, x1_);
    R(2) = R(13);
    R(9) = (R(5)+0x1a0ull);
    R(8) = (R(5)+0x1b0ull);
    R(1) = (R(5)+0x2e0ull);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x1b0ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x160117full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(0)), 16);
    x_ADDPS(&x2_, x7_);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x2_, x10_);
    XST((R(11)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16011b6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1600f92; }
    goto L_16011bc;
L_16011bc:
    goto L_1601554;
L_16011c1:
    STS64((R(4)+0x660ull), R(6));
    R(6) = (uint32_t)(LD32((R(5)+0x5b0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1601251; }
    goto L_16011d7;
L_16011d7:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x320ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x2f0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x8_ = x0_;
    XST((R(5)+0x300ull), x2_, 16);
    x_ANDPS(&x8_, x2_);
    XST((R(5)+0x310ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x8_, x0_);
    XST((R(5)+0x330ull), x8_, 16);
    XST((R(5)+0x340ull), x8_, 16);
    goto L_1601259;
L_1601251:
    XST((R(5)+0x350ull), x8_, 16);
    goto L_1601259;
L_1601259:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160154c; }
    goto L_1601264;
L_1601264:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x7_, x7_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x13_ = x4_;
    x14_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x10_, x10_);
    x15_ = XLDS(0x1f6f310ull, 16);
    x12_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x668ull), R(12));
    R(12) = LD64((R(5)+0x588ull));
    XSTS((R(4)+0x20ull), x1_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    goto L_16012d0;
L_16012d0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1c0ull);
    R(1) = (R(5)+0xe0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1c0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16012fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x110ull), 16);
    R(2) = (R(5)+0x1d0ull);
    x1_ = XLD((R(5)+0x100ull), 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(5)+0xf0ull), 16);
    x3_ = XLD((R(5)+0xe0ull), 16);
    XST((R(5)+0xf0ull), x1_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0x390ull), x7_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xe0ull), 16));
    XST((R(5)+0xe0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x360ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x370ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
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
    XST((R(5)+0x1d0ull), x0_, 16);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0x400ull), x2_, 16);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x3a0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x16013d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x70ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLDS((R(4)+0x60ull), 16));
    XSTS((R(4)+0x60ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x1_ = x0_;
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XST((R(5)+0x3c0ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_PAND(&x1_, x14_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x3b0ull), x3_, 16);
    x3_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x0_, x15_);
    XST((R(5)+0x3d0ull), x10_, 16);
    XST((R(5)+0x1e0ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x3e0ull), x3_, 16);
    x_MAXPS(&x3_, x10_);
    x_MULPS(&x3_, x13_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x12_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    R(2) = R(13);
    R(9) = (R(5)+0x1e0ull);
    R(8) = (R(5)+0x1f0ull);
    R(1) = (R(5)+0x3f0ull);
    XST((R(5)+0x1f0ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x16014b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x6_ = XLD((R(0)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_16014d2; }
    goto L_16014b9;
L_16014b9:
    R(9) = R(3);
    R(1) = (R(5)+0x480ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x16014cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_16014de;
L_16014d2:
    XST((R(5)+0x410ull), x10_, 16);
    x3_ = x10_;
    goto L_16014de;
L_16014de:
    x_ADDPS(&x6_, x7_);
    x_MULPS(&x3_, x8_);
    x7_ = XLDS((R(4)+0x50ull), 16);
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
    x_MULPS(&x2_, x9_);
    x_SUBPS(&x6_, x1_);
    x0_ = x2_;
    x_ADDPS(&x0_, x9_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x6_, x2_);
    XST((R(12)+R(3)*4), x6_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160153eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16012d0; }
    goto L_1601544;
L_1601544:
    R(12) = LDS64((R(4)+0x668ull));
    goto L_160154c;
L_160154c:
    R(6) = LDS64((R(4)+0x660ull));
    goto L_1601554;
L_1601554:
    R(11) = (R(4)+0x630ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_16015b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_16015b0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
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
    if (CC_NE(&F)) { goto L_1601bd7; }
    goto L_1601674;
L_1601674:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1602274; }
    goto L_160167f;
L_160167f:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x9_, x9_);
    x1_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x15_, x15_);
    x7_ = XLDS(0x1f6f1d0ull, 16);
    x12_ = x4_;
    x6_ = XLDS(0x1f6f310ull, 16);
    x_MINPS(&x15_, XLDS(0x1f6f7f0ull, 16));
    R(11) = LD64((R(5)+0x758ull));
    XST((R(5)+0x160ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = x10_;
    XSTS((R(4)+0x70ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x40ull), x9_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    XST((R(5)+0x180ull), x7_, 16);
    XSTS((R(4)+0x20ull), x6_, 16);
    goto L_1601702;
L_1601702:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x150ull);
    R(1) = (R(5)+0xd0ull);
    x10_ = XLD((R(0)+R(3)*4), 16);
    x0_ = x10_;
    x_PADDD(&x0_, x1_);
    XST((R(5)+0x150ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1601733ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xe0ull), 16);
    x1_ = XLD((R(5)+0xf0ull), 16);
    x2_ = XLD((R(5)+0xd0ull), 16);
    XST((R(5)+0xe0ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0xd0ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x100ull), 16);
    XST((R(5)+0xf0ull), x0_, 16);
    x1_ = x0_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    XST((R(5)+0x4f0ull), x3_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x5f0ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x100ull), x1_, 16);
    x_PAND(&x7_, x1_);
    R(0) = LD64((R(15)+0x10ull));
    x_CVTDQ2PS(&x8_, x7_);
    x7_ = x9_;
    XST((R(5)+0x610ull), x9_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x5_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    x_MULPS(&x8_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x290ull), x5_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x7_, x6_);
    x_MULPS(&x5_, x9_);
    XST((R(5)+0x620ull), x3_, 16);
    x_CMPPS(&x6_, x15_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x640ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x630ull), x2_, 16);
    XST((R(5)+0x2c0ull), x4_, 16);
    XST((R(5)+0x600ull), x8_, 16);
    XST((R(5)+0x2a0ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x2d0ull), x2_, 16);
    XST((R(5)+0x2b0ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 0);
    R(0) = LD64((R(15)+0x18ull));
    XST((R(5)+0x2f0ull), x3_, 16);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x3_, x1_);
    XST((R(5)+0x300ull), x3_, 16);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x7_, x3_);
    XST((R(5)+0x310ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    XST((R(5)+0x330ull), x3_, 16);
    x_ADDPS(&x7_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x320ull), x4_, 16);
    x_ANDPS(&x7_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x7_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    R(2) = (R(5)+0x170ull);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    R(1) = (R(5)+0x110ull);
    x5_ = x9_;
    XST((R(5)+0x350ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x340ull), x1_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x3b0ull), x1_, 16);
    XST((R(5)+0x360ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    x_SUBPS(&x9_, x6_);
    x_CMPPS(&x6_, x15_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x0_ = x9_;
    x_ADDPS(&x2_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_MULPS(&x0_, x1_);
    x1_ = x9_;
    XST((R(5)+0x390ull), x3_, 16);
    x_MULPS(&x5_, x2_);
    XST((R(5)+0x370ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x3a0ull), x2_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x380ull), x4_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x3c0ull), x0_, 16);
    x0_ = x10_;
    x_PADDD(&x0_, XLD((R(5)+0x160ull), 16));
    XST((R(5)+0x170ull), x0_, 16);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x3d0ull), x1_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    x_SUBPS(&x9_, x7_);
    x_MULPS(&x9_, x8_);
    x_ADDPS(&x9_, x7_);
    XST((R(5)+0x3e0ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x16019d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x140ull), 16);
    x1_ = XLD((R(5)+0x130ull), 16);
    x0_ = XLD((R(5)+0x120ull), 16);
    x3_ = XLD((R(5)+0x110ull), 16);
    x7_ = XLD((R(5)+0x180ull), 16);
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
    XST((R(5)+0x3f0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x400ull), x0_, 16);
    XST((R(5)+0x140ull), x1_, 16);
    x0_ = x7_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0x130ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x1_, XLDS((R(4)+0x20ull), 16));
    XST((R(5)+0x410ull), x0_, 16);
    XST((R(5)+0x190ull), x1_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x3_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x3_, XLDS((R(4)+0x50ull), 16));
    XST((R(5)+0x420ull), x3_, 16);
    x_MAXPS(&x3_, x0_);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x2_, x0_);
    R(9) = (R(5)+0x190ull);
    R(2) = R(12);
    R(8) = (R(5)+0x1a0ull);
    R(1) = (R(5)+0x430ull);
    x1_ = x3_;
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS((R(4)+0x70ull), 16));
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x1a0ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1601ad3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PADDD(&x10_, XLDS((R(4)+0x60ull), 16));
    R(2) = (R(5)+0x1b0ull);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x6_ = XLD((R(0)), 16);
    XST((R(5)+0x1b0ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x1601af6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_ADDPS(&x9_, x6_);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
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
    XST((R(5)+0x440ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    x0_ = x7_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x_CVTDQ2PS(&x2_, x0_);
    x_MULPS(&x2_, XLDS((R(4)+0x20ull), 16));
    x_MULPS(&x2_, x13_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x3_, x0_);
    x_CVTPS2DQ(&x0_, x9_);
    x_CMPPS(&x2_, x3_, 1);
    x_ANDPS(&x2_, XLDS((R(4)+0x70ull), 16));
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x3_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLDS((R(4)+0x70ull), 16));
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
    XST((R(11)+R(3)*4), x9_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x9_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1601bccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1601702; }
    goto L_1601bd2;
L_1601bd2:
    goto L_1602274;
L_1601bd7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1601e95; }
    goto L_1601bdf;
L_1601bdf:
    R(0) = (uint32_t)(LD32((R(5)+0x778ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1601bf1; }
    goto L_1601bed;
L_1601bed:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1601bf6;
L_1601bf1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1601bf6;
L_1601bf6:
    x9_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x1_, x1_);
    x1_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x11_);
    x_MULPS(&x1_, x13_);
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x7_, x0_);
    x_CMPPS(&x1_, x7_, 1);
    x_ANDPS(&x1_, x9_);
    x_SUBPS(&x7_, x1_);
    XST((R(5)+0x450ull), x7_, 16);
    x_MULPS(&x7_, x11_);
    x8_ = x7_;
    x_ADDPS(&x8_, x11_);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1602274; }
    goto L_1601c3f;
L_1601c3f:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x8_, x7_);
    x14_ = XLDS(0x1f6ff10ull, 16);
    x10_ = x4_;
    x11_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x12_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x13_, x13_);
    R(11) = LD64((R(5)+0x758ull));
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_1601c90;
L_1601c90:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1c0ull);
    x0_ = x14_;
    R(1) = (R(5)+0xffffffffffffffd0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1c0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1601cbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)), 16);
    R(9) = (R(5)+0x1d0ull);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(8) = (R(5)+0x1e0ull);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(1) = (R(5)+0x240ull);
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(2) = R(15);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x460ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x470ull), x0_, 16);
    XST((R(5)), x1_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    XST((R(5)+0x1e0ull), x15_, 16);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x1d0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1601d59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(5)+0x280ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0x10ull);
    XST((R(5)+0x280ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1601d7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x40ull), 16);
    x1_ = XLD((R(5)+0x30ull), 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    x3_ = XLD((R(5)+0x10ull), 16);
    XST((R(5)+0x20ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x10ull), 16));
    XST((R(5)+0x10ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x480ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x30ull), x2_, 16);
    XST((R(5)+0x40ull), x1_, 16);
    XST((R(5)+0x490ull), x0_, 16);
    x0_ = x11_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0x4a0ull), x13_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x220ull), x1_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x3_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x3_, XLDS((R(4)+0x40ull), 16));
    XST((R(5)+0x4b0ull), x3_, 16);
    x_MAXPS(&x3_, x13_);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x9_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    R(2) = R(12);
    R(9) = (R(5)+0x220ull);
    R(8) = (R(5)+0x230ull);
    R(1) = (R(5)+0x4c0ull);
    XST((R(5)+0x230ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1601e55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(0)), 16);
    x_ADDPS(&x2_, XLD((R(5)+0x240ull), 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x9_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x2_, x7_);
    XST((R(11)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1601e8aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1601c90; }
    goto L_1601e90;
L_1601e90:
    goto L_1602274;
L_1601e95:
    STS64((R(4)+0x838ull), R(14));
    R(14) = (uint32_t)(LD32((R(5)+0x780ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1601f27; }
    goto L_1601ea9;
L_1601ea9:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x3_;
    XST((R(5)+0x500ull), x3_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x4d0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x10_ = x0_;
    XST((R(5)+0x4e0ull), x2_, 16);
    x_ANDPS(&x10_, x2_);
    XST((R(5)+0x5a0ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x10_, x0_);
    XST((R(5)+0x510ull), x10_, 16);
    XST((R(5)+0x520ull), x10_, 16);
    goto L_1601f2f;
L_1601f27:
    XST((R(5)+0x530ull), x10_, 16);
    goto L_1601f2f;
L_1601f2f:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160226c; }
    goto L_1601f3a;
L_1601f3a:
    x1_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x0_, x0_);
    x8_ = XLDS(0x1f6f310ull, 16);
    x14_ = x4_;
    x15_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x9_, x9_);
    x12_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6f2a0ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x830ull), R(13));
    R(13) = LD64((R(5)+0x758ull));
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    x_SHUFPS(&x14_, x14_, 0);
    goto L_1601fb0;
L_1601fb0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x250ull);
    R(1) = (R(5)+0x50ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    x0_ = x7_;
    x_PADDD(&x0_, x1_);
    XST((R(5)+0x250ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1601fdcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x80ull), 16);
    R(8) = (R(5)+0xffffffffffffff80ull);
    x1_ = XLD((R(5)+0x70ull), 16);
    R(2) = (R(5)+0x270ull);
    x0_ = XLD((R(5)+0x60ull), 16);
    x3_ = XLD((R(5)+0x50ull), 16);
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
    XST((R(5)+0x540ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x550ull), x0_, 16);
    x0_ = x15_;
    XST((R(5)+0x70ull), x2_, 16);
    x_PAND(&x0_, x1_);
    XST((R(5)+0x80ull), x1_, 16);
    x_CVTDQ2PS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(1) = LD64((R(15)+0x10ull));
    x_MULPS(&x6_, x8_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x560ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x160207aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(5)+0xffffffffffffff80ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x260ull);
    R(4) -= 8; STS64(R(4), 0x1602092ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLD((R(5)+0x260ull), 16);
    R(2) = (R(5)+0x1f0ull);
    x_SUBPS(&x8_, XLD((R(5)+0x270ull), 16));
    x_PADDD(&x7_, XLDS((R(4)+0x40ull), 16));
    R(1) = (R(5)+0x90ull);
    XST((R(5)+0x1f0ull), x7_, 16);
    x_MULPS(&x8_, x6_);
    x_ADDPS(&x8_, XLD((R(5)+0x270ull), 16));
    XST((R(5)+0x570ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x16020d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x580ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x590ull), x0_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    x0_ = x15_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xb0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    XST((R(5)+0x650ull), x9_, 16);
    x_MULPS(&x1_, XLDS((R(4)+0x20ull), 16));
    XST((R(5)+0x200ull), x1_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x3_ = XLD((R(0)+R(3)*4), 16);
    x_MULPS(&x3_, XLDS((R(4)+0x60ull), 16));
    R(9) = (R(5)+0x200ull);
    R(8) = (R(5)+0x210ull);
    R(2) = R(12);
    R(1) = (R(5)+0x5c0ull);
    XST((R(5)+0x5b0ull), x3_, 16);
    x_MAXPS(&x3_, x9_);
    x_MULPS(&x3_, x14_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x12_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x210ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x16021cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(0)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_16021ef; }
    goto L_16021d5;
L_16021d5:
    R(9) = R(3);
    R(1) = (R(5)+0x5d0ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x16021eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_16021fb;
L_16021ef:
    XST((R(5)+0x5e0ull), x9_, 16);
    x3_ = x9_;
    goto L_16021fb;
L_16021fb:
    x_ADDPS(&x6_, x8_);
    x_MULPS(&x3_, x10_);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x3_, x13_);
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
    x_MULPS(&x2_, x11_);
    x_SUBPS(&x6_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x0_ = x2_;
    x_ADDPS(&x0_, x11_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x6_, x2_);
    XST((R(13)+R(3)*4), x6_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160225eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1601fb0; }
    goto L_1602264;
L_1602264:
    R(13) = LDS64((R(4)+0x830ull));
    goto L_160226c;
L_160226c:
    R(14) = LDS64((R(4)+0x838ull));
    goto L_1602274;
L_1602274:
    R(11) = (R(4)+0x800ull);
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

void F_16022d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_16022d0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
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
    x8_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = x8_;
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
    x13_ = x11_;
    R(0) = (uint32_t)(LD32((R(5)+0x730ull)));
    x_SUBPS(&x13_, x8_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x10_, x1_);
    x_MULPS(&x10_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16027c3; }
    goto L_1602395;
L_1602395:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1602f15; }
    goto L_16023a0;
L_16023a0:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x14_, x14_);
    x1_ = XLDS(0x1f6ff10ull, 16);
    x12_ = x4_;
    x7_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x6_ = XLDS(0x1f6f310ull, 16);
    x_MINPS(&x14_, XLDS(0x1f6f7f0ull, 16));
    R(11) = LD64((R(5)+0x728ull));
    XST((R(5)+0x150ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = x8_;
    XSTS((R(4)+0x70ull), x0_, 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x60ull), x6_, 16);
    goto L_1602420;
L_1602420:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x140ull);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    x9_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x9_);
    XST((R(5)+0x140ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x160244aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x5_ = x15_;
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x4c0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x5c0ull), x0_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    x_PAND(&x1_, x7_);
    R(0) = LD64((R(15)+0x18ull));
    x_CVTDQ2PS(&x0_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x7_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x0_, x6_);
    x6_ = x15_;
    XST((R(5)+0x240ull), x1_, 16);
    x_SHUFPS(&x7_, x7_, 0);
    x_SUBPS(&x5_, x7_);
    XST((R(5)+0x610ull), x2_, 16);
    XST((R(5)+0x5d0ull), x0_, 16);
    x0_ = x15_;
    x_MULPS(&x0_, x1_);
    x1_ = x15_;
    x_CMPPS(&x7_, x14_, 2);
    x8_ = x5_;
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    XST((R(5)+0x600ull), x3_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x5f0ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x5e0ull), x15_, 16);
    XST((R(5)+0x290ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x250ull), x0_, 16);
    x0_ = XLD((R(5)+0x150ull), 16);
    x_PADDD(&x0_, x9_);
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x280ull), x3_, 16);
    x_MULPS(&x6_, x1_);
    XST((R(5)+0x260ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    x_MULPS(&x8_, x1_);
    x_ADDPS(&x6_, x4_);
    XST((R(5)+0x2a0ull), x1_, 16);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x270ull), x4_, 16);
    x_ADDPS(&x8_, x2_);
    XST((R(5)+0x160ull), x0_, 16);
    XST((R(5)+0x2b0ull), x8_, 16);
    x_MULPS(&x8_, x5_);
    x_ADDPS(&x8_, x3_);
    XST((R(5)+0x2c0ull), x8_, 16);
    x_MULPS(&x8_, x5_);
    x_ADDPS(&x8_, x4_);
    x_ANDPS(&x8_, x7_);
    x_ANDNPS(&x7_, x6_);
    x_ORPS(&x8_, x7_);
    XST((R(5)+0x2d0ull), x8_, 16);
    R(2) = (R(5)+0x160ull);
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0x16025e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x30ull), 16);
    R(9) = (R(5)+0x170ull);
    x1_ = XLD((R(5)+0x20ull), 16);
    R(8) = (R(5)+0x180ull);
    x0_ = XLD((R(5)+0x10ull), 16);
    R(1) = (R(5)+0x320ull);
    x3_ = XLD((R(5)), 16);
    R(2) = R(12);
    x7_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)+0x10ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)), 16));
    XST((R(5)), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x3_ = XLDS((R(4)+0x30ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x30ull), x1_, 16);
    x_PAND(&x1_, x7_);
    XST((R(5)+0x2f0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x20ull), x2_, 16);
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    XST((R(5)+0x170ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x300ull), x0_, 16);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x310ull), x3_, 16);
    x_MAXPS(&x3_, x0_);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS((R(4)+0x70ull), 16));
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x180ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x16026c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(2) = (R(5)+0x190ull);
    x_PADDD(&x0_, x9_);
    R(1) = (R(5)+0x40ull);
    x6_ = XLD((R(0)), 16);
    XST((R(5)+0x190ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16026ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x70ull), 16);
    x_ADDPS(&x8_, x6_);
    x1_ = XLD((R(5)+0x60ull), 16);
    x0_ = XLD((R(5)+0x50ull), 16);
    x3_ = XLD((R(5)+0x40ull), 16);
    XST((R(5)+0x50ull), x1_, 16);
    XST((R(5)+0x60ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x40ull), 16));
    XST((R(5)+0x40ull), x0_, 16);
    x1_ = x3_;
    x0_ = x2_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x330ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x70ull), x1_, 16);
    x_PAND(&x1_, x7_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x3_, x0_);
    x_CVTPS2DQ(&x0_, x8_);
    x6_ = XLDS((R(4)+0x60ull), 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x3_, 1);
    x_ANDPS(&x2_, XLDS((R(4)+0x70ull), 16));
    x0_ = x8_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLDS((R(4)+0x70ull), 16));
    x_SUBPS(&x3_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x3_, x13_);
    x_SUBPS(&x8_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x3_, x10_);
    x0_ = x3_;
    x_ADDPS(&x0_, x10_);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x8_, x3_);
    XST((R(11)+R(3)*4), x8_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16027b8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1602420; }
    goto L_16027be;
L_16027be:
    goto L_1602f15;
L_16027c3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1602b9f; }
    goto L_16027cb;
L_16027cb:
    R(0) = (uint32_t)(LD32((R(5)+0x748ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_16027dd; }
    goto L_16027d9;
L_16027d9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_16027e2;
L_16027dd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_16027e2;
L_16027e2:
    x13_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x2_, x2_);
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x10_);
    x_MULPS(&x2_, x11_);
    x11_ = x10_;
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, x13_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x11_, x1_);
    XST((R(5)+0x340ull), x1_, 16);
    x12_ = x11_;
    x_ADDPS(&x12_, x10_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1602f15; }
    goto L_160282f;
L_160282f:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x12_, x11_);
    x1_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x14_, x14_);
    x6_ = XLDS(0x1f6f310ull, 16);
    x10_ = x4_;
    x_MINPS(&x14_, XLDS(0x1f6f7f0ull, 16));
    R(11) = LD64((R(5)+0x728ull));
    x15_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x9_, x9_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    XSTS((R(4)+0x40ull), x6_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_1602890;
L_1602890:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1a0ull);
    R(1) = (R(5)+0x80ull);
    x8_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x8_);
    XST((R(5)+0x1a0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x16028bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xb0ull), 16);
    R(2) = (R(5)+0x1b0ull);
    x1_ = XLD((R(5)+0xa0ull), 16);
    R(1) = (R(5)+0xc0ull);
    x0_ = XLD((R(5)+0x90ull), 16);
    x5_ = x9_;
    x3_ = XLD((R(5)+0x80ull), 16);
    XST((R(5)+0x90ull), x1_, 16);
    XST((R(5)+0xa0ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x80ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x350ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x360ull), x0_, 16);
    XST((R(5)+0xb0ull), x1_, 16);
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
    XST((R(5)+0x420ull), x7_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x370ull), x0_, 16);
    x0_ = x9_;
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x390ull), x4_, 16);
    XST((R(5)+0x3c0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x3b0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x3a0ull), x3_, 16);
    XST((R(5)+0x380ull), x9_, 16);
    XST((R(5)+0x400ull), x2_, 16);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x3d0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_PADDD(&x0_, x8_);
    XST((R(5)+0x410ull), x1_, 16);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x3f0ull), x3_, 16);
    XST((R(5)+0x1b0ull), x0_, 16);
    XST((R(5)+0x3e0ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_ADDPS(&x5_, x4_);
    x4_ = x9_;
    x_SUBPS(&x4_, x6_);
    x_CMPPS(&x6_, x14_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x430ull), x7_, 16);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x2_);
    XST((R(5)+0x440ull), x7_, 16);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x3_);
    x_ANDPS(&x7_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x7_, x6_);
    XST((R(5)+0x450ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x1602a66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xd0ull), 16);
    R(9) = (R(5)+0x1c0ull);
    x1_ = XLD((R(5)+0xe0ull), 16);
    R(8) = (R(5)+0x1d0ull);
    x2_ = XLD((R(5)+0xc0ull), 16);
    R(1) = (R(5)+0x4a0ull);
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(2) = R(12);
    XST((R(5)+0xd0ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0xc0ull), 16));
    XST((R(5)+0xc0ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xf0ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x1_ = x0_;
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xe0ull), x0_, 16);
    XST((R(5)+0x470ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0xf0ull), x1_, 16);
    x_PAND(&x1_, x15_);
    XST((R(5)+0x460ull), x3_, 16);
    x3_ = XLDS((R(4)+0x30ull), 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x1c0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x480ull), x0_, 16);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x490ull), x3_, 16);
    x_MAXPS(&x3_, x0_);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x13_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x1d0ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1602b5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(0)), 16);
    x_ADDPS(&x2_, x7_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x13_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x2_, x12_);
    x_ADDPS(&x2_, x11_);
    XST((R(11)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1602b94ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1602890; }
    goto L_1602b9a;
L_1602b9a:
    goto L_1602f15;
L_1602b9f:
    STS64((R(4)+0x800ull), R(6));
    R(6) = (uint32_t)(LD32((R(5)+0x750ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1602c2e; }
    goto L_1602bb1;
L_1602bb1:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x3_;
    XST((R(5)+0x4e0ull), x3_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x4b0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x8_ = x0_;
    XST((R(5)+0x570ull), x2_, 16);
    x_ANDPS(&x8_, x2_);
    XST((R(5)+0x4d0ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x8_, x0_);
    XST((R(5)+0x4f0ull), x8_, 16);
    XST((R(5)+0x500ull), x8_, 16);
    goto L_1602c36;
L_1602c2e:
    XST((R(5)+0x510ull), x8_, 16);
    goto L_1602c36;
L_1602c36:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1602f0d; }
    goto L_1602c41;
L_1602c41:
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x0_, x0_);
    x13_ = XLDS(0x1f6f1d0ull, 16);
    x12_ = x4_;
    x14_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x7_, x7_);
    x9_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6f2a0ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x808ull), R(13));
    R(13) = LD64((R(5)+0x728ull));
    XSTS((R(4)+0x30ull), x0_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    goto L_1602ca0;
L_1602ca0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1e0ull);
    x0_ = x15_;
    R(1) = (R(5)+0x100ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1e0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1602cd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x110ull), 16);
    R(8) = (R(5)+0x1f0ull);
    x1_ = XLD((R(5)+0x120ull), 16);
    R(2) = (R(5)+0x230ull);
    x2_ = XLD((R(5)+0x100ull), 16);
    XST((R(5)+0x110ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0x100ull), 16));
    XST((R(5)+0x100ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x130ull), 16);
    x1_ = x0_;
    XST((R(5)+0x120ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x530ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x520ull), x3_, 16);
    XST((R(5)+0x130ull), x1_, 16);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x540ull), x0_, 16);
    x0_ = XLDS((R(4)+0x20ull), 16);
    XST((R(5)+0x1f0ull), x0_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1602d85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(2) = (R(5)+0x200ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0xffffffffffffff80ull);
    XST((R(5)+0x200ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1602da7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0xffffffffffffff80ull), 16));
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x1_ = x0_;
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(5)+0x560ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x_PAND(&x1_, x13_);
    XST((R(5)+0x550ull), x3_, 16);
    x3_ = XLDS((R(4)+0x30ull), 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x620ull), x7_, 16);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x210ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x580ull), x3_, 16);
    x_MAXPS(&x3_, x7_);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x9_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    R(9) = (R(5)+0x210ull);
    XST((R(5)+0x220ull), x3_, 16);
    R(8) = (R(5)+0x220ull);
    R(2) = R(12);
    R(1) = (R(5)+0x590ull);
    R(4) -= 8; STS64(R(4), 0x1602e7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(0)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1602e9b; }
    goto L_1602e82;
L_1602e82:
    R(9) = R(3);
    R(1) = (R(5)+0x5a0ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1602e96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_1602ea5;
L_1602e9b:
    XST((R(5)+0x5b0ull), x7_, 16);
    x3_ = x7_;
    goto L_1602ea5;
L_1602ea5:
    x_ADDPS(&x6_, XLD((R(5)+0x230ull), 16));
    x_MULPS(&x3_, x8_);
    x_MULPS(&x3_, x11_);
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
    XST((R(13)+R(3)*4), x6_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1602effull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1602ca0; }
    goto L_1602f05;
L_1602f05:
    R(13) = LDS64((R(4)+0x808ull));
    goto L_1602f0d;
L_1602f0d:
    R(6) = LDS64((R(4)+0x800ull));
    goto L_1602f15;
L_1602f15:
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

void F_1602f70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1602f70:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffaa8ull);
    { uint64_t a_ = R(4), b_ = 0x630ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x5a0ull)));
    R(15) = R(8);
    x2_ = XLD((R(5)+0x598ull), 4);
    R(12) = R(2);
    R(7) = LD64((R(5)+0x580ull));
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
    R(0) = (uint32_t)(LD32((R(5)+0x590ull)));
    x_SUBPS(&x11_, x7_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x8_, x1_);
    x_MULPS(&x8_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_160336b; }
    goto L_1603038;
L_1603038:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16039bc; }
    goto L_1603043;
L_1603043:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x6_, x6_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x9_ = x4_;
    x12_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x13_ = XLDS(0x1f6f310ull, 16);
    x14_ = x7_;
    R(6) = LD64((R(5)+0x588ull));
    XST((R(5)+0x130ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0x150ull), x1_, 16);
    x1_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x30ull), x6_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_16030b0;
L_16030b0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x180ull);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x180ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16030d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)), 16);
    R(9) = (R(5)+0x110ull);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(8) = (R(5)+0x120ull);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(1) = (R(5)+0x1a0ull);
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
    XST((R(5)+0x380ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x420ull), x0_, 16);
    XST((R(5)), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x120ull), x6_, 16);
    XST((R(5)+0x110ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160316full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0x130ull), 16);
    R(2) = (R(5)+0x140ull);
    x_PADDD(&x0_, x7_);
    R(1) = (R(5)+0x10ull);
    XST((R(5)+0x140ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1603193ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x40ull), 16);
    R(9) = (R(5)+0x160ull);
    x1_ = XLD((R(5)+0x30ull), 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    x3_ = XLD((R(5)+0x10ull), 16);
    XST((R(5)+0x20ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x10ull), 16));
    XST((R(5)+0x10ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x3_ = XLD((R(5)+0x150ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x430ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x40ull), x1_, 16);
    x_PAND(&x1_, x12_);
    XST((R(5)+0x30ull), x2_, 16);
    XST((R(5)+0x440ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x450ull), x15_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x160ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x460ull), x3_, 16);
    x_MAXPS(&x3_, x15_);
    x_MULPS(&x3_, x9_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x14_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x170ull), x3_, 16);
    R(8) = (R(5)+0x170ull);
    R(2) = R(12);
    R(1) = (R(5)+0x470ull);
    R(4) -= 8; STS64(R(4), 0x160326bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(2) = (R(5)+0x190ull);
    x_PADDD(&x0_, x7_);
    R(1) = (R(5)+0x50ull);
    x6_ = XLD((R(0)), 16);
    XST((R(5)+0x190ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1603290ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    x3_ = XLD((R(5)+0x1a0ull), 16);
    x_ADDPS(&x3_, x6_);
    XST((R(5)+0x290ull), x1_, 16);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x80ull), x1_, 16);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1603360ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16030b0; }
    goto L_1603366;
L_1603366:
    goto L_16039bc;
L_160336b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1603668; }
    goto L_1603373;
L_1603373:
    R(0) = (uint32_t)(LD32((R(5)+0x5a8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1603385; }
    goto L_1603381;
L_1603381:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_160338a;
L_1603385:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_160338a;
L_160338a:
    x_XORPS(&x2_, x2_);
    x9_ = x8_;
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
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x2a0ull), x1_, 16);
    x7_ = x9_;
    x_ADDPS(&x7_, x8_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16039bc; }
    goto L_16033d7;
L_16033d7:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x7_, x9_);
    x14_ = XLDS(0x1f6ff10ull, 16);
    x8_ = x4_;
    x11_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x12_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x13_, x13_);
    R(6) = LD64((R(5)+0x588ull));
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_SHUFPS(&x8_, x8_, 0);
    goto L_1603430;
L_1603430:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1b0ull);
    x0_ = x14_;
    R(1) = (R(5)+0x90ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1b0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1603460ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xc0ull), 16);
    R(9) = (R(5)+0x1c0ull);
    x1_ = XLD((R(5)+0xb0ull), 16);
    R(8) = (R(5)+0x1d0ull);
    x0_ = XLD((R(5)+0xa0ull), 16);
    R(1) = (R(5)+0x230ull);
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
    XST((R(5)+0x2b0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2c0ull), x0_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    x_PAND(&x1_, x11_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xb0ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x1d0ull), x15_, 16);
    XST((R(5)+0x1c0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1603513ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(5)+0x1e0ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0xd0ull);
    XST((R(5)+0x1e0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1603538ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    x3_ = XLDS((R(4)+0x20ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x2d0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x100ull), x1_, 16);
    x_PAND(&x1_, x11_);
    XST((R(5)+0xf0ull), x2_, 16);
    XST((R(5)+0x2e0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x2f0ull), x13_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x280ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x300ull), x3_, 16);
    x_MAXPS(&x3_, x13_);
    x_MULPS(&x3_, x8_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x10_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x220ull), x3_, 16);
    R(9) = (R(5)+0x280ull);
    R(2) = R(12);
    R(8) = (R(5)+0x220ull);
    R(1) = (R(5)+0x310ull);
    R(4) -= 8; STS64(R(4), 0x1603629ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(0)), 16);
    x_ADDPS(&x2_, XLD((R(5)+0x230ull), 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x10_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x2_, x9_);
    XST((R(6)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160365dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1603430; }
    goto L_1603663;
L_1603663:
    goto L_16039bc;
L_1603668:
    R(6) = (uint32_t)(LD32((R(5)+0x5b0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_16036e7; }
    goto L_1603672;
L_1603672:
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
    x7_ = x0_;
    XST((R(5)+0x330ull), x2_, 16);
    x_ANDPS(&x7_, x2_);
    XST((R(5)+0x340ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x7_, x0_);
    XST((R(5)+0x360ull), x7_, 16);
    XST((R(5)+0x370ull), x7_, 16);
    goto L_16036ee;
L_16036e7:
    XST((R(5)+0x400ull), x7_, 16);
    goto L_16036ee;
L_16036ee:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16039bc; }
    goto L_16036f9;
L_16036f9:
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
    STS64((R(4)+0x660ull), R(13));
    R(13) = LD64((R(5)+0x588ull));
    XSTS((R(4)+0x40ull), x0_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    goto L_1603760;
L_1603760:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x240ull);
    x0_ = x15_;
    R(1) = (R(4)+0x50ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x240ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160378eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x60ull), 16);
    R(9) = (R(5)+0x250ull);
    x1_ = XLDS((R(4)+0x70ull), 16);
    R(8) = (R(5)+0x260ull);
    x2_ = XLDS((R(4)+0x50ull), 16);
    R(1) = (R(5)+0x210ull);
    XSTS((R(4)+0x60ull), x1_, 16);
    R(2) = R(15);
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
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x250ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x260ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1603831ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (R(5)+0x270ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0xffffffffffffff90ull);
    XST((R(5)+0x270ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1603853ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x2_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0xffffffffffffff90ull), 16));
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x1_ = x0_;
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XST((R(5)+0x3c0ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x_PAND(&x1_, x13_);
    XST((R(5)+0x3b0ull), x3_, 16);
    x3_ = XLDS((R(4)+0x40ull), 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x3d0ull), x9_, 16);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x1f0ull), x0_, 16);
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
    R(9) = (R(5)+0x1f0ull);
    XST((R(5)+0x200ull), x3_, 16);
    R(8) = (R(5)+0x200ull);
    R(2) = R(12);
    R(1) = (R(5)+0x3f0ull);
    R(4) -= 8; STS64(R(4), 0x1603929ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x6_ = XLD((R(0)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1603949; }
    goto L_1603930;
L_1603930:
    R(9) = R(3);
    R(1) = (R(5)+0x480ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1603944ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_1603955;
L_1603949:
    XST((R(5)+0x410ull), x9_, 16);
    x3_ = x9_;
    goto L_1603955;
L_1603955:
    x_ADDPS(&x6_, XLD((R(5)+0x210ull), 16));
    x_MULPS(&x3_, x7_);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x_CMPPS(&x3_, x2_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x6_;
    x_ANDPS(&x3_, x11_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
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
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16039aeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1603760; }
    goto L_16039b4;
L_16039b4:
    R(13) = LDS64((R(4)+0x660ull));
    goto L_16039bc;
L_16039bc:
    R(11) = (R(4)+0x630ull);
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

void F_1603a10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1603a10:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffaa8ull);
    { uint64_t a_ = R(4), b_ = 0x630ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x5a0ull)));
    R(15) = R(8);
    x2_ = XLD((R(5)+0x598ull), 4);
    R(13) = R(2);
    R(7) = LD64((R(5)+0x580ull));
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
    x10_ = x11_;
    R(0) = (uint32_t)(LD32((R(5)+0x590ull)));
    x_SUBPS(&x10_, x9_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x8_, x1_);
    x_MULPS(&x8_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1603df0; }
    goto L_1603ad5;
L_1603ad5:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1604443; }
    goto L_1603ae0;
L_1603ae0:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x7_, x7_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x9_ = x4_;
    x12_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x13_ = XLDS(0x1f6f310ull, 16);
    x14_ = XLDS(0x1f6f970ull, 16);
    R(11) = LD64((R(5)+0x588ull));
    XST((R(5)+0x120ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1603b50;
L_1603b50:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x170ull);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x170ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1603b78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    XST((R(5)+0x380ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x420ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x440ull), x7_, 16);
    x7_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    XST((R(5)+0x430ull), x0_, 16);
    x0_ = XLD((R(5)+0x120ull), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x450ull), x7_, 16);
    XST((R(5)+0x130ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1603c27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(8) = (R(5)+0x140ull);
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
    XST((R(5)+0x470ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x10ull), x1_, 16);
    x_PAND(&x1_, x12_);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x460ull), x3_, 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x210ull), x15_, 16);
    XST((R(5)+0x220ull), x3_, 16);
    x_MAXPS(&x3_, x15_);
    XST((R(5)+0x200ull), x0_, 16);
    x_MULPS(&x3_, x9_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x14_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x140ull), x3_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x160ull);
    R(4) -= 8; STS64(R(4), 0x1603cfbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(5)+0x150ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0x20ull);
    XST((R(5)+0x150ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1603d1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x50ull), 16);
    x_ADDPS(&x7_, XLD((R(5)+0x160ull), 16));
    x1_ = XLD((R(5)+0x40ull), 16);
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
    XST((R(5)+0x230ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x50ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x13_);
    x_MULPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x3_, x0_);
    x_CVTPS2DQ(&x0_, x7_);
    x_CMPPS(&x2_, x3_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x_ANDPS(&x2_, x14_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x14_);
    x_SUBPS(&x3_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x3_, x10_);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x3_, x8_);
    x0_ = x3_;
    x_ADDPS(&x0_, x8_);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_ADDPS(&x7_, x3_);
    XST((R(11)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1603de5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1603b50; }
    goto L_1603deb;
L_1603deb:
    goto L_1604443;
L_1603df0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16040cb; }
    goto L_1603df8;
L_1603df8:
    R(0) = (uint32_t)(LD32((R(5)+0x5a8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1603e0a; }
    goto L_1603e06;
L_1603e06:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1603e0f;
L_1603e0a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1603e0f;
L_1603e0f:
    x_XORPS(&x2_, x2_);
    x9_ = x8_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x2_, x11_);
    x11_ = XLDS(0x1f6f970ull, 16);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, x11_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x240ull), x1_, 16);
    x_ADDPS(&x8_, x9_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1604443; }
    goto L_1603e58;
L_1603e58:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x8_, x9_);
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x7_, x7_);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    x10_ = x4_;
    x13_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x14_, x14_);
    R(11) = LD64((R(5)+0x588ull));
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_1603eb0;
L_1603eb0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x180ull);
    x0_ = x15_;
    R(1) = (R(5)+0x60ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x180ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1603eddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x90ull), 16);
    R(2) = (R(5)+0x190ull);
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
    XST((R(5)+0x250ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
    XST((R(5)+0x90ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x80ull), x2_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x280ull), x7_, 16);
    x7_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    XST((R(5)+0x270ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x290ull), x7_, 16);
    XST((R(5)+0x190ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1603f99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    x3_ = XLDS((R(4)+0x20ull), 16);
    XST((R(5)+0x2a0ull), x1_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x2d0ull), x14_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2b0ull), x0_, 16);
    XST((R(5)+0xd0ull), x1_, 16);
    x_PAND(&x1_, x12_);
    R(0) = LD64((R(7)+0x3c0ull));
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x2e0ull), x3_, 16);
    x_MAXPS(&x3_, x14_);
    XST((R(5)+0x2c0ull), x0_, 16);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x11_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x1a0ull), x3_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(5)+0x1a0ull);
    R(2) = (R(5)+0x1b0ull);
    R(4) -= 8; STS64(R(4), 0x1604088ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_ADDPS(&x7_, XLD((R(5)+0x1b0ull), 16));
    x_CVTPS2DQ(&x0_, x7_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x7_, x8_);
    x_ADDPS(&x7_, x9_);
    XST((R(11)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16040c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1603eb0; }
    goto L_16040c6;
L_16040c6:
    goto L_1604443;
L_16040cb:
    STS64((R(4)+0x660ull), R(6));
    R(6) = (uint32_t)(LD32((R(5)+0x5b0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1604157; }
    goto L_16040dd;
L_16040dd:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x320ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x2f0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x9_ = x0_;
    XST((R(5)+0x300ull), x2_, 16);
    x_ANDPS(&x9_, x2_);
    XST((R(5)+0x310ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x9_, x0_);
    XST((R(5)+0x330ull), x9_, 16);
    XST((R(5)+0x340ull), x9_, 16);
    goto L_160415f;
L_1604157:
    XST((R(5)+0x350ull), x9_, 16);
    goto L_160415f;
L_160415f:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160443b; }
    goto L_160416a;
L_160416a:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x7_, x7_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x13_ = x4_;
    x14_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x10_, x10_);
    x15_ = XLDS(0x1f6f310ull, 16);
    x12_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x668ull), R(12));
    R(12) = LD64((R(5)+0x588ull));
    XSTS((R(4)+0x20ull), x1_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    goto L_16041d0;
L_16041d0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1c0ull);
    R(1) = (R(5)+0xe0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1c0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16041fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x110ull), 16);
    R(2) = (R(5)+0x1d0ull);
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
    XST((R(5)+0x360ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x370ull), x0_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    x_PAND(&x1_, x14_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x100ull), x2_, 16);
    x_MULPS(&x0_, x15_);
    XST((R(5)+0x390ull), x7_, 16);
    x7_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    XST((R(5)+0x400ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x3a0ull), x7_, 16);
    XST((R(5)+0x1d0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16042c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(8) = (R(5)+0x1e0ull);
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
    XST((R(5)+0x3b0ull), x1_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x3e0ull), x10_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x3c0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_PAND(&x1_, x14_);
    R(0) = LD64((R(7)+0x3c0ull));
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x15_);
    XST((R(5)+0x3f0ull), x3_, 16);
    x_MAXPS(&x3_, x10_);
    XST((R(5)+0x3d0ull), x0_, 16);
    x_MULPS(&x3_, x13_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x12_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x1e0ull), x3_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x1f0ull);
    R(4) -= 8; STS64(R(4), 0x160439dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x6_ = XLD((R(5)+0x1f0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_16043c1; }
    goto L_16043a8;
L_16043a8:
    R(9) = R(3);
    R(1) = (R(5)+0x480ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x16043bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_16043cd;
L_16043c1:
    XST((R(5)+0x410ull), x10_, 16);
    x3_ = x10_;
    goto L_16043cd;
L_16043cd:
    x_ADDPS(&x7_, x6_);
    x_MULPS(&x3_, x9_);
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
    x_MULPS(&x2_, x8_);
    x_SUBPS(&x7_, x1_);
    x0_ = x2_;
    x_ADDPS(&x0_, x8_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x7_, x2_);
    XST((R(12)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160442dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16041d0; }
    goto L_1604433;
L_1604433:
    R(12) = LDS64((R(4)+0x668ull));
    goto L_160443b;
L_160443b:
    R(6) = LDS64((R(4)+0x660ull));
    goto L_1604443;
L_1604443:
    R(11) = (R(4)+0x630ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_16044a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_16044a0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffaa8ull);
    { uint64_t a_ = R(4), b_ = 0x630ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x5a0ull)));
    R(15) = R(8);
    x2_ = XLD((R(5)+0x598ull), 4);
    R(13) = R(2);
    R(7) = LD64((R(5)+0x580ull));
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
    x10_ = x11_;
    R(0) = (uint32_t)(LD32((R(5)+0x590ull)));
    x_SUBPS(&x10_, x9_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x8_, x1_);
    x_MULPS(&x8_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1604893; }
    goto L_1604565;
L_1604565:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1604f08; }
    goto L_1604570;
L_1604570:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x7_, x7_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x9_ = x4_;
    x12_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x13_ = XLDS(0x1f6f310ull, 16);
    x14_ = XLDS(0x1f6f970ull, 16);
    R(11) = LD64((R(5)+0x588ull));
    XST((R(5)+0x120ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_16045e0;
L_16045e0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x170ull);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x170ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1604608ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(2) = (R(5)+0x130ull);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    XST((R(5)+0x440ull), x7_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x380ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x420ull), x0_, 16);
    x0_ = XLD((R(5)+0x120ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_PADDD(&x0_, x6_);
    x7_ = XLD((R(15)+0xcull), 4);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x2_, x1_);
    x1_ = XLD((R(15)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x2_, x13_);
    x_SUBPS(&x7_, x1_);
    XST((R(5)+0x130ull), x0_, 16);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0x430ull), x2_, 16);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x450ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x16046caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    XST((R(5)+0x470ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x10ull), x1_, 16);
    x_PAND(&x1_, x12_);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x460ull), x3_, 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x210ull), x15_, 16);
    XST((R(5)+0x220ull), x3_, 16);
    x_MAXPS(&x3_, x15_);
    XST((R(5)+0x200ull), x0_, 16);
    x_MULPS(&x3_, x9_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x14_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    R(8) = (R(5)+0x140ull);
    R(2) = (R(5)+0x160ull);
    XST((R(5)+0x140ull), x3_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x160479eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(5)+0x150ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0x20ull);
    XST((R(5)+0x150ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16047c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x50ull), 16);
    x_ADDPS(&x7_, XLD((R(5)+0x160ull), 16));
    x1_ = XLD((R(5)+0x40ull), 16);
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
    XST((R(5)+0x230ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x50ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x13_);
    x_MULPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x3_, x0_);
    x_CVTPS2DQ(&x0_, x7_);
    x_CMPPS(&x2_, x3_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x_ANDPS(&x2_, x14_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x14_);
    x_SUBPS(&x3_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x3_, x10_);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x3_, x8_);
    x0_ = x3_;
    x_ADDPS(&x0_, x8_);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_ADDPS(&x7_, x3_);
    XST((R(11)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1604888ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16045e0; }
    goto L_160488e;
L_160488e:
    goto L_1604f08;
L_1604893:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1604b7e; }
    goto L_160489b;
L_160489b:
    R(0) = (uint32_t)(LD32((R(5)+0x5a8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_16048ad; }
    goto L_16048a9;
L_16048a9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_16048b2;
L_16048ad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_16048b2;
L_16048b2:
    x_XORPS(&x2_, x2_);
    x9_ = x8_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x2_, x11_);
    x11_ = XLDS(0x1f6f970ull, 16);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, x11_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x240ull), x1_, 16);
    x_ADDPS(&x8_, x9_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1604f08; }
    goto L_16048fb;
L_16048fb:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x8_, x9_);
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x7_, x7_);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    x10_ = x4_;
    x13_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x14_, x14_);
    R(11) = LD64((R(5)+0x588ull));
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_1604950;
L_1604950:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x180ull);
    x0_ = x15_;
    R(1) = (R(5)+0x60ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x180ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160497dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x90ull), 16);
    R(2) = (R(5)+0x190ull);
    x1_ = XLD((R(5)+0x80ull), 16);
    R(1) = (R(5)+0xa0ull);
    x0_ = XLD((R(5)+0x70ull), 16);
    x3_ = XLD((R(5)+0x60ull), 16);
    XST((R(5)+0x70ull), x1_, 16);
    XST((R(5)+0x80ull), x2_, 16);
    XST((R(5)+0x280ull), x7_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x60ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x250ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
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
    XST((R(5)+0x190ull), x0_, 16);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0x270ull), x2_, 16);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x290ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x1604a4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    x3_ = XLDS((R(4)+0x20ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x2a0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xd0ull), x1_, 16);
    x_PAND(&x1_, x12_);
    XST((R(5)+0xc0ull), x2_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x2b0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x2d0ull), x14_, 16);
    XST((R(5)+0x2e0ull), x3_, 16);
    x_MAXPS(&x3_, x14_);
    XST((R(5)+0x2c0ull), x0_, 16);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x11_);
    x_SUBPS(&x2_, x1_);
    R(8) = (R(5)+0x1a0ull);
    R(2) = (R(5)+0x1b0ull);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x1a0ull), x3_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1604b3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_ADDPS(&x7_, XLD((R(5)+0x1b0ull), 16));
    x_CVTPS2DQ(&x0_, x7_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x7_, x8_);
    x_ADDPS(&x7_, x9_);
    XST((R(11)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1604b73ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1604950; }
    goto L_1604b79;
L_1604b79:
    goto L_1604f08;
L_1604b7e:
    STS64((R(4)+0x660ull), R(6));
    R(6) = (uint32_t)(LD32((R(5)+0x5b0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1604c0a; }
    goto L_1604b90;
L_1604b90:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x320ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x2f0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x9_ = x0_;
    XST((R(5)+0x300ull), x2_, 16);
    x_ANDPS(&x9_, x2_);
    XST((R(5)+0x310ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x9_, x0_);
    XST((R(5)+0x330ull), x9_, 16);
    XST((R(5)+0x340ull), x9_, 16);
    goto L_1604c12;
L_1604c0a:
    XST((R(5)+0x350ull), x9_, 16);
    goto L_1604c12;
L_1604c12:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1604f00; }
    goto L_1604c1d;
L_1604c1d:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x7_, x7_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x13_ = x4_;
    x14_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x10_, x10_);
    x15_ = XLDS(0x1f6f310ull, 16);
    x12_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x668ull), R(12));
    R(12) = LD64((R(5)+0x588ull));
    XSTS((R(4)+0x20ull), x1_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    goto L_1604c82;
L_1604c82:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1c0ull);
    R(1) = (R(5)+0xe0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1c0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1604cadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x110ull), 16);
    R(2) = (R(5)+0x1d0ull);
    x1_ = XLD((R(5)+0x100ull), 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(5)+0xf0ull), 16);
    x3_ = XLD((R(5)+0xe0ull), 16);
    XST((R(5)+0xf0ull), x1_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0x390ull), x7_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xe0ull), 16));
    XST((R(5)+0xe0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x360ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x370ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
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
    XST((R(5)+0x1d0ull), x0_, 16);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0x400ull), x2_, 16);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x3a0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x1604d89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    x3_ = XLDS((R(4)+0x20ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x3b0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_PAND(&x1_, x14_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x3c0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x15_);
    XST((R(5)+0x3e0ull), x10_, 16);
    XST((R(5)+0x3f0ull), x3_, 16);
    x_MAXPS(&x3_, x10_);
    XST((R(5)+0x3d0ull), x0_, 16);
    x_MULPS(&x3_, x13_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x12_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    R(8) = (R(5)+0x1e0ull);
    R(2) = (R(5)+0x1f0ull);
    XST((R(5)+0x1e0ull), x3_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1604e62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x6_ = XLD((R(5)+0x1f0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1604e86; }
    goto L_1604e6d;
L_1604e6d:
    R(9) = R(3);
    R(1) = (R(5)+0x480ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1604e81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_1604e92;
L_1604e86:
    XST((R(5)+0x410ull), x10_, 16);
    x3_ = x10_;
    goto L_1604e92;
L_1604e92:
    x_ADDPS(&x7_, x6_);
    x_MULPS(&x3_, x9_);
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
    x_MULPS(&x2_, x8_);
    x_SUBPS(&x7_, x1_);
    x0_ = x2_;
    x_ADDPS(&x0_, x8_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x7_, x2_);
    XST((R(12)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1604ef2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1604c82; }
    goto L_1604ef8;
L_1604ef8:
    R(12) = LDS64((R(4)+0x668ull));
    goto L_1604f00;
L_1604f00:
    R(6) = LDS64((R(4)+0x660ull));
    goto L_1604f08;
L_1604f08:
    R(11) = (R(4)+0x630ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1604f60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1604f60:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff8d8ull);
    { uint64_t a_ = R(4), b_ = 0x800ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x770ull)));
    R(15) = R(8);
    x2_ = XLD((R(5)+0x768ull), 4);
    R(13) = R(2);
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
    if (CC_NE(&F)) { goto L_1605575; }
    goto L_1605024;
L_1605024:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1605c1d; }
    goto L_160502f;
L_160502f:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x9_, x9_);
    x1_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x15_, x15_);
    x6_ = XLDS(0x1f6f1d0ull, 16);
    x12_ = x4_;
    x7_ = XLDS(0x1f6f310ull, 16);
    x_MINPS(&x15_, XLDS(0x1f6f7f0ull, 16));
    R(11) = LD64((R(5)+0x758ull));
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0x180ull), x0_, 16);
    x0_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = x10_;
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x20ull), x9_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    XST((R(5)+0x160ull), x6_, 16);
    XST((R(5)+0x170ull), x7_, 16);
    goto L_16050c0;
L_16050c0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x140ull);
    R(1) = (R(5)+0x100ull);
    x10_ = XLD((R(0)+R(3)*4), 16);
    x0_ = x10_;
    x_PADDD(&x0_, x1_);
    XST((R(5)+0x140ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16050f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x130ull), 16);
    x1_ = XLD((R(5)+0x120ull), 16);
    x0_ = XLD((R(5)+0x110ull), 16);
    x3_ = XLD((R(5)+0x100ull), 16);
    XST((R(5)+0x110ull), x1_, 16);
    XST((R(5)+0x120ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x100ull), 16));
    XST((R(5)+0x100ull), x0_, 16);
    x1_ = x3_;
    x0_ = x2_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x4f0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x5f0ull), x0_, 16);
    XST((R(5)+0x130ull), x1_, 16);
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
    XST((R(5)+0x290ull), x5_, 16);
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
    XST((R(5)+0x2c0ull), x4_, 16);
    XST((R(5)+0x600ull), x8_, 16);
    XST((R(5)+0x2a0ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    XST((R(5)+0x610ull), x9_, 16);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x2f0ull), x2_, 16);
    x_MULPS(&x2_, x7_);
    XST((R(5)+0x2b0ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    R(0) = LD64((R(15)+0x18ull));
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x2d0ull), x3_, 16);
    XST((R(5)+0x300ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_MULPS(&x7_, x0_);
    XST((R(5)+0x310ull), x0_, 16);
    x_ADDPS(&x7_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x320ull), x4_, 16);
    x_ANDPS(&x7_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x7_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    R(2) = (R(5)+0x150ull);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    R(1) = (R(5)+0xffffffffffffff80ull);
    x5_ = x9_;
    XST((R(5)+0x350ull), x1_, 16);
    x_MULPS(&x5_, x1_);
    x0_ = x10_;
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_PADDD(&x0_, XLDS((R(4)+0x40ull), 16));
    XST((R(5)+0x340ull), x2_, 16);
    x_ADDPS(&x5_, x2_);
    XST((R(5)+0x330ull), x3_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x390ull), x2_, 16);
    XST((R(5)+0x3a0ull), x1_, 16);
    XST((R(5)+0x360ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x380ull), x3_, 16);
    XST((R(5)+0x370ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_ADDPS(&x5_, x4_);
    x4_ = x9_;
    x_PSHUFD(&x9_, XLD((R(0)+0x80ull), 16), 0);
    x_SUBPS(&x4_, x6_);
    XST((R(5)+0x3b0ull), x9_, 16);
    x_CMPPS(&x6_, x15_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x150ull), x0_, 16);
    x_MULPS(&x9_, x4_);
    x_ADDPS(&x9_, x1_);
    XST((R(5)+0x3c0ull), x9_, 16);
    x_MULPS(&x9_, x4_);
    x_ADDPS(&x9_, x2_);
    XST((R(5)+0x3d0ull), x9_, 16);
    x_MULPS(&x9_, x4_);
    x_ADDPS(&x9_, x3_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    x_SUBPS(&x9_, x7_);
    x_MULPS(&x9_, x8_);
    x_ADDPS(&x9_, x7_);
    XST((R(5)+0x3e0ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x1605393ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x6_ = XLD((R(5)+0x160ull), 16);
    x7_ = XLD((R(5)+0x170ull), 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0xffffffffffffff80ull), 16));
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = x0_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x3f0ull), x3_, 16);
    XST((R(5)+0x400ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    x3_ = XLD((R(5)+0x180ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x_PAND(&x1_, x6_);
    R(0) = LD64((R(7)+0x3c0ull));
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x7_);
    XST((R(5)+0x430ull), x3_, 16);
    XST((R(5)+0x410ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x_MAXPS(&x3_, x0_);
    XST((R(5)+0x420ull), x0_, 16);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x8_ = XLDS((R(4)+0x50ull), 16);
    R(8) = (R(5)+0x190ull);
    x_CVTDQ2PS(&x2_, x0_);
    R(2) = (R(5)+0x1b0ull);
    x1_ = x3_;
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x8_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x190ull), x3_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x160547dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PADDD(&x10_, XLDS((R(4)+0x60ull), 16));
    R(2) = (R(5)+0x1a0ull);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XST((R(5)+0x1a0ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x160549dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x9_, XLD((R(5)+0x1b0ull), 16));
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x2_ = x3_;
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(5)+0x440ull), x2_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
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
    XST((R(11)+R(3)*4), x9_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x9_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160556aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16050c0; }
    goto L_1605570;
L_1605570:
    goto L_1605c1d;
L_1605575:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_160582f; }
    goto L_160557d;
L_160557d:
    R(0) = (uint32_t)(LD32((R(5)+0x778ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_160558f; }
    goto L_160558b;
L_160558b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1605594;
L_160558f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1605594;
L_1605594:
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
    XST((R(5)+0x450ull), x1_, 16);
    x_ADDPS(&x11_, x7_);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1605c1d; }
    goto L_16055dc;
L_16055dc:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x11_, x7_);
    x14_ = XLDS(0x1f6ff10ull, 16);
    x9_ = x4_;
    x10_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x12_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x13_, x13_);
    R(11) = LD64((R(5)+0x758ull));
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1605630;
L_1605630:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1c0ull);
    x0_ = x14_;
    R(1) = (R(5));
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1c0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160565dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x10ull), 16);
    R(9) = (R(5)+0x1d0ull);
    x1_ = XLD((R(5)+0x20ull), 16);
    R(8) = (R(5)+0x1e0ull);
    x2_ = XLD((R(5)), 16);
    R(1) = (R(5)+0x230ull);
    XST((R(5)+0x10ull), x1_, 16);
    R(2) = R(15);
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
    XST((R(5)+0x470ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x460ull), x3_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    x_PAND(&x1_, x10_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x1e0ull), x15_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x1d0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16056f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(5)+0x280ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0x40ull);
    XST((R(5)+0x280ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1605717ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    x1_ = XLD((R(5)+0x60ull), 16);
    x2_ = XLD((R(5)+0x40ull), 16);
    XST((R(5)+0x50ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0x40ull), 16));
    XST((R(5)+0x40ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x70ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x1_ = x0_;
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x60ull), x0_, 16);
    XST((R(5)+0x490ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x70ull), x1_, 16);
    x_PAND(&x1_, x10_);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x480ull), x3_, 16);
    x3_ = XLDS((R(4)+0x20ull), 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x4b0ull), x13_, 16);
    XST((R(5)+0x4c0ull), x3_, 16);
    x_MAXPS(&x3_, x13_);
    XST((R(5)+0x4a0ull), x0_, 16);
    x_MULPS(&x3_, x9_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x8_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x220ull), x3_, 16);
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(5)+0x220ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x240ull);
    R(4) -= 8; STS64(R(4), 0x16057ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x230ull), 16);
    x_ADDPS(&x2_, XLD((R(5)+0x240ull), 16));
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1605824ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1605630; }
    goto L_160582a;
L_160582a:
    goto L_1605c1d;
L_160582f:
    STS64((R(4)+0x838ull), R(14));
    R(14) = (uint32_t)(LD32((R(5)+0x780ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_16058be; }
    goto L_1605843;
L_1605843:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x500ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x4d0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x10_ = x0_;
    XST((R(5)+0x4e0ull), x2_, 16);
    x_ANDPS(&x10_, x2_);
    XST((R(5)+0x5a0ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x10_, x0_);
    XST((R(5)+0x510ull), x10_, 16);
    XST((R(5)+0x520ull), x10_, 16);
    goto L_16058c6;
L_16058be:
    XST((R(5)+0x530ull), x10_, 16);
    goto L_16058c6;
L_16058c6:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1605c15; }
    goto L_16058d1;
L_16058d1:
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
    STS64((R(4)+0x830ull), R(12));
    R(12) = LD64((R(5)+0x758ull));
    XSTS((R(4)+0x60ull), x1_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x40ull), x8_, 16);
    x_SHUFPS(&x14_, x14_, 0);
    goto L_1605940;
L_1605940:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x250ull);
    R(1) = (R(5)+0x80ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x250ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160596bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xb0ull), 16);
    R(8) = (R(4)+0x70ull);
    x1_ = XLD((R(5)+0xa0ull), 16);
    R(2) = (R(5)+0x270ull);
    x0_ = XLD((R(5)+0x90ull), 16);
    x3_ = XLD((R(5)+0x80ull), 16);
    XST((R(5)+0x90ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x80ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x540ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x550ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0xb0ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x6_, x1_);
    XST((R(5)+0xa0ull), x2_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(1) = LD64((R(15)+0x10ull));
    x_MULPS(&x6_, x8_);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x560ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x1605a1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(15)+0x18ull));
    R(8) = (R(4)+0x70ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x260ull);
    R(4) -= 8; STS64(R(4), 0x1605a35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (R(5)+0x1f0ull);
    x8_ = XLD((R(5)+0x260ull), 16);
    R(1) = (R(5)+0xc0ull);
    x_SUBPS(&x8_, XLD((R(5)+0x270ull), 16));
    x_PADDD(&x0_, x7_);
    XST((R(5)+0x1f0ull), x0_, 16);
    x_MULPS(&x8_, x6_);
    x_ADDPS(&x8_, XLD((R(5)+0x270ull), 16));
    XST((R(5)+0x570ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x1605a7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xf0ull), 16);
    x1_ = XLD((R(5)+0xe0ull), 16);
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
    x3_ = XLDS((R(4)+0x60ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x580ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xf0ull), x1_, 16);
    x_PAND(&x1_, x15_);
    XST((R(5)+0x590ull), x0_, 16);
    XST((R(5)+0xe0ull), x2_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    XST((R(5)+0x5b0ull), x9_, 16);
    XST((R(5)+0x5c0ull), x3_, 16);
    XST((R(5)+0x650ull), x0_, 16);
    x_MAXPS(&x3_, x9_);
    R(8) = (R(5)+0x200ull);
    R(2) = (R(5)+0x210ull);
    x_MULPS(&x3_, x14_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x12_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x200ull), x3_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1605b6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0x210ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1605b94; }
    goto L_1605b7a;
L_1605b7a:
    R(9) = R(3);
    R(1) = (R(5)+0x5d0ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x1605b8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_1605ba0;
L_1605b94:
    XST((R(5)+0x5e0ull), x9_, 16);
    x3_ = x9_;
    goto L_1605ba0;
L_1605ba0:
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
    x8_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1605c07ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1605940; }
    goto L_1605c0d;
L_1605c0d:
    R(12) = LDS64((R(4)+0x830ull));
    goto L_1605c15;
L_1605c15:
    R(14) = LDS64((R(4)+0x838ull));
    goto L_1605c1d;
L_1605c1d:
    R(11) = (R(4)+0x800ull);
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

void F_1605c70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1605c70:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff9d8ull);
    { uint64_t a_ = R(4), b_ = 0x700ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x670ull)));
    R(15) = R(8);
    x2_ = XLD((R(5)+0x668ull), 4);
    R(13) = R(2);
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
    if (CC_NE(&F)) { goto L_1606148; }
    goto L_1605d34;
L_1605d34:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16067b1; }
    goto L_1605d3f;
L_1605d3f:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x13_, x13_);
    x1_ = XLDS(0x1f6ff10ull, 16);
    x10_ = x4_;
    x6_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x14_, x14_);
    x_MINPS(&x13_, XLDS(0x1f6f7f0ull, 16));
    R(11) = LD64((R(5)+0x658ull));
    x15_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = x8_;
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    XST((R(5)+0x150ull), x6_, 16);
    goto L_1605dc0;
L_1605dc0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x120ull);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x8_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x8_);
    XST((R(5)+0x120ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1605deaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(2) = (R(5)+0x140ull);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x5_ = x14_;
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x430ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x4f0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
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
    XST((R(5)+0x2b0ull), x7_, 16);
    XST((R(5)+0x250ull), x1_, 16);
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
    XST((R(5)+0x290ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
    x0_ = XLD((R(5)+0x130ull), 16);
    x_PADDD(&x0_, x8_);
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x280ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x270ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x2a0ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    XST((R(5)+0x140ull), x0_, 16);
    x4_ = x14_;
    x_SUBPS(&x4_, x6_);
    x_CMPPS(&x6_, x13_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x2c0ull), x7_, 16);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x2_);
    XST((R(5)+0x2d0ull), x7_, 16);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x3_);
    x_ANDPS(&x7_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x7_, x6_);
    XST((R(5)+0x2e0ull), x7_, 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(4) -= 8; STS64(R(4), 0x1605f7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x10ull), 16);
    R(8) = (R(5)+0x160ull);
    x1_ = XLD((R(5)), 16);
    R(2) = (R(5)+0x180ull);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x6_ = XLD((R(5)+0x150ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x3_ = XLDS((R(4)+0x40ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x2f0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x10ull), x1_, 16);
    x_PAND(&x1_, x15_);
    XST((R(5)), x2_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x300ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x330ull), x3_, 16);
    XST((R(5)+0x310ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x_MAXPS(&x3_, x0_);
    XST((R(5)+0x320ull), x0_, 16);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS((R(4)+0x50ull), 16));
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x160ull), x3_, 16);
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1606056ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (R(5)+0x170ull);
    x_PADDD(&x0_, x8_);
    R(1) = (R(5)+0x20ull);
    XST((R(5)+0x170ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1606079ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x50ull), 16);
    x1_ = XLD((R(5)+0x40ull), 16);
    x0_ = XLD((R(5)+0x30ull), 16);
    x3_ = XLD((R(5)+0x20ull), 16);
    x_ADDPS(&x7_, XLD((R(5)+0x180ull), 16));
    XST((R(5)+0x30ull), x1_, 16);
    XST((R(5)+0x40ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x20ull), 16));
    XST((R(5)+0x20ull), x0_, 16);
    x1_ = x3_;
    x0_ = x2_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x340ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x50ull), x1_, 16);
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
    x1_ = XLDS((R(4)+0x30ull), 16);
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
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160613dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1605dc0; }
    goto L_1606143;
L_1606143:
    goto L_16067b1;
L_1606148:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1606427; }
    goto L_1606150;
L_1606150:
    R(0) = (uint32_t)(LD32((R(5)+0x678ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1606162; }
    goto L_160615e;
L_160615e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1606167;
L_1606162:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1606167;
L_1606167:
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
    XST((R(5)+0x350ull), x1_, 16);
    x_ADDPS(&x9_, x7_);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16067b1; }
    goto L_16061af;
L_16061af:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x9_, x7_);
    x14_ = XLDS(0x1f6ff10ull, 16);
    x10_ = x4_;
    x11_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x12_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x13_, x13_);
    R(11) = LD64((R(5)+0x658ull));
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_1606200;
L_1606200:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x190ull);
    x0_ = x14_;
    R(1) = (R(5)+0x60ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x190ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160622dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x90ull), 16);
    R(8) = (R(5)+0x1a0ull);
    x1_ = XLD((R(5)+0x80ull), 16);
    R(2) = (R(5)+0x1d0ull);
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
    XST((R(5)+0x360ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x370ull), x0_, 16);
    XST((R(5)+0x90ull), x1_, 16);
    x_PAND(&x1_, x11_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x80ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x1a0ull), x15_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x380ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16062cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(5)+0x1b0ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0xa0ull);
    XST((R(5)+0x1b0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16062f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x3_ = XLDS((R(4)+0x20ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x390ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xd0ull), x1_, 16);
    x_PAND(&x1_, x11_);
    XST((R(5)+0xc0ull), x2_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x3a0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x3c0ull), x13_, 16);
    XST((R(5)+0x3d0ull), x3_, 16);
    x_MAXPS(&x3_, x13_);
    XST((R(5)+0x3b0ull), x0_, 16);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x8_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x1c0ull), x3_, 16);
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(5)+0x1c0ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x1e0ull);
    R(4) -= 8; STS64(R(4), 0x16063e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x1d0ull), 16);
    x_ADDPS(&x2_, XLD((R(5)+0x1e0ull), 16));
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160641cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1606200; }
    goto L_1606422;
L_1606422:
    goto L_16067b1;
L_1606427:
    STS64((R(4)+0x738ull), R(14));
    R(14) = (uint32_t)(LD32((R(5)+0x680ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_16064b6; }
    goto L_160643b;
L_160643b:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x410ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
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
    XST((R(5)+0x4c0ull), x8_, 16);
    goto L_16064be;
L_16064b6:
    XST((R(5)+0x440ull), x8_, 16);
    goto L_16064be;
L_16064be:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16067a9; }
    goto L_16064c9;
L_16064c9:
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
    STS64((R(4)+0x730ull), R(12));
    R(12) = LD64((R(5)+0x658ull));
    XSTS((R(4)+0x40ull), x0_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    goto L_1606530;
L_1606530:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1f0ull);
    x0_ = x15_;
    R(1) = (R(5)+0xe0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1f0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1606560ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x110ull), 16);
    R(8) = (R(5)+0x200ull);
    x1_ = XLD((R(5)+0x100ull), 16);
    R(2) = (R(5)+0x240ull);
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
    XST((R(5)+0x450ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x460ull), x0_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x100ull), x2_, 16);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x470ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x200ull), x0_, 16);
    R(1) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1606615ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (R(5)+0x210ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(4)+0x60ull);
    XST((R(5)+0x210ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1606638ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x70ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x2_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLDS((R(4)+0x60ull), 16));
    XSTS((R(4)+0x60ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x1_ = x0_;
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XST((R(5)+0x490ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_PAND(&x1_, x13_);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x480ull), x3_, 16);
    x3_ = XLDS((R(4)+0x40ull), 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x4b0ull), x7_, 16);
    XST((R(5)+0x550ull), x3_, 16);
    x_MAXPS(&x3_, x7_);
    XST((R(5)+0x4a0ull), x0_, 16);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x10_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x220ull), x3_, 16);
    R(8) = (R(5)+0x220ull);
    R(1) = LD64((R(13)+0x18ull));
    R(2) = (R(5)+0x230ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x160670full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0x230ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1606735; }
    goto L_160671b;
L_160671b:
    R(9) = R(3);
    R(1) = (R(5)+0x4d0ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x1606730ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTDQ2PS(&x4_, XLD((R(0)), 16));
    goto L_160673f;
L_1606735:
    XST((R(5)+0x4e0ull), x7_, 16);
    x4_ = x7_;
    goto L_160673f;
L_160673f:
    x2_ = XLD((R(5)+0x240ull), 16);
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
    XST((R(12)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160679bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1606530; }
    goto L_16067a1;
L_16067a1:
    R(12) = LDS64((R(4)+0x730ull));
    goto L_16067a9;
L_16067a9:
    R(14) = LDS64((R(4)+0x738ull));
    goto L_16067b1;
L_16067b1:
    R(11) = (R(4)+0x700ull);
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

void F_1606800(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1606800:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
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
    R(13) = R(2);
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
    if (CC_NE(&F)) { goto L_1606bef; }
    goto L_16068c7;
L_16068c7:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160724d; }
    goto L_16068d2;
L_16068d2:
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x0_, x0_);
    x11_ = XLDS(0x1f6f1d0ull, 16);
    x8_ = x4_;
    x12_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x14_, x14_);
    x13_ = XLDS(0x1f6f970ull, 16);
    R(6) = LD64((R(5)+0x578ull));
    XST((R(5)+0x110ull), x0_, 16);
    x0_ = XLDS(0x1f6f2a0ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_SHUFPS(&x8_, x8_, 0);
    goto L_1606940;
L_1606940:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x160ull);
    x0_ = x15_;
    R(1) = (R(5)+0xffffffffffffff90ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x160ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160696dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    XST((R(5)+0x410ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x_PAND(&x1_, x11_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = XLD((R(5)+0x110ull), 16);
    XST((R(5)+0x130ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1606a0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(2) = (R(5)+0x140ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XST((R(5)+0x140ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1606a2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    XST((R(5)+0x430ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)), x1_, 16);
    x_PAND(&x1_, x11_);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x420ull), x3_, 16);
    x3_ = XLDS((R(4)+0x30ull), 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x450ull), x14_, 16);
    XST((R(5)+0x460ull), x3_, 16);
    x_MAXPS(&x3_, x14_);
    XST((R(5)+0x440ull), x0_, 16);
    x_MULPS(&x3_, x8_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x13_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x150ull), x3_, 16);
    R(8) = (R(5)+0x150ull);
    R(1) = LD64((R(13)+0x18ull));
    R(2) = (R(5)+0x190ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1606b01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (R(5)+0x170ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0x10ull);
    XST((R(5)+0x170ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1606b23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    x_ADDPS(&x3_, XLD((R(5)+0x190ull), 16));
    XST((R(5)+0x280ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x40ull), x1_, 16);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1606be4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1606940; }
    goto L_1606bea;
L_1606bea:
    goto L_160724d;
L_1606bef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1606ed2; }
    goto L_1606bf7;
L_1606bf7:
    R(0) = (uint32_t)(LD32((R(5)+0x598ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1606c09; }
    goto L_1606c05;
L_1606c05:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1606c0e;
L_1606c09:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1606c0e;
L_1606c0e:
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
    XST((R(5)+0x290ull), x1_, 16);
    x_ADDPS(&x7_, x8_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160724d; }
    goto L_1606c56;
L_1606c56:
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
    goto L_1606cb0;
L_1606cb0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1a0ull);
    x0_ = x14_;
    R(1) = (R(5)+0x50ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1a0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1606cddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x80ull), 16);
    R(9) = (R(5)+0x1b0ull);
    x1_ = XLD((R(5)+0x70ull), 16);
    R(8) = (R(5)+0x1c0ull);
    x0_ = XLD((R(5)+0x60ull), 16);
    R(1) = (R(5)+0x210ull);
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
    XST((R(5)+0x2a0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2b0ull), x0_, 16);
    XST((R(5)+0x80ull), x1_, 16);
    x_PAND(&x1_, x11_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x70ull), x2_, 16);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x1c0ull), x15_, 16);
    XST((R(5)+0x1b0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1606d7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (R(5)+0x1d0ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0x90ull);
    XST((R(5)+0x1d0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1606da0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    x3_ = XLDS((R(4)+0x30ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x2c0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xc0ull), x1_, 16);
    x_PAND(&x1_, x11_);
    XST((R(5)+0xb0ull), x2_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x2d0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x2f0ull), x13_, 16);
    XST((R(5)+0x300ull), x3_, 16);
    x_MAXPS(&x3_, x13_);
    XST((R(5)+0x2e0ull), x0_, 16);
    x_MULPS(&x3_, x9_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x10_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x270ull), x3_, 16);
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(5)+0x270ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0x220ull);
    R(4) -= 8; STS64(R(4), 0x1606e8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x210ull), 16);
    x_ADDPS(&x2_, XLD((R(5)+0x220ull), 16));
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1606ec7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1606cb0; }
    goto L_1606ecd;
L_1606ecd:
    goto L_160724d;
L_1606ed2:
    R(6) = (uint32_t)(LD32((R(5)+0x5a0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1606f56; }
    goto L_1606edc;
L_1606edc:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x340ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x310ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x8_ = x0_;
    XST((R(5)+0x320ull), x2_, 16);
    x_ANDPS(&x8_, x2_);
    XST((R(5)+0x330ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x8_, x0_);
    XST((R(5)+0x350ull), x8_, 16);
    XST((R(5)+0x360ull), x8_, 16);
    goto L_1606f5e;
L_1606f56:
    XST((R(5)+0x3f0ull), x8_, 16);
    goto L_1606f5e;
L_1606f5e:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_160724d; }
    goto L_1606f69;
L_1606f69:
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
    STS64((R(4)+0x650ull), R(12));
    R(12) = LD64((R(5)+0x578ull));
    XSTS((R(4)+0x40ull), x0_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    goto L_1606fd0;
L_1606fd0:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x230ull);
    x0_ = x15_;
    R(1) = (R(5)+0xd0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x230ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1607000ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x100ull), 16);
    R(9) = (R(5)+0x240ull);
    x1_ = XLD((R(5)+0xf0ull), 16);
    R(8) = (R(5)+0x250ull);
    x0_ = XLD((R(5)+0xe0ull), 16);
    R(1) = (R(5)+0x200ull);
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
    XST((R(5)+0x380ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x390ull), x0_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    x_PAND(&x1_, x13_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xf0ull), x2_, 16);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x240ull), x0_, 16);
    x0_ = XLDS((R(4)+0x20ull), 16);
    XST((R(5)+0x250ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16070b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(5)+0x260ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(4)+0x50ull);
    XST((R(5)+0x260ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16070daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    XST((R(5)+0x3a0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_PAND(&x1_, x13_);
    XSTS((R(4)+0x70ull), x2_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    XST((R(5)+0x3b0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x3d0ull), x9_, 16);
    XST((R(5)+0x3e0ull), x3_, 16);
    x_MAXPS(&x3_, x9_);
    XST((R(5)+0x3c0ull), x0_, 16);
    x_MULPS(&x3_, x12_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x11_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x1e0ull), x3_, 16);
    R(8) = (R(5)+0x1e0ull);
    R(1) = LD64((R(13)+0x18ull));
    R(2) = (R(5)+0x1f0ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x16071b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x6_ = XLD((R(5)+0x1f0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_16071d9; }
    goto L_16071c0;
L_16071c0:
    R(9) = R(3);
    R(1) = (R(5)+0x470ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x16071d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_CVTDQ2PS(&x4_, XLD((R(0)), 16));
    goto L_16071e5;
L_16071d9:
    XST((R(5)+0x400ull), x9_, 16);
    x4_ = x9_;
    goto L_16071e5;
L_16071e5:
    x2_ = XLD((R(5)+0x200ull), 16);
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
    XST((R(12)+R(3)*4), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160723full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1606fd0; }
    goto L_1607245;
L_1607245:
    R(12) = LDS64((R(4)+0x650ull));
    goto L_160724d;
L_160724d:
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_16072b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_16072b0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffaa8ull);
    { uint64_t a_ = R(4), b_ = 0x630ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x5a0ull)));
    R(15) = R(8);
    x2_ = XLD((R(5)+0x598ull), 4);
    R(12) = R(2);
    R(7) = LD64((R(5)+0x580ull));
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
    x10_ = x11_;
    R(0) = (uint32_t)(LD32((R(5)+0x590ull)));
    x_SUBPS(&x10_, x9_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x8_, x1_);
    x_MULPS(&x8_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1607692; }
    goto L_1607379;
L_1607379:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1607cde; }
    goto L_1607384;
L_1607384:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x7_, x7_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x9_ = x4_;
    x12_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x13_ = XLDS(0x1f6f310ull, 16);
    x14_ = XLDS(0x1f6f970ull, 16);
    R(6) = LD64((R(5)+0x588ull));
    XST((R(5)+0x130ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_16073f1;
L_16073f1:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x120ull);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x120ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1607419ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(2) = (R(5)+0x140ull);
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
    XST((R(5)+0x380ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x420ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x440ull), x7_, 16);
    x7_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    XST((R(5)+0x430ull), x0_, 16);
    x0_ = XLD((R(5)+0x130ull), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x450ull), x7_, 16);
    XST((R(5)+0x140ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16074c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(9) = (R(5)+0x150ull);
    x1_ = XLD((R(5)), 16);
    R(8) = (R(5)+0x160ull);
    x2_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(2) = R(12);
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
    XST((R(5)+0x470ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x10ull), x1_, 16);
    x_PAND(&x1_, x12_);
    XST((R(5)+0x460ull), x3_, 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x230ull), x15_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x150ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x240ull), x3_, 16);
    x_MAXPS(&x3_, x15_);
    x_MULPS(&x3_, x9_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x14_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x160ull), x3_, 16);
    R(1) = (R(5)+0x180ull);
    R(4) -= 8; STS64(R(4), 0x160759eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (R(5)+0x170ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0x20ull);
    XST((R(5)+0x170ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x16075c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x50ull), 16);
    x_ADDPS(&x7_, XLD((R(5)+0x180ull), 16));
    x1_ = XLD((R(5)+0x40ull), 16);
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
    XST((R(5)+0x250ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x50ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x13_);
    x_MULPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x3_, x0_);
    x_CVTPS2DQ(&x0_, x7_);
    x_CMPPS(&x2_, x3_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x_ANDPS(&x2_, x14_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x14_);
    x_SUBPS(&x3_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x3_, x10_);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x3_, x8_);
    x0_ = x3_;
    x_ADDPS(&x0_, x8_);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x7_, x3_);
    XST((R(6)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1607687ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16073f1; }
    goto L_160768d;
L_160768d:
    goto L_1607cde;
L_1607692:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_160796c; }
    goto L_160769a;
L_160769a:
    R(0) = (uint32_t)(LD32((R(5)+0x5a8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_16076ac; }
    goto L_16076a8;
L_16076a8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_16076b1;
L_16076ac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_16076b1;
L_16076b1:
    x_XORPS(&x2_, x2_);
    x9_ = x8_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x2_, x11_);
    x11_ = XLDS(0x1f6f970ull, 16);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, x11_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x260ull), x1_, 16);
    x_ADDPS(&x8_, x9_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1607cde; }
    goto L_16076fa;
L_16076fa:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x8_, x9_);
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x7_, x7_);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    x10_ = x4_;
    x13_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x14_, x14_);
    R(6) = LD64((R(5)+0x588ull));
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x20ull), x7_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_1607750;
L_1607750:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x190ull);
    x0_ = x15_;
    R(1) = (R(5)+0x60ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x190ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160777dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x90ull), 16);
    R(2) = (R(5)+0x1a0ull);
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
    XST((R(5)+0x270ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x280ull), x0_, 16);
    XST((R(5)+0x90ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x80ull), x2_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x2a0ull), x7_, 16);
    x7_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    XST((R(5)+0x290ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x2b0ull), x7_, 16);
    XST((R(5)+0x1a0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1607839ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xd0ull), 16);
    R(9) = (R(5)+0x1b0ull);
    x1_ = XLD((R(5)+0xc0ull), 16);
    R(8) = (R(5)+0x1c0ull);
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
    x3_ = XLDS((R(4)+0x30ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x2c0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xd0ull), x1_, 16);
    x_PAND(&x1_, x12_);
    XST((R(5)+0xc0ull), x2_, 16);
    XST((R(5)+0x2d0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x2e0ull), x14_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x1b0ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2f0ull), x3_, 16);
    x_MAXPS(&x3_, x14_);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x11_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x1c0ull), x3_, 16);
    R(2) = R(12);
    R(1) = (R(5)+0x1d0ull);
    R(4) -= 8; STS64(R(4), 0x160792aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_ADDPS(&x7_, XLD((R(5)+0x1d0ull), 16));
    x_CVTPS2DQ(&x0_, x7_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x7_, x8_);
    x_ADDPS(&x7_, x9_);
    XST((R(6)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1607961ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1607750; }
    goto L_1607967;
L_1607967:
    goto L_1607cde;
L_160796c:
    R(6) = (uint32_t)(LD32((R(5)+0x5b0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_16079f0; }
    goto L_1607976;
L_1607976:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x330ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x300ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x9_ = x0_;
    XST((R(5)+0x310ull), x2_, 16);
    x_ANDPS(&x9_, x2_);
    XST((R(5)+0x320ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x9_, x0_);
    XST((R(5)+0x340ull), x9_, 16);
    XST((R(5)+0x350ull), x9_, 16);
    goto L_16079f8;
L_16079f0:
    XST((R(5)+0x360ull), x9_, 16);
    goto L_16079f8;
L_16079f8:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1607cde; }
    goto L_1607a03;
L_1607a03:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x7_, x7_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x13_ = x4_;
    x14_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x10_, x10_);
    x15_ = XLDS(0x1f6f310ull, 16);
    x12_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x660ull), R(13));
    R(13) = LD64((R(5)+0x588ull));
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    goto L_1607a70;
L_1607a70:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1e0ull);
    R(1) = (R(5)+0xe0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1e0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1607a9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x110ull), 16);
    R(2) = (R(5)+0x1f0ull);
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
    XST((R(5)+0x370ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x400ull), x0_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    x_PAND(&x1_, x14_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x100ull), x2_, 16);
    x_MULPS(&x0_, x15_);
    XST((R(5)+0x3a0ull), x7_, 16);
    x7_ = XLD((R(15)+0xcull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    XST((R(5)+0x390ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x3b0ull), x7_, 16);
    XST((R(5)+0x1f0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1607b64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(9) = (R(5)+0x200ull);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(8) = (R(5)+0x210ull);
    x0_ = XLDS((R(4)+0x70ull), 16);
    R(2) = R(12);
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
    x3_ = XLDS((R(4)+0x30ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x3c0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_PAND(&x1_, x14_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    XST((R(5)+0x3d0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x3e0ull), x10_, 16);
    x_MULPS(&x0_, x15_);
    XST((R(5)+0x200ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x3f0ull), x3_, 16);
    x_MAXPS(&x3_, x10_);
    x_MULPS(&x3_, x13_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x12_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x210ull), x3_, 16);
    R(1) = (R(5)+0x220ull);
    R(4) -= 8; STS64(R(4), 0x1607c3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x6_ = XLD((R(5)+0x220ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1607c63; }
    goto L_1607c4a;
L_1607c4a:
    R(9) = R(3);
    R(1) = (R(5)+0x480ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1607c5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_1607c6f;
L_1607c63:
    XST((R(5)+0x410ull), x10_, 16);
    x3_ = x10_;
    goto L_1607c6f;
L_1607c6f:
    x_ADDPS(&x7_, x6_);
    x_MULPS(&x3_, x9_);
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
    x_MULPS(&x2_, x8_);
    x_SUBPS(&x7_, x1_);
    x0_ = x2_;
    x_ADDPS(&x0_, x8_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1607cd0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1607a70; }
    goto L_1607cd6;
L_1607cd6:
    R(13) = LDS64((R(4)+0x660ull));
    goto L_1607cde;
L_1607cde:
    R(11) = (R(4)+0x630ull);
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

void F_1607d40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1607d40:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffaa8ull);
    { uint64_t a_ = R(4), b_ = 0x630ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x5a0ull)));
    R(15) = R(8);
    x2_ = XLD((R(5)+0x598ull), 4);
    R(12) = R(2);
    R(7) = LD64((R(5)+0x580ull));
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
    x10_ = x11_;
    R(0) = (uint32_t)(LD32((R(5)+0x590ull)));
    x_SUBPS(&x10_, x9_);
    R(14) = LD64((R(7)+0x10ull));
    x_DIVPS(&x8_, x1_);
    x_MULPS(&x8_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1608135; }
    goto L_1607e09;
L_1607e09:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16087a1; }
    goto L_1607e14;
L_1607e14:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x7_, x7_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x9_ = x4_;
    x12_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x15_, x15_);
    x13_ = XLDS(0x1f6f310ull, 16);
    x14_ = XLDS(0x1f6f970ull, 16);
    R(6) = LD64((R(5)+0x588ull));
    XST((R(5)+0x130ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLDS(0x1f70090ull, 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1607e81;
L_1607e81:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x120ull);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x120ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1607ea9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(2) = (R(5)+0x140ull);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    XST((R(5)+0x440ull), x7_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x380ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x420ull), x0_, 16);
    x0_ = XLD((R(5)+0x130ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_PADDD(&x0_, x6_);
    x7_ = XLD((R(15)+0xcull), 4);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x2_, x1_);
    x1_ = XLD((R(15)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x2_, x13_);
    x_SUBPS(&x7_, x1_);
    XST((R(5)+0x140ull), x0_, 16);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0x430ull), x2_, 16);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x450ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x1607f6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    XST((R(5)+0x470ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x10ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x460ull), x3_, 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x230ull), x15_, 16);
    XST((R(5)+0x150ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x240ull), x3_, 16);
    x_MAXPS(&x3_, x15_);
    x_MULPS(&x3_, x9_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x14_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    R(2) = R(12);
    R(9) = (R(5)+0x150ull);
    R(8) = (R(5)+0x160ull);
    R(1) = (R(5)+0x180ull);
    XST((R(5)+0x160ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1608041ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (R(5)+0x170ull);
    x_PADDD(&x0_, x6_);
    R(1) = (R(5)+0x20ull);
    XST((R(5)+0x170ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1608063ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x50ull), 16);
    x_ADDPS(&x7_, XLD((R(5)+0x180ull), 16));
    x1_ = XLD((R(5)+0x40ull), 16);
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
    XST((R(5)+0x250ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x50ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x13_);
    x_MULPS(&x2_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x3_, x0_);
    x_CVTPS2DQ(&x0_, x7_);
    x_CMPPS(&x2_, x3_, 1);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x_ANDPS(&x2_, x14_);
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x14_);
    x_SUBPS(&x3_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MINPS(&x3_, x10_);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x3_, x8_);
    x0_ = x3_;
    x_ADDPS(&x0_, x8_);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x7_, x3_);
    XST((R(6)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x160812aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1607e81; }
    goto L_1608130;
L_1608130:
    goto L_16087a1;
L_1608135:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1608420; }
    goto L_160813d;
L_160813d:
    R(0) = (uint32_t)(LD32((R(5)+0x5a8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_160814f; }
    goto L_160814b;
L_160814b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1608154;
L_160814f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1608154;
L_1608154:
    x_XORPS(&x2_, x2_);
    x9_ = x8_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x2_, x11_);
    x11_ = XLDS(0x1f6f970ull, 16);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, x11_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x260ull), x1_, 16);
    x_ADDPS(&x8_, x9_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16087a1; }
    goto L_160819d;
L_160819d:
    x0_ = XLDS(0x1f6f2a0ull, 16);
    x_SUBPS(&x8_, x9_);
    x15_ = XLDS(0x1f6ff10ull, 16);
    x_XORPS(&x7_, x7_);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    x10_ = x4_;
    x13_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x14_, x14_);
    R(6) = LD64((R(5)+0x588ull));
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x20ull), x7_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_16081f1;
L_16081f1:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x190ull);
    x0_ = x15_;
    R(1) = (R(5)+0x60ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x190ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160821eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x90ull), 16);
    R(2) = (R(5)+0x1a0ull);
    x1_ = XLD((R(5)+0x80ull), 16);
    R(1) = (R(5)+0xa0ull);
    x0_ = XLD((R(5)+0x70ull), 16);
    x3_ = XLD((R(5)+0x60ull), 16);
    XST((R(5)+0x70ull), x1_, 16);
    XST((R(5)+0x80ull), x2_, 16);
    XST((R(5)+0x2a0ull), x7_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x60ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x270ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x280ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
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
    XST((R(5)+0x1a0ull), x0_, 16);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0x290ull), x2_, 16);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x2b0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x16082edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    x3_ = XLDS((R(4)+0x30ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x2c0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xd0ull), x1_, 16);
    x_PAND(&x1_, x12_);
    XST((R(5)+0x2d0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0xc0ull), x2_, 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0x2e0ull), x14_, 16);
    XST((R(5)+0x1b0ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x2f0ull), x3_, 16);
    x_MAXPS(&x3_, x14_);
    x_MULPS(&x3_, x10_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x11_);
    x_SUBPS(&x2_, x1_);
    R(2) = R(12);
    R(9) = (R(5)+0x1b0ull);
    R(8) = (R(5)+0x1c0ull);
    R(1) = (R(5)+0x1d0ull);
    x_SUBPS(&x3_, x2_);
    XST((R(5)+0x1c0ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x16083deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_ADDPS(&x7_, XLD((R(5)+0x1d0ull), 16));
    x_CVTPS2DQ(&x0_, x7_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x7_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x7_, x8_);
    x_ADDPS(&x7_, x9_);
    XST((R(6)+R(3)*4), x7_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x7_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1608415ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16081f1; }
    goto L_160841b;
L_160841b:
    goto L_16087a1;
L_1608420:
    R(6) = (uint32_t)(LD32((R(5)+0x5b0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_16084a8; }
    goto L_160842e;
L_160842e:
    x2_ = XLDS(0x1f6fb10ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x330ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    XST((R(5)+0x300ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x9_ = x0_;
    XST((R(5)+0x310ull), x2_, 16);
    x_ANDPS(&x9_, x2_);
    XST((R(5)+0x320ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x9_, x0_);
    XST((R(5)+0x340ull), x9_, 16);
    XST((R(5)+0x350ull), x9_, 16);
    goto L_16084b0;
L_16084a8:
    XST((R(5)+0x360ull), x9_, 16);
    goto L_16084b0;
L_16084b0:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16087a1; }
    goto L_16084bb;
L_16084bb:
    x1_ = XLDS(0x1f6f2a0ull, 16);
    x_XORPS(&x7_, x7_);
    x0_ = XLDS(0x1f6ff10ull, 16);
    x13_ = x4_;
    x14_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x10_, x10_);
    x15_ = XLDS(0x1f6f310ull, 16);
    x12_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    STS64((R(4)+0x660ull), R(13));
    R(13) = LD64((R(5)+0x588ull));
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    goto L_1608520;
L_1608520:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(5)+0x1e0ull);
    R(1) = (R(5)+0xe0ull);
    x6_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x0_, x6_);
    XST((R(5)+0x1e0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x160854bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLD((R(5)+0x110ull), 16);
    R(2) = (R(5)+0x1f0ull);
    x1_ = XLD((R(5)+0x100ull), 16);
    R(1) = (R(4)+0x60ull);
    x0_ = XLD((R(5)+0xf0ull), 16);
    x3_ = XLD((R(5)+0xe0ull), 16);
    XST((R(5)+0xf0ull), x1_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0x3a0ull), x7_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xe0ull), 16));
    XST((R(5)+0xe0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x370ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x400ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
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
    XST((R(5)+0x1f0ull), x0_, 16);
    x_MULPS(&x7_, x2_);
    XST((R(5)+0x390ull), x2_, 16);
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x3b0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x1608627ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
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
    x3_ = XLDS((R(4)+0x30ull), 16);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x3c0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x_PAND(&x1_, x14_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    XST((R(5)+0x3d0ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x1_);
    XST((R(5)+0x3e0ull), x10_, 16);
    x_MULPS(&x0_, x15_);
    XST((R(5)+0x200ull), x0_, 16);
    R(0) = LD64((R(7)+0x3c0ull));
    x_MULPS(&x3_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x3f0ull), x3_, 16);
    x_MAXPS(&x3_, x10_);
    x_MULPS(&x3_, x13_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x12_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    R(2) = R(12);
    R(9) = (R(5)+0x200ull);
    R(8) = (R(5)+0x210ull);
    R(1) = (R(5)+0x220ull);
    XST((R(5)+0x210ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1608702ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x6_ = XLD((R(5)+0x220ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1608726; }
    goto L_160870d;
L_160870d:
    R(9) = R(3);
    R(1) = (R(5)+0x480ull);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1608721ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_CVTDQ2PS(&x3_, XLD((R(0)), 16));
    goto L_1608732;
L_1608726:
    XST((R(5)+0x410ull), x10_, 16);
    x3_ = x10_;
    goto L_1608732;
L_1608732:
    x_ADDPS(&x7_, x6_);
    x_MULPS(&x3_, x9_);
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
    x_MULPS(&x2_, x8_);
    x_SUBPS(&x7_, x1_);
    x0_ = x2_;
    x_ADDPS(&x0_, x8_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1608793ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1608520; }
    goto L_1608799;
L_1608799:
    R(13) = LDS64((R(4)+0x660ull));
    goto L_16087a1;
L_16087a1:
    R(11) = (R(4)+0x630ull);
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
