#define LIFTED 1
#include "rt.h"
void F_11b3f80(CPU* __restrict);
void F_11b3f90(CPU* __restrict);
void F_11b3fc0(CPU* __restrict);
void F_11b40b0(CPU* __restrict);
void F_11b4180(CPU* __restrict);
void F_11b42e0(CPU* __restrict);
void F_11b4340(CPU* __restrict);
void F_11b43d0(CPU* __restrict);
void F_11b5330(CPU* __restrict);
void F_11b6720(CPU* __restrict);
void F_11b8610(CPU* __restrict);
void F_11b8640(CPU* __restrict);
void F_11b8690(CPU* __restrict);
void F_11b8bb0(CPU* __restrict);
void F_11b9480(CPU* __restrict);
void F_122c140(CPU* __restrict);
void F_15b8140(CPU* __restrict);
void F_15b8380(CPU* __restrict);
void F_15b8940(CPU* __restrict);
void F_15b8d70(CPU* __restrict);
void F_15b8db0(CPU* __restrict);
void F_15b9a00(CPU* __restrict);
void F_15ba0c0(CPU* __restrict);
void F_15ba360(CPU* __restrict);
void F_15bbf20(CPU* __restrict);
void F_15bdaf0(CPU* __restrict);
void F_15bf700(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_4fba20(CPU* __restrict);
void F_602540(CPU* __restrict);
void F_604890(CPU* __restrict);
void F_6f5ed0(CPU* __restrict);
void F_742920(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_81e1c0(CPU* __restrict);
void F_81fb80(CPU* __restrict);
void F_821fb0(CPU* __restrict);
void F_8e6400(CPU* __restrict);
void F_9082d0(CPU* __restrict);
void F_920a70(CPU* __restrict);
void F_a0f5f0(CPU* __restrict);
void F_a287a0(CPU* __restrict);
void F_a32fe0(CPU* __restrict);
void F_a34430(CPU* __restrict);
void F_a36cd0(CPU* __restrict);
void F_a36e40(CPU* __restrict);

void F_15b8140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_15b8140:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD16((R(2)+0x4ull)));
    R(14) = R(9);
    R(15) = R(8);
    R(3) = R(2);
    R(5) = R(1);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b8177; }
    goto L_15b8166;
L_15b8166:
    x0_ = XLD((R(2)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(1)), x0_, 16);
    goto L_15b8367;
L_15b8177:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b81a8; }
    goto L_15b817d;
L_15b817d:
    x1_ = XLD((R(2)+0xcull), 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    R(0) = LDS64((R(4)+0xc0ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, XLD((R(0)), 16));
    x_ADDPS(&x1_, x0_);
    XST((R(1)), x1_, 16);
    goto L_15b8367;
L_15b81a8:
    { uint64_t a_ = LD8((R(2)+0x6ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b82a7; }
    goto L_15b81b2;
L_15b81b2:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b8292; }
    goto L_15b81bc;
L_15b81bc:
    R(0) = LD64((R(2)+0x18ull));
    XSTS((R(4)+0x70ull), x6_, 16);
    XSTS((R(4)+0x60ull), x7_, 16);
    x7_ = XLD((R(9)), 16);
    x0_ = XLD((R(0)+0x70ull), 16);
    x1_ = x7_;
    x_PSHUFD(&x3_, x0_, 170);
    x5_ = x7_;
    x_PSHUFD(&x2_, x0_, 85);
    x6_ = x7_;
    XSTS((R(4)+0x50ull), x8_, 16);
    x_PSHUFD(&x8_, x0_, 255);
    XSTS((R(4)+0x40ull), x9_, 16);
    x9_ = XLD((R(0)+0x90ull), 4);
    x_PSHUFD(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x9_, x9_, 0);
    x_SUBPS(&x6_, x9_);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x5_, x1_);
    x1_ = XLD((R(0)+0x80ull), 16);
    x_PSHUFD(&x4_, x1_, 255);
    x_PSHUFD(&x2_, x1_, 170);
    x_PSHUFD(&x0_, x1_, 85);
    x_ADDPS(&x5_, x3_);
    x3_ = x6_;
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_MINPS(&x0_, XLDS(0x1f6f7f0ull, 16));
    x_MULPS(&x7_, x5_);
    x_CMPPS(&x9_, x0_, 2);
    { XMM t_ = x9_; x_PSRAD(&t_, immx(31)); x9_ = t_; }
    x0_ = x9_;
    x_MULPS(&x3_, x1_);
    x_ADDPS(&x7_, x8_);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x3_, x2_);
    x_ANDNPS(&x0_, x7_);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x6_, x3_);
    x_ADDPS(&x6_, x4_);
    x_ANDPS(&x6_, x9_);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x_ORPS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x70ull), 16);
    XST((R(1)), x0_, 16);
    goto L_15b8367;
L_15b8292:
    R(9) = LDS64((R(4)+0xc0ull));
    R(8) = R(14);
    R(4) -= 8; STS64(R(4), 0x15b82a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15b8367;
L_15b82a7:
    STS64((R(4)+0xa0ull), R(6));
    STS64((R(4)+0xa8ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0xb0ull), R(12));
    goto L_15b82d0;
L_15b82d0:
    x1_ = XLD((R(14)+R(6)*4), 4);
    R(8) = (R(15)+0x1cull);
    R(1) = LD64((R(3)+0x18ull));
    R(4) -= 8; STS64(R(4), 0x15b82e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_a36e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLD((R(3)+0xcull), 4));
    XST((R(4)+R(6)*4+0x20ull), x0_, 4);
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x15b82f5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_15b82d0; }
    goto L_15b82f7;
L_15b82f7:
    { uint64_t a_ = LD16((R(3)+0x4ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(12) = LDS64((R(4)+0xb0ull));
    R(6) = LDS64((R(4)+0xa0ull));
    if (CC_NE(&F)) { goto L_15b8356; }
    goto L_15b830e;
L_15b830e:
    goto L_15b8310;
L_15b8310:
    x1_ = XLD((R(14)+R(7)*4), 4);
    R(8) = R(15);
    R(1) = LD64((R(3)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x15b8322ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_a36e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLD((R(3)+0xcull), 4));
    XST((R(4)+R(7)*4+0x30ull), x0_, 4);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x15b8334ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_15b8310; }
    goto L_15b8336;
L_15b8336:
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_SUBPS(&x1_, XLDS((R(4)+0x30ull), 16));
    R(0) = LDS64((R(4)+0xc0ull));
    x_MULPS(&x1_, XLD((R(0)), 16));
    x_ADDPS(&x1_, XLDS((R(4)+0x30ull), 16));
    XST((R(5)), x1_, 16);
    goto L_15b835f;
L_15b8356:
    x0_ = XLDS((R(4)+0x20ull), 16);
    XST((R(5)), x0_, 16);
    goto L_15b835f;
L_15b835f:
    R(7) = LDS64((R(4)+0xa8ull));
    goto L_15b8367;
L_15b8367:
    R(3) = LDS64((R(4)+0xb8ull));
    R(0) = R(5);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_15b8380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15b8380:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc98ull);
    { uint64_t a_ = R(4), b_ = 0x450ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    R(14) = R(8);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6db88ull, 4);
    x10_ = XLD((R(9)), 4);
    x11_ = XLD((R(9)+0x4ull), 4);
    x13_ = XLD((R(9)+0x8ull), 4);
    x_SHUFPS(&x10_, x10_, 0);
    x_SHUFPS(&x11_, x11_, 0);
    XST((R(5)+0x280ull), x10_, 16);
    XST((R(5)+0x290ull), x11_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    x_DIVSS(&x14_, XLD((R(5)+0x390ull), 4));
    x_SHUFPS(&x14_, x14_, 0);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15b8911; }
    goto L_15b840c;
L_15b840c:
    x2_ = XLDS(0x1f6f460ull, 16);
    x1_ = XLDS(0x1f70380ull, 16);
    ST64((R(0)+0x8ull), R(7));
    R(7) = LD64((R(5)+0x3a0ull));
    ST64((R(0)+0x10ull), R(15));
    R(15) = LD64((R(5)+0x398ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLDS(0x1f6f270ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = XLDS(0x1f6fb80ull, 16);
    goto L_15b8470;
L_15b8470:
    R(0) = LD64((R(6)+0x3c0ull));
    R(2) = (R(5)+0xffffffffffffff90ull);
    x9_ = x2_;
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    R(1) = (R(4)+0x50ull);
    XST((R(5)+0xffffffffffffffc0ull), x8_, 16);
    x_MULPS(&x9_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0xffffffffffffffd0ull), x9_, 16);
    x_MAXPS(&x9_, x8_);
    XSTS((R(4)+0x40ull), x9_, 16);
    R(0) = LD64((R(6)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15b84c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    XSTS((R(4)+0x70ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLDS((R(4)+0x50ull), 16));
    XSTS((R(4)+0x50ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = XLDS(0x1f6f1d0ull, 16);
    x3_ = x12_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_CVTDQ2PS(&x7_, x0_);
    x12_ = x15_;
    XST((R(5)+0x120ull), x8_, 16);
    x_MULPS(&x7_, XLDS(0x1f6f310ull, 16));
    XST((R(5)+0x130ull), x8_, 16);
    XST((R(5)+0x140ull), x8_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    R(0) = LD64((R(6)+0x40ull));
    x5_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(6)+0x20ull));
    x_SUBPS(&x5_, x13_);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(6)));
    x_SUBPS(&x4_, x11_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x2_ = XLD((R(0)+R(3)*4), 16);
    x_SUBPS(&x2_, x10_);
    x6_ = x4_;
    x_MULPS(&x6_, x4_);
    x1_ = x2_;
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x6_, x1_);
    x_RSQRTPS(&x1_, x6_);
    XST((R(5)+0x20ull), x6_, 16);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_CMPPS(&x3_, x6_, 1);
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x6_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x12_, x0_);
    x_MULPS(&x12_, x1_);
    x0_ = x12_;
    x15_ = x12_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x15_, x4_);
    x_MULPS(&x12_, x5_);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x160ull), x15_, 16);
    XST((R(5)+0x170ull), x12_, 16);
    x2_ = XLDS(0x1f6f970ull, 16);
    x1_ = x8_;
    R(1) = (uint32_t)(LD16((R(7)+0x4ull)));
    x5_ = x2_;
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    XST((R(5)+0x60ull), x2_, 16);
    x_ANDPS(&x0_, x3_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x_ANDPS(&x12_, x3_);
    XST((R(5)+0x180ull), x0_, 16);
    x_ANDPS(&x15_, x3_);
    XST((R(5)+0x1b0ull), x0_, 16);
    x_SQRTPS(&x0_, x6_);
    XST((R(5)+0x30ull), x12_, 16);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x40ull), x15_, 16);
    XST((R(5)+0x190ull), x15_, 16);
    XST((R(5)+0x1a0ull), x12_, 16);
    XST((R(5)+0x1c0ull), x15_, 16);
    XST((R(5)+0x1d0ull), x12_, 16);
    x_MAXPS(&x1_, x0_);
    x0_ = x2_;
    XST((R(5)+0x50ull), x1_, 16);
    x_MINPS(&x0_, x1_);
    x_MULPS(&x0_, x0_);
    x_SUBPS(&x5_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x5_, 16);
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b868b; }
    goto L_15b8678;
L_15b8678:
    x0_ = XLD((R(7)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x20ull), x0_, 16);
    goto L_15b87e9;
L_15b868b:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b86b6; }
    goto L_15b8691;
L_15b8691:
    x1_ = XLD((R(7)+0x8ull), 4);
    x0_ = XLD((R(7)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 16);
    goto L_15b87e9;
L_15b86b6:
    { uint64_t a_ = LD8((R(7)+0x6ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b87d2; }
    goto L_15b86c0;
L_15b86c0:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b87b9; }
    goto L_15b86ca;
L_15b86ca:
    R(0) = LD64((R(7)+0x18ull));
    x6_ = x9_;
    x0_ = x9_;
    x7_ = x9_;
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x8_ = XLD((R(0)+0x90ull), 4);
    x_PSHUFD(&x5_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x90ull), x2_, 16);
    x_MULPS(&x2_, x9_);
    x_MINPS(&x9_, XLDS(0x1f6f7f0ull, 16));
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x6_, x8_);
    XST((R(5)+0x270ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    x_CMPPS(&x8_, x9_, 2);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_MULPS(&x0_, x2_);
    XST((R(5)+0xa0ull), x2_, 16);
    x2_ = x6_;
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x80ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x70ull), x4_, 16);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0xc0ull), x5_, 16);
    XST((R(5)+0xe0ull), x3_, 16);
    x_MULPS(&x7_, x0_);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = x6_;
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x7_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0xd0ull), x4_, 16);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x6_, x5_);
    x_ANDPS(&x6_, x8_);
    x_ANDNPS(&x8_, x7_);
    x_ORPS(&x6_, x8_);
    x_XORPS(&x8_, x8_);
    XSTS((R(4)+0x20ull), x6_, 16);
    goto L_15b87e9;
L_15b87b9:
    R(9) = (R(4)+0x30ull);
    R(2) = R(7);
    R(8) = (R(4)+0x40ull);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x15b87d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15b87e9;
L_15b87d2:
    R(9) = (R(4)+0x30ull);
    R(2) = R(7);
    R(8) = (R(4)+0x40ull);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x15b87e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15b87e9;
L_15b87e9:
    R(0) = LD64((R(6)+0xa0ull));
    x5_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x5_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(6)+0x80ull));
    XST((R(5)+0xf0ull), x4_, 16);
    x_MULPS(&x5_, XLD((R(15)), 16));
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(6)+0x60ull));
    XST((R(5)+0x100ull), x1_, 16);
    x2_ = x5_;
    XST((R(5)+0x220ull), x1_, 16);
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x3_ = x5_;
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(6)+0x60ull));
    x_MULPS(&x3_, x15_);
    x15_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x5_, x12_);
    x12_ = XLDS(0x1f6f270ull, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x110ull), x0_, 16);
    XST((R(5)+0x210ull), x0_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x230ull), x4_, 16);
    x_ADDPS(&x4_, x5_);
    XST((R(5)+0x1e0ull), x2_, 16);
    x2_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0x250ull), x1_, 16);
    XST((R(0)+R(3)*4), x0_, 16);
    R(0) = LD64((R(6)+0x80ull));
    XST((R(5)+0x1f0ull), x3_, 16);
    XST((R(5)+0x200ull), x5_, 16);
    XST((R(5)+0x240ull), x0_, 16);
    XST((R(0)+R(3)*4), x1_, 16);
    R(0) = LD64((R(6)+0xa0ull));
    x1_ = XLDS(0x1f70380ull, 16);
    XST((R(5)+0x260ull), x4_, 16);
    XST((R(0)+R(3)*4), x4_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15b88c7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15b8470; }
    goto L_15b88cd;
L_15b88cd:
    x15_ = XLDS((R(4)+0x3b0ull), 16);
    x12_ = XLDS((R(4)+0x3e0ull), 16);
    x9_ = XLDS((R(4)+0x410ull), 16);
    x8_ = XLDS((R(4)+0x420ull), 16);
    x7_ = XLDS((R(4)+0x430ull), 16);
    x6_ = XLDS((R(4)+0x440ull), 16);
    R(15) = LDS64((R(4)+0x478ull));
    R(7) = LDS64((R(4)+0x470ull));
    goto L_15b8911;
L_15b8911:
    R(11) = (R(4)+0x450ull);
    R(3) = LD64((R(11)+0x30ull));
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15b8940(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15b8940:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xfffffffffffffdc8ull);
    { uint64_t a_ = R(4), b_ = 0x320ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(5)+0x260ull));
    R(14) = R(8);
    XST((R(11)+0xffffffffffffffa8ull), x9_, 16);
    R(3) = R(2);
    XST((R(11)+0xffffffffffffff98ull), x10_, 16);
    R(6) = R(1);
    XST((R(11)+0xffffffffffffff88ull), x11_, 16);
    x9_ = XLD((R(0)), 4);
    x10_ = XLD((R(0)+0x4ull), 4);
    x11_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    x_SHUFPS(&x10_, x10_, 0);
    XST((R(5)+0x150ull), x9_, 16);
    XST((R(5)+0x160ull), x10_, 16);
    x_SHUFPS(&x11_, x11_, 0);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15b8d47; }
    goto L_15b89b1;
L_15b89b1:
    ST64((R(11)+0x8ull), R(7));
    R(7) = LD64((R(5)+0x270ull));
    ST64((R(11)+0x10ull), R(15));
    R(15) = LD64((R(5)+0x268ull));
    XST((R(11)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(11)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLDS(0x1f70380ull, 16);
    XST((R(11)+0xffffffffffffff68ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XST((R(11)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6f460ull, 16);
    XST((R(11)+0xffffffffffffff48ull), x15_, 16);
    x15_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(11)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x13_, 16);
    goto L_15b8a20;
L_15b8a20:
    R(0) = LD64((R(6)+0x3c0ull));
    R(2) = (R(5)+0xffffffffffffff90ull);
    x1_ = x12_;
    XST((R(5)+0xffffffffffffffc0ull), x12_, 16);
    x8_ = x14_;
    R(1) = (R(4)+0x50ull);
    x_MULPS(&x8_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0xffffffffffffffb0ull), x8_, 16);
    x_MAXPS(&x8_, x13_);
    XSTS((R(4)+0x40ull), x8_, 16);
    R(0) = LD64((R(6)+0x380ull));
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15b8a72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    XSTS((R(4)+0x70ull), x2_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLDS((R(4)+0x50ull), 16));
    XSTS((R(4)+0x50ull), x0_, 16);
    x1_ = x3_;
    x0_ = x2_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = x15_;
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_PAND(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x_MULPS(&x2_, XLDS(0x1f6f310ull, 16));
    XSTS((R(4)+0x30ull), x2_, 16);
    R(1) = (uint32_t)(LD16((R(7)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b8b07; }
    goto L_15b8af4;
L_15b8af4:
    x0_ = XLD((R(7)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x20ull), x0_, 16);
    goto L_15b8c39;
L_15b8b07:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b8b32; }
    goto L_15b8b0d;
L_15b8b0d:
    x1_ = XLD((R(7)+0x8ull), 4);
    x0_ = XLD((R(7)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 16);
    goto L_15b8c39;
L_15b8b32:
    { uint64_t a_ = LD8((R(7)+0x6ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b8c22; }
    goto L_15b8b3c;
L_15b8b3c:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b8c09; }
    goto L_15b8b46;
L_15b8b46:
    R(0) = LD64((R(7)+0x18ull));
    x5_ = x8_;
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x6_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    x7_ = XLD((R(0)+0x90ull), 4);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)), x3_, 16);
    XST((R(5)+0x30ull), x6_, 16);
    x_MULPS(&x6_, x8_);
    x_SHUFPS(&x7_, x7_, 0);
    x_SUBPS(&x5_, x7_);
    XST((R(5)+0x20ull), x1_, 16);
    XST((R(5)+0x10ull), x2_, 16);
    x_ADDPS(&x6_, x1_);
    XST((R(5)+0x60ull), x4_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x80ull), x1_, 16);
    XST((R(5)+0x40ull), x6_, 16);
    x_MULPS(&x6_, x8_);
    x_ADDPS(&x6_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x70ull), x2_, 16);
    XST((R(5)+0x50ull), x6_, 16);
    x_MULPS(&x6_, x8_);
    x_MINPS(&x8_, XLDS(0x1f6f7f0ull, 16));
    x_ADDPS(&x6_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 0);
    x_MULPS(&x3_, x5_);
    x_CMPPS(&x7_, x8_, 2);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x3_, x4_);
    x_ANDPS(&x3_, x7_);
    x_ANDNPS(&x7_, x6_);
    x_ORPS(&x3_, x7_);
    XSTS((R(4)+0x20ull), x3_, 16);
    goto L_15b8c39;
L_15b8c09:
    R(9) = (R(4)+0x30ull);
    R(2) = R(7);
    R(8) = (R(4)+0x40ull);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x15b8c20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15b8c39;
L_15b8c22:
    R(9) = (R(4)+0x30ull);
    R(2) = R(7);
    R(8) = (R(4)+0x40ull);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x15b8c39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15b8c39;
L_15b8c39:
    R(0) = LD64((R(6)+0xa0ull));
    x5_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x5_, XLD((R(15)), 16));
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(6)+0x80ull));
    XST((R(5)+0x90ull), x4_, 16);
    x2_ = x5_;
    XST((R(5)+0x110ull), x4_, 16);
    x_MULPS(&x2_, x9_);
    x3_ = x5_;
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(6)+0x60ull));
    x_MULPS(&x3_, x10_);
    x_MULPS(&x5_, x11_);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(6)+0x60ull));
    XST((R(5)+0xb0ull), x0_, 16);
    x_ADDPS(&x4_, x5_);
    XST((R(5)+0xf0ull), x0_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0xa0ull), x1_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0xc0ull), x2_, 16);
    XST((R(5)+0xd0ull), x3_, 16);
    XST((R(5)+0xe0ull), x5_, 16);
    XST((R(0)+R(3)*4), x0_, 16);
    R(0) = LD64((R(6)+0x80ull));
    XST((R(5)+0x120ull), x0_, 16);
    XST((R(5)+0x130ull), x1_, 16);
    XST((R(5)+0x140ull), x4_, 16);
    XST((R(0)+R(3)*4), x1_, 16);
    R(0) = LD64((R(6)+0xa0ull));
    XST((R(0)+R(3)*4), x4_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15b8cf4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15b8a20; }
    goto L_15b8cfa;
L_15b8cfa:
    x15_ = XLDS((R(4)+0x280ull), 16);
    x14_ = XLDS((R(4)+0x290ull), 16);
    x13_ = XLDS((R(4)+0x2a0ull), 16);
    x12_ = XLDS((R(4)+0x2b0ull), 16);
    x8_ = XLDS((R(4)+0x2f0ull), 16);
    x7_ = XLDS((R(4)+0x300ull), 16);
    x6_ = XLDS((R(4)+0x310ull), 16);
    R(15) = LDS64((R(4)+0x348ull));
    R(7) = LDS64((R(4)+0x340ull));
    goto L_15b8d47;
L_15b8d47:
    R(11) = (R(4)+0x320ull);
    R(3) = LD64((R(11)+0x30ull));
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15b8d70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x2_ = c->x[2], x3_ = c->x[3];
L_15b8d70:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6db88ull, 4);
    R(3) = R(1);
    ST8((R(1)+0x8ull), 0x0ull);
    x_XORPS(&x3_, x3_);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x20ull), x2_, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x15b8d99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[2] = x2_; c->x[3] = x3_; F_122c140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x34ull), 0xffffffffull);
    ST64((R(3)+0x48ull), R(0));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_15b8db0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15b8db0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe28ull);
    { uint64_t a_ = R(4), b_ = 0x2b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    R(12) = R(9);
    x_XORPS(&x11_, x11_);
    R(13) = R(8);
    rt_ucomi(&F, x11_.f[0], (XLD((R(1)+0x1cull), 4)).f[0]);
    R(6) = R(2);
    R(14) = R(1);
    if (CC_AE(&F)) { goto L_15b929e; }
    goto L_15b8df0;
L_15b8df0:
    R(2) = LD64((R(2)+0x10ull));
    ST64((R(0)+0x18ull), R(3));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = LD64((R(6)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x48ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b8e1a; }
    goto L_15b8e0e;
L_15b8e0e:
    R(9) = 0x20d9c00ull;
    R(3) = R(9);
    goto L_15b8e25;
L_15b8e1a:
    R(9) = (R(2)+0x44ull);
    R(3) = (R(2)+0xd4ull);
    goto L_15b8e25;
L_15b8e25:
    x6_ = XLDS(0x1f6da9cull, 4);
    x3_ = XLD((R(2)+0x1a4ull), 4);
    x5_ = XLD((R(2)+0x19cull), 4);
    x0_ = x3_;
    x_ADDSS(&x0_, XLD((R(2)+0x1b0ull), 4));
    x4_ = XLD((R(2)+0x1a0ull), 4);
    x2_ = x5_;
    x_ADDSS(&x2_, XLD((R(2)+0x1a8ull), 4));
    x1_ = x4_;
    ST64((R(5)+0x58ull), R(9));
    x_ADDSS(&x1_, XLD((R(2)+0x1acull), 4));
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x6_);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLD((R(2)+0x1b0ull), 4);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x0_, x3_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 4);
    x2_ = XLD((R(2)+0x1a8ull), 4);
    XST((R(5)+0xffffffffffffffd4ull), x1_, 4);
    x_SUBSS(&x2_, x5_);
    x1_ = XLD((R(2)+0x1acull), 4);
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x1_, x4_);
    x_MULSS(&x2_, x6_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0xfffffffffffffff0ull)));
    x_MULSS(&x1_, x6_);
    x0_ = x2_;
    ST32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x0_, x1_);
    x15_ = x0_;
    XST((R(5)+0xffffffffffffffdcull), x0_, 8);
    if (CC_E(&F)) { goto L_15b8ee8; }
    goto L_15b8ed1;
L_15b8ed1:
    { uint64_t a_ = R(2), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x15b8ee2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_9082d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLD((R(5)+0xffffffffffffffdcull), 8);
    goto L_15b8ee8;
L_15b8ee8:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x1e0ull), R(0));
    { uint64_t a_ = LD64((R(6)+0x90ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b9285; }
    goto L_15b8efe;
L_15b8efe:
    STS64((R(4)+0x2a8ull), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x2a0ull), R(15));
    R(15) = LD64((R(5)+0x200ull));
    XSTS((R(4)+0x230ull), x12_, 16);
    x12_ = XLD((R(5)+0xffffffffffffffe4ull), 4);
    XSTS((R(4)+0x220ull), x13_, 16);
    x13_ = XLDS(0x1f6ffe0ull, 4);
    XSTS((R(4)+0x280ull), x7_, 16);
    XSTS((R(4)+0x270ull), x8_, 16);
    XSTS((R(4)+0x260ull), x9_, 16);
    XSTS((R(4)+0x250ull), x10_, 16);
    XSTS((R(4)+0x210ull), x14_, 16);
    ST64((R(5)+0x50ull), R(0));
    goto L_15b8f70;
L_15b8f70:
    { uint64_t a_ = R(7), b_ = LD64((R(6)+0x80ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(7)+0x40ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b92b7; }
    goto L_15b8f84;
L_15b8f84:
    x13_ = XLD((R(7)+0x30ull), 4);
    x14_ = XLD((R(7)+0x34ull), 4);
    x2_ = x13_;
    x12_ = XLD((R(7)+0x38ull), 4);
    R(0) = LD64((R(5)+0x208ull));
    x1_ = x12_;
    x8_ = XLD((R(3)+0x10ull), 4);
    x11_ = XLD((R(3)), 4);
    x10_ = XLD((R(3)+0x20ull), 4);
    x0_ = XLD((R(7)+0x44ull), 4);
    x9_ = XLD((R(3)+0x14ull), 4);
    x5_ = XLD((R(3)+0x4ull), 4);
    x7_ = XLD((R(3)+0x24ull), 4);
    x6_ = XLD((R(3)+0x18ull), 4);
    x3_ = XLD((R(3)+0x8ull), 4);
    x4_ = XLD((R(3)+0x28ull), 4);
    x_MULSS(&x2_, x11_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = (uint32_t)(LD16((R(7)+0x42ull)));
    x_MULSS(&x1_, x10_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = x14_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x2_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, XLD((R(3)+0x30ull), 4));
    XST((R(5)+0x60ull), x2_, 4);
    x2_ = x5_;
    x_MULSS(&x2_, x13_);
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, XLD((R(3)+0x34ull), 4));
    XST((R(5)+0x64ull), x2_, 4);
    x2_ = x3_;
    x_MULSS(&x2_, x13_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(7)+0x24ull), 4);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x8_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(7)+0x20ull), 4);
    x_MULSS(&x11_, x1_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x11_, x8_);
    x_ADDSS(&x9_, x5_);
    x_ADDSS(&x2_, XLD((R(3)+0x38ull), 4));
    x_ADDSS(&x6_, x3_);
    XST((R(5)+0x68ull), x2_, 4);
    x2_ = XLD((R(7)+0x28ull), 4);
    x_MULSS(&x10_, x2_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x4_, x2_);
    x_ADDSS(&x11_, x10_);
    x_ADDSS(&x9_, x7_);
    x_ADDSS(&x6_, x4_);
    XST((R(5)+0xffffffffffffffe8ull), x11_, 4);
    XST((R(5)+0xffffffffffffffecull), x9_, 4);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 4);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b91c0; }
    goto L_15b90d2;
L_15b90d2:
    x7_ = XLD((R(7)+0x48ull), 4);
    x_XORPS(&x0_, x0_);
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_PSHUFD(&x3_, x0_, 0);
    x_XORPS(&x4_, x4_);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    memcpy(&x4_, &x15_, 8);
    XST((R(5)+0xd8ull), x12_, 4);
    x6_ = x13_;
    R(0) = (uint32_t)(LD32((R(5)+0xd8ull)));
    x_XORPS(&x11_, x11_);
    x12_ = XLD((R(5)+0xffffffffffffffe4ull), 4);
    ST32((R(5)+0xb8ull), (uint64_t)(uint32_t)R(0));
    x0_ = x12_;
    x1_ = XLD((R(5)+0xb0ull), 16);
    x4_.q[1] = x0_.q[0];
    x0_ = XLDS(0x1f70450ull, 16);
    x_ANDNPS(&x0_, x4_);
    x_UNPCKLPS(&x6_, x14_);
    memcpy(&x1_, &x6_, 8);
    x_ORPS(&x0_, x3_);
    x_SHUFPS(&x1_, x1_, 147);
    memcpy(&x1_, &x7_, 4);
    x_SHUFPS(&x1_, x1_, 57);
    XST((R(5)+0xb0ull), x1_, 16);
    x_SUBPS(&x1_, x2_);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x_MAXPS(&x1_, x0_);
    x_SUBPS(&x1_, x0_);
    x_PAND(&x1_, XLD(0x219ff70ull, 16));
    x_MULPS(&x1_, x1_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_PSHUFD(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x_CMPPS(&x2_, x1_, 1);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(31)); x2_ = t_; }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b91f9; }
    goto L_15b9193;
L_15b9193:
    R(0) = (R(14)+0x10ull);
    R(8) = R(15);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0x60ull);
    R(0) = (R(4)+0x40ull);
    R(2) = R(12);
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(13);
    XSTS((R(4)+0x20ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x15b91beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15b91f9;
L_15b91c0:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b91ef; }
    goto L_15b91c5;
L_15b91c5:
    R(0) = (R(14)+0x10ull);
    R(8) = R(15);
    STS64((R(4)+0x30ull), R(0));
    R(2) = R(12);
    R(0) = (R(4)+0x40ull);
    R(1) = R(13);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15b91efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15b91ef;
L_15b91ef:
    x12_ = XLD((R(5)+0xffffffffffffffe4ull), 4);
    x_XORPS(&x11_, x11_);
    goto L_15b91f9;
L_15b91f9:
    x13_ = XLDS(0x1f6ffe0ull, 4);
    goto L_15b9202;
L_15b9202:
    R(0) = LD64((R(5)+0x1e0ull));
    R(7) = LD64((R(5)+0x50ull));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(6) = LD64((R(5)+0x1e8ull));
    { uint64_t a_ = R(7), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(9) = LD64((R(5)+0x58ull));
    ST64((R(5)+0x1e0ull), R(0));
    ST64((R(5)+0x50ull), R(7));
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x90ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15b9231ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15b8f70; }
    goto L_15b9237;
L_15b9237:
    x14_ = XLDS((R(4)+0x210ull), 16);
    x13_ = XLDS((R(4)+0x220ull), 16);
    x12_ = XLDS((R(4)+0x230ull), 16);
    x10_ = XLDS((R(4)+0x250ull), 16);
    x9_ = XLDS((R(4)+0x260ull), 16);
    x8_ = XLDS((R(4)+0x270ull), 16);
    x7_ = XLDS((R(4)+0x280ull), 16);
    R(15) = LDS64((R(4)+0x2a0ull));
    R(7) = LDS64((R(4)+0x2a8ull));
    goto L_15b9285;
L_15b9285:
    x6_ = XLDS((R(4)+0x290ull), 16);
    R(3) = LDS64((R(4)+0x2f0ull));
    x15_ = XLDS((R(4)+0x200ull), 16);
    goto L_15b929e;
L_15b929e:
    x11_ = XLDS((R(4)+0x240ull), 16);
    { uint64_t a_ = R(4), b_ = 0x2b0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_15b92b7:
    R(2) = (R(5)+0x10ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15b92c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a32fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(9)), 16);
    x4_ = XLD((R(9)+0x10ull), 16);
    x7_ = XLD((R(9)+0x20ull), 16);
    x10_ = XLD((R(9)+0x30ull), 16);
    x9_ = XLD((R(5)+0x10ull), 16);
    x2_ = x3_;
    x8_ = XLD((R(5)+0x20ull), 16);
    x0_ = x3_;
    x6_ = XLD((R(5)+0x30ull), 16);
    x1_ = x3_;
    x5_ = XLD((R(5)+0x40ull), 16);
    x_SHUFPS(&x2_, x3_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x1_, x3_, 170);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x1_, x6_);
    x_SHUFPS(&x3_, x3_, 255);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x3_, x5_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x3_);
    x3_ = x7_;
    x_SHUFPS(&x3_, x7_, 0);
    x_MULPS(&x3_, x9_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 0);
    x_MULPS(&x2_, x9_);
    x_SHUFPS(&x4_, x4_, 255);
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x2_, x1_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x1_, x6_);
    x0_ = x10_;
    x_SHUFPS(&x7_, x7_, 255);
    x_ADDPS(&x2_, x4_);
    x_SHUFPS(&x0_, x10_, 85);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x7_, x5_);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    x1_ = x10_;
    x2_ = x10_;
    x_SHUFPS(&x1_, x10_, 170);
    x_SHUFPS(&x2_, x10_, 0);
    x_MULPS(&x2_, x9_);
    x_ADDPS(&x3_, x7_);
    x_MULPS(&x1_, x6_);
    x_SHUFPS(&x10_, x10_, 255);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x10_, x5_);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x10_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x3_ = XLD((R(7)), 16);
    R(2) = (R(5)+0xe8ull);
    x4_ = XLD((R(7)+0x10ull), 16);
    x5_ = XLD((R(7)+0x20ull), 16);
    x9_ = XLD((R(7)+0x30ull), 16);
    x7_ = XLD((R(3)), 16);
    x6_ = XLD((R(3)+0x10ull), 16);
    x8_ = XLD((R(3)+0x20ull), 16);
    x10_ = XLD((R(3)+0x30ull), 16);
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x3_);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 85);
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x4_, x4_, 255);
    XSTS((R(4)+0x50ull), x2_, 16);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 85);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x2_, x6_);
    x0_ = x5_;
    x_MULPS(&x4_, x10_);
    x_SHUFPS(&x0_, x5_, 0);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x0_, x7_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x3_, x4_);
    x_SHUFPS(&x5_, x5_, 255);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x5_, x10_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    XSTS((R(4)+0x60ull), x3_, 16);
    x3_ = x9_;
    x_SHUFPS(&x3_, x9_, 85);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x3_, x6_);
    x1_ = x9_;
    x_SHUFPS(&x1_, x9_, 170);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x5_);
    x_SHUFPS(&x9_, x9_, 255);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x9_, x10_);
    XSTS((R(4)+0x70ull), x2_, 16);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x9_);
    XST((R(5)+0xffffffffffffff80ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x15b94d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a34430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(7)+0x34ull), 4);
    x0_ = XLD((R(7)+0x38ull), 4);
    x5_ = XLD((R(0)), 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    x_ANDPS(&x5_, x13_);
    x3_ = XLD((R(0)+0x8ull), 4);
    x_ANDPS(&x4_, x13_);
    x_ANDPS(&x3_, x13_);
    XST((R(5)+0xfffffffffffffff8ull), x5_, 4);
    XST((R(5)+0xfffffffffffffffcull), x4_, 4);
    XST((R(5)), x3_, 4);
    R(1) = LD64((R(7)+0x50ull));
    R(2) = (R(5)+0xfffffffffffffffcull);
    x6_ = XLD((R(7)+0x30ull), 4);
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x11_, 4);
    XST((R(5)+0xe4ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0xe4ull)));
    x0_ = XLDS(0x1f70450ull, 16);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    ST32((R(5)+0xc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5));
    x_PSHUFD(&x3_, x1_, 0);
    x_XORPS(&x4_, x4_);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x12_, 4);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    if (CC_BE(&F)) {
    R(0) = R(2);
    }
    memcpy(&x4_, &x15_, 8);
    x4_.q[1] = x1_.q[0];
    x1_ = XLD((R(5)+0xc0ull), 16);
    x7_ = XLD((R(0)), 4);
    x_ANDNPS(&x0_, x4_);
    memcpy(&x1_, &x6_, 8);
    x_MAXSS(&x7_, x5_);
    x_SHUFPS(&x1_, x1_, 147);
    x_ORPS(&x0_, x3_);
    x_MULSS(&x7_, XLD((R(1)+0x10ull), 4));
    memcpy(&x1_, &x7_, 4);
    x_MULSS(&x7_, x7_);
    x_SHUFPS(&x1_, x1_, 57);
    XST((R(5)+0xc0ull), x1_, 16);
    x_SUBPS(&x1_, x2_);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x_MAXPS(&x1_, x0_);
    x_SUBPS(&x1_, x0_);
    x_PAND(&x1_, XLD(0x219ff70ull, 16));
    x_MULPS(&x1_, x1_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x1_, x0_, 1);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15b95e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15b9202; }
    goto L_15b95e8;
L_15b95e8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b96eb; }
    goto L_15b95f0;
L_15b95f0:
    x4_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    R(0) = (R(14)+0x10ull);
    x2_ = XLDS((R(4)+0x70ull), 8);
    R(9) = (R(5)+0x70ull);
    x0_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_XORPS(&x3_, x3_);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    R(8) = R(15);
    x_UNPCKLPS(&x1_, x0_);
    R(2) = R(12);
    x0_ = XLDS((R(4)+0x58ull), 4);
    memcpy(&x3_, &x1_, 8);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x3_.q[1] = x4_.q[0];
    XST((R(5)+0x40ull), x3_, 16);
    x3_ = XLDS((R(4)+0x60ull), 8);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(5)+0x208ull));
    XSTS((R(4)+0x48ull), x4_, 4);
    x4_ = XLDS((R(4)+0x50ull), 8);
    x4_.q[1] = x0_.q[0];
    x0_ = XLDS((R(4)+0x68ull), 4);
    x3_.q[1] = x0_.q[0];
    x0_ = XLDS((R(4)+0x78ull), 4);
    x2_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    XST((R(5)+0x20ull), x3_, 16);
    x_XORPS(&x3_, x3_);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    memcpy(&x3_, &x1_, 8);
    XST((R(5)+0x10ull), x4_, 16);
    x4_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x3_.q[1] = x4_.q[0];
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x10ull);
    XST((R(5)+0xa0ull), x3_, 16);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 8);
    XST((R(5)+0x30ull), x2_, 16);
    x2_ = XLD((R(5)+0xffffffffffffffb0ull), 8);
    STS64((R(4)+0x28ull), R(1));
    R(1) = R(13);
    XSTS((R(4)+0x48ull), x4_, 4);
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 8);
    x4_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x3_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x2_.q[1] = x0_.q[0];
    XST((R(5)+0x90ull), x2_, 16);
    XST((R(5)+0x70ull), x4_, 16);
    XST((R(5)+0x80ull), x3_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15b96e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15ba360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15b96e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15b9202;
L_15b96eb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b97ef; }
    goto L_15b96f4;
L_15b96f4:
    x4_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    R(0) = (R(14)+0x10ull);
    x2_ = XLDS((R(4)+0x70ull), 8);
    R(9) = (R(5)+0x10ull);
    x0_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_XORPS(&x3_, x3_);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    R(8) = R(15);
    x_UNPCKLPS(&x1_, x0_);
    R(2) = R(12);
    x0_ = XLDS((R(4)+0x58ull), 4);
    memcpy(&x3_, &x1_, 8);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x3_.q[1] = x4_.q[0];
    XST((R(5)+0xa0ull), x3_, 16);
    x3_ = XLDS((R(4)+0x60ull), 8);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(5)+0x208ull));
    XSTS((R(4)+0x48ull), x4_, 4);
    x4_ = XLDS((R(4)+0x50ull), 8);
    x4_.q[1] = x0_.q[0];
    x0_ = XLDS((R(4)+0x68ull), 4);
    x3_.q[1] = x0_.q[0];
    x0_ = XLDS((R(4)+0x78ull), 4);
    x2_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    XST((R(5)+0x80ull), x3_, 16);
    x_XORPS(&x3_, x3_);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    memcpy(&x3_, &x1_, 8);
    XST((R(5)+0x70ull), x4_, 16);
    x4_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x3_.q[1] = x4_.q[0];
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x70ull);
    XST((R(5)+0x40ull), x3_, 16);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 8);
    XST((R(5)+0x90ull), x2_, 16);
    x2_ = XLD((R(5)+0xffffffffffffffb0ull), 8);
    STS64((R(4)+0x28ull), R(1));
    R(1) = R(13);
    XSTS((R(4)+0x48ull), x4_, 4);
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 8);
    x4_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x3_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x2_.q[1] = x0_.q[0];
    XST((R(5)+0x30ull), x2_, 16);
    XST((R(5)+0x10ull), x4_, 16);
    XST((R(5)+0x20ull), x3_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15b97eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15bbf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15b97eaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15b9202;
L_15b97ef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b98f3; }
    goto L_15b97f8;
L_15b97f8:
    x4_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    R(0) = (R(14)+0x10ull);
    x2_ = XLDS((R(4)+0x70ull), 8);
    R(9) = (R(5)+0x10ull);
    x0_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_XORPS(&x3_, x3_);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    R(8) = R(15);
    x_UNPCKLPS(&x1_, x0_);
    R(2) = R(12);
    x0_ = XLDS((R(4)+0x58ull), 4);
    memcpy(&x3_, &x1_, 8);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x3_.q[1] = x4_.q[0];
    XST((R(5)+0xa0ull), x3_, 16);
    x3_ = XLDS((R(4)+0x60ull), 8);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(5)+0x208ull));
    XSTS((R(4)+0x48ull), x4_, 4);
    x4_ = XLDS((R(4)+0x50ull), 8);
    x4_.q[1] = x0_.q[0];
    x0_ = XLDS((R(4)+0x68ull), 4);
    x3_.q[1] = x0_.q[0];
    x0_ = XLDS((R(4)+0x78ull), 4);
    x2_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    XST((R(5)+0x80ull), x3_, 16);
    x_XORPS(&x3_, x3_);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    memcpy(&x3_, &x1_, 8);
    XST((R(5)+0x70ull), x4_, 16);
    x4_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x3_.q[1] = x4_.q[0];
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x70ull);
    XST((R(5)+0x40ull), x3_, 16);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 8);
    XST((R(5)+0x90ull), x2_, 16);
    x2_ = XLD((R(5)+0xffffffffffffffb0ull), 8);
    STS64((R(4)+0x28ull), R(1));
    R(1) = R(13);
    XSTS((R(4)+0x48ull), x4_, 4);
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 8);
    x4_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x3_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x2_.q[1] = x0_.q[0];
    XST((R(5)+0x30ull), x2_, 16);
    XST((R(5)+0x10ull), x4_, 16);
    XST((R(5)+0x20ull), x3_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15b98eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15bdaf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15b98eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15b9202;
L_15b98f3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15b98f6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15b9202; }
    goto L_15b98fc;
L_15b98fc:
    x4_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    R(0) = (R(14)+0x10ull);
    x2_ = XLDS((R(4)+0x70ull), 8);
    R(9) = (R(5)+0x10ull);
    x0_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_XORPS(&x3_, x3_);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    R(8) = R(15);
    x_UNPCKLPS(&x1_, x0_);
    R(2) = R(12);
    x0_ = XLDS((R(4)+0x58ull), 4);
    memcpy(&x3_, &x1_, 8);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x3_.q[1] = x4_.q[0];
    XST((R(5)+0xa0ull), x3_, 16);
    x3_ = XLDS((R(4)+0x60ull), 8);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(5)+0x208ull));
    XSTS((R(4)+0x48ull), x4_, 4);
    x4_ = XLDS((R(4)+0x50ull), 8);
    x4_.q[1] = x0_.q[0];
    x0_ = XLDS((R(4)+0x68ull), 4);
    x3_.q[1] = x0_.q[0];
    x0_ = XLDS((R(4)+0x78ull), 4);
    x2_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    XST((R(5)+0x80ull), x3_, 16);
    x_XORPS(&x3_, x3_);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    memcpy(&x3_, &x1_, 8);
    XST((R(5)+0x70ull), x4_, 16);
    x4_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x3_.q[1] = x4_.q[0];
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x70ull);
    XST((R(5)+0x40ull), x3_, 16);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 8);
    XST((R(5)+0x90ull), x2_, 16);
    x2_ = XLD((R(5)+0xffffffffffffffb0ull), 8);
    STS64((R(4)+0x28ull), R(1));
    R(1) = R(13);
    XSTS((R(4)+0x48ull), x4_, 4);
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 8);
    x4_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x3_.q[1] = x0_.q[0];
    x0_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x2_.q[1] = x0_.q[0];
    XST((R(5)+0x30ull), x2_, 16);
    XST((R(5)+0x10ull), x4_, 16);
    XST((R(5)+0x20ull), x3_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15b99f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15bf700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15b99f2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15b9202;
}

void F_15b9a00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_15b9a00:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc9ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = R(1);
    R(14) = R(2);
    R(1) = LD64(0x21cc010ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9a3c; }
    goto L_15b9a31;
L_15b9a31:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x15b9a37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(13) = R(0);
    goto L_15b9a3f;
L_15b9a3c:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15b9a3f;
L_15b9a3f:
    R(0) = LD64(0x2163bf8ull);
    R(15) = (R(14)+0x80ull);
    x0_ = XLD((R(0)+0xf0ull), 8);
    x_ADDSD(&x0_, XLD((R(0)+0x90ull), 8));
    x_CVTPD2PS(&x0_, x0_);
    XST((R(14)+0xa0ull), x0_, 4);
    R(0) = LD64((R(15)+0x18ull));
    R(2) = LD64((R(12)+0x48ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b9a8d; }
    goto L_15b9a7b;
L_15b9a7b:
    R(9) = (uint32_t)(0x8ull);
    R(1) = R(15);
    R(8) = (uint32_t)((R(9)+0x50ull));
    R(4) -= 8; STS64(R(4), 0x15b9a8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15b9a8d;
L_15b9a8d:
    { uint64_t a_ = LD32((R(12)+0x30ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0x148ull), R(3));
    STS64((R(4)+0xf8ull), R(6));
    STS64((R(4)+0xf0ull), R(7));
    if (CC_E(&F)) { goto L_15b9d32; }
    goto L_15b9ab1;
L_15b9ab1:
    R(7) = (uint32_t)(LD32((R(12)+0x34ull)));
    STS32((R(5)+0x77ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9d32; }
    goto L_15b9ac1;
L_15b9ac1:
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9cca; }
    goto L_15b9aca;
L_15b9aca:
    R(3) = LD64((R(13)+0x8ull));
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9cca; }
    goto L_15b9ad7;
L_15b9ad7:
    R(12) = LDS64((R(5)+0x6full));
    XSTS((R(4)+0xb0ull), x9_, 16);
    x9_ = XLDS(0x1f6dda0ull, 4);
    XSTS((R(4)+0xa0ull), x10_, 16);
    x10_ = XLDS(0x1f6da58ull, 4);
    XSTS((R(4)+0x90ull), x11_, 16);
    x11_ = XLDS(0x1f6d9acull, 4);
    XSTS((R(4)+0x80ull), x12_, 16);
    x12_ = XLDS(0x1f6da3cull, 4);
    XSTS((R(4)+0x70ull), x13_, 16);
    x13_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0xe0ull), x6_, 16);
    XSTS((R(4)+0xd0ull), x7_, 16);
    XSTS((R(4)+0xc0ull), x8_, 16);
    goto L_15b9b50;
L_15b9b50:
    R(14) = LD64((R(3)+0x10ull));
    R(1) = R(14);
    R(0) = LD64((R(14)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x15b9b5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9c72; }
    goto L_15b9b65;
L_15b9b65:
    R(0) = LD64((R(14)));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x15b9b6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9c72; }
    goto L_15b9b75;
L_15b9b75:
    R(7) = LD64((R(15)+0x10ull));
    R(0) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15b9b90; }
    goto L_15b9b88;
L_15b9b88:
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x15b9b90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_a0f5f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15b9b90;
L_15b9b90:
    ST64((R(15)+0x10ull), R(7));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(14)));
    R(1) = R(14);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    R(7) = LD64((R(15)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x15b9ba9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = R(14);
    x0_ = XLD((R(0)), 16);
    XST((R(6)+R(7)+0xffffffffffffffa8ull), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(6)+R(7)+0xffffffffffffffb8ull), x1_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(6)+R(7)+0xffffffffffffffc8ull), x0_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    R(0) = (uint32_t)(0xffffffffull);
    ST16((R(6)+R(7)+0xffffffffffffffe8ull), (uint64_t)(uint16_t)R(0));
    XST((R(6)+R(7)+0xffffffffffffffd8ull), x1_, 16);
    R(0) = LD64((R(14)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x48ull)); R(4) -= 8; STS64(R(4), 0x15b9bdfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST16((R(6)+R(7)+0xffffffffffffffeaull), (uint64_t)(uint16_t)R(0));
    R(1) = R(14);
    R(0) = LD64((R(14)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x50ull)); R(4) -= 8; STS64(R(4), 0x15b9bedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    XST((R(6)+R(7)+0xfffffffffffffff0ull), x0_, 4);
    R(1) = R(14);
    R(0) = LD64((R(14)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x70ull)); R(4) -= 8; STS64(R(4), 0x15b9bfcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x1_ = XLD((R(12)+0xa0ull), 4);
    R(1) = R(14);
    R(0) = LD64((R(14)));
    x7_ = x0_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x7_, x1_);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x68ull)); R(4) -= 8; STS64(R(4), 0x15b9c1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x8_ = x0_;
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    R(4) -= 8; STS64(R(4), 0x15b9c2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x6_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x15b9c37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x7_, x11_);
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x15b9c48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(14)));
    x_ADDSS(&x6_, x0_);
    R(1) = R(14);
    x_MULSS(&x6_, x12_);
    x_MULSS(&x8_, x6_);
    x_ADDSS(&x8_, x13_);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x58ull)); R(4) -= 8; STS64(R(4), 0x15b9c64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x_MULSS(&x0_, x8_);
    XST((R(6)+R(7)+0xffffffffffffffecull), x0_, 4);
    R(7) = (uint32_t)(LDS32((R(5)+0x77ull)));
    goto L_15b9c72;
L_15b9c72:
    R(3) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x15b9c79ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_15b9b50; }
    goto L_15b9c7f;
L_15b9c7f:
    R(12) = LDS64((R(5)+0x67ull));
    R(14) = LDS64((R(5)+0x6full));
    x13_ = XLDS((R(4)+0x70ull), 16);
    x12_ = XLDS((R(4)+0x80ull), 16);
    x11_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    goto L_15b9cca;
L_15b9cca:
    R(6) = LD64(0x21ce200ull);
    R(7) = LD64((R(6)));
    R(0) = LD64((R(6)+0x10ull));
    R(1) = (R(7)+R(0)*8);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9d32; }
    goto L_15b9ce1;
L_15b9ce1:
    R(3) = LD64((R(7)));
    R(0) = (uint32_t)(LD32((R(12)+0x34ull)));
    R(1) = LD64((R(3)+0x30ull));
    R(2) = (uint32_t)(LD32((R(1)+0x50ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_15b9d1e; }
    goto L_15b9cf5;
L_15b9cf5:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9d1e; }
    goto L_15b9cfa;
L_15b9cfa:
    R(4) -= 8; STS64(R(4), 0x15b9cffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_821fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9d1e; }
    goto L_15b9d03;
L_15b9d03:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc8ull)); R(4) -= 8; STS64(R(4), 0x15b9d0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9d1e; }
    goto L_15b9d13;
L_15b9d13:
    R(8) = R(14);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x15b9d1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_15ba0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15b9d1e;
L_15b9d1e:
    R(1) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = LD64((R(6)));
    R(1) = (R(0)+R(1)*8);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x15b9d30ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_15b9ce1; }
    goto L_15b9d32;
L_15b9d32:
    { uint64_t a_ = LD32((R(12)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ba095; }
    goto L_15b9d3e;
L_15b9d3e:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x48ull), 0x1ull);
    R(0) = 0x1f0ccf8ull;
    STS64((R(4)+0x38ull), R(3));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(0));
    R(6) = R(0);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD64((R(12)+0x48ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15ba030; }
    goto L_15b9d6e;
L_15b9d6e:
    R(13) = (uint32_t)(0xffffffffull);
    goto L_15b9d74;
L_15b9d74:
    R(0) = LD64((R(12)+0x38ull));
    R(14) = (uint32_t)(LD32((R(0)+R(15)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9ff4; }
    goto L_15b9d86;
L_15b9d86:
    R(1) = LD64(0x21cbbc0ull);
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9de8; }
    goto L_15b9d96;
L_15b9d96:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(2) = (R(5)+0x67ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (R(0)+R(0)*2);
    { uint64_t a_ = R(7), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15b9dadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = R(0);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15b9dc4; }
    goto L_15b9db5;
L_15b9db5:
    { uint64_t a_ = LD32((R(9))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15b9dc4; }
    goto L_15b9dbb;
L_15b9dbb:
    { uint64_t a_ = R(9), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x15b9dc2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_15b9db5; }
    goto L_15b9dc4;
L_15b9dc4:
    R(8) = LD64(0x21cbbc0ull);
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+R(0)*2);
    { uint64_t a_ = R(2), b_ = LD64((R(8))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9de8; }
    goto L_15b9ddf;
L_15b9ddf:
    R(7) = LD64((R(9)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b9dfc; }
    goto L_15b9de8;
L_15b9de8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x15b9df0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_81e1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9ff4; }
    goto L_15b9dfc;
L_15b9dfc:
    R(1) = LD64((R(7)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9ff4; }
    goto L_15b9e09;
L_15b9e09:
    R(4) -= 8; STS64(R(4), 0x15b9e0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_821fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9ff4; }
    goto L_15b9e16;
L_15b9e16:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc8ull)); R(4) -= 8; STS64(R(4), 0x15b9e22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9ff4; }
    goto L_15b9e2a;
L_15b9e2a:
    { uint64_t a_ = LD32((R(12)+0x30ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b9e47; }
    goto L_15b9e32;
L_15b9e32:
    R(0) = LD64((R(7)+0x30ull));
    R(1) = (uint32_t)(LD32((R(0)+0x50ull)));
    R(0) = (uint32_t)(LD32((R(12)+0x34ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_15b9ff4; }
    goto L_15b9e47;
L_15b9e47:
    { uint64_t a_ = LDS32((R(4)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b9eb2; }
    goto L_15b9e4e;
L_15b9e4e:
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    R(8) = (uint32_t)((R(0)+R(0)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((R(0)*2+0x2ull));
    R(0) = (uint32_t)(0xaaaaaaabull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15b9e82; }
    goto L_15b9e70;
L_15b9e70:
    R(2) = (uint32_t)(0x3f0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9e9f; }
    goto L_15b9e79;
L_15b9e79:
    R(2) = (uint32_t)((R(3)*2+0x10ull));
    goto L_15b9e9f;
L_15b9e82:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)(0x3f0ull);
    if (CC_AE(&F)) { goto L_15b9e95; }
    goto L_15b9e8e;
L_15b9e8e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(2) = (uint32_t)R(2); }
    goto L_15b9e9f;
L_15b9e95:
    R(0) = (uint32_t)((R(3)+0xfffffffffffffff0ull));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    goto L_15b9e9f;
L_15b9e9f:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x15b9ea9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_81fb80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(6) = LDS64((R(4)+0x30ull));
    goto L_15b9eb2;
L_15b9eb2:
    R(1) = 0xff51afd7ed558ccdull;
    R(0) = R(7);
    { unsigned n_ = (unsigned)(0x21ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(1) = R(0);
    { unsigned n_ = (unsigned)(0x21ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = 0xc4ceb9fe1a85ec53ull;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x21ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    rt_div_ip = 0x15b9ef1ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_div64(c, R(13)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; 
    R(8) = (uint32_t)((R(1)+R(0)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b9f3e; }
    goto L_15b9f0f;
L_15b9f0f:
    { uint64_t a_ = R(7), b_ = LD64((R(1)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b9f3e; }
    goto L_15b9f15;
L_15b9f15:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(6)+0x10ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15b9ff4; }
    goto L_15b9f27;
L_15b9f27:
    { uint64_t a_ = LD32((R(1))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15b9ff4; }
    goto L_15b9f30;
L_15b9f30:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x15b9f37ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_15b9f27; }
    goto L_15b9f39;
L_15b9f39:
    goto L_15b9ff4;
L_15b9f3e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b9f48; }
    goto L_15b9f43;
L_15b9f43:
    R(2) = R(1);
    goto L_15b9f4f;
L_15b9f48:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9fc0; }
    goto L_15b9f4f;
L_15b9f4f:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15b9f60;
L_15b9f60:
    R(9) = (uint32_t)((R(9)+0x10ull));
    R(0) = (uint32_t)((R(9)+R(8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b9f7f; }
    goto L_15b9f79;
L_15b9f79:
    { uint64_t a_ = R(7), b_ = LD64((R(1)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9f9d; }
    goto L_15b9f7f;
L_15b9f7f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15b9f8e; }
    goto L_15b9f84;
L_15b9f84:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x15b9f87ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_15b9f60; }
    goto L_15b9f89;
L_15b9f89:
    R(2) = R(1);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x15b9f8cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_15b9f60;
L_15b9f8e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x15b9f91ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_15b9f60; }
    goto L_15b9f93;
L_15b9f93:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9fc0; }
    goto L_15b9f98;
L_15b9f98:
    R(1) = R(2);
    goto L_15b9fc5;
L_15b9f9d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(6)+0x10ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15b9ff4; }
    goto L_15b9fab;
L_15b9fab:
    goto L_15b9fb0;
L_15b9fb0:
    { uint64_t a_ = LD32((R(1))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15b9ff4; }
    goto L_15b9fb5;
L_15b9fb5:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x15b9fbcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_15b9fb0; }
    goto L_15b9fbe;
L_15b9fbe:
    goto L_15b9ff4;
L_15b9fc0:
    { uint64_t a_ = LDS32((R(4)+0x40ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    STS32((R(4)+0x40ull), r_);
    }
    goto L_15b9fc5;
L_15b9fc5:
    R(0) = (R(1)+0x8ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15b9fd1; }
    goto L_15b9fce;
L_15b9fce:
    ST64((R(0)), R(7));
    goto L_15b9fd1;
L_15b9fd1:
    { uint64_t a_ = LDS32((R(4)+0x3cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    STS32((R(4)+0x3cull), r_);
    }
    R(2) = (R(6)+0x10ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15b9ff4; }
    goto L_15b9fe6;
L_15b9fe6:
    { uint64_t a_ = LD32((R(1))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15b9ff4; }
    goto L_15b9feb;
L_15b9feb:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x15b9ff2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_15b9fe6; }
    goto L_15b9ff4;
L_15b9ff4:
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = LD64((R(12)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x15b9ffcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_15b9d74; }
    goto L_15ba002;
L_15ba002:
    { uint64_t a_ = LDS32((R(4)+0x3cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ba030; }
    goto L_15ba009;
L_15ba009:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(14) = (R(6)+0x10ull);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(3) = R(6);
    R(7) = R(14);
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15ba03f; }
    goto L_15ba01d;
L_15ba01d:
    goto L_15ba020;
L_15ba020:
    { uint64_t a_ = LD32((R(3))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15ba03f; }
    goto L_15ba025;
L_15ba025:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x15ba02cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_15ba020; }
    goto L_15ba02e;
L_15ba02e:
    goto L_15ba03f;
L_15ba030:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(14) = (R(6)+0x10ull);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(7) = R(14);
    R(3) = R(14);
    goto L_15ba03f;
L_15ba03f:
    R(6) = LDS64((R(5)+0x6full));
    goto L_15ba043;
L_15ba043:
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ba070; }
    goto L_15ba048;
L_15ba048:
    R(2) = LD64((R(3)+0x8ull));
    R(8) = R(6);
    R(4) -= 8; STS64(R(4), 0x15ba054ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_15ba0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x15ba05bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_15ba043; }
    goto L_15ba05d;
L_15ba05d:
    goto L_15ba060;
L_15ba060:
    { uint64_t a_ = LD32((R(3))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x15ba063ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_15ba043; }
    goto L_15ba065;
L_15ba065:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x15ba06cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_15ba060; }
    goto L_15ba06e;
L_15ba06e:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x15ba06eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_15ba043;
L_15ba070:
    R(6) = LDS64((R(4)+0x30ull));
    R(0) = 0x1f0ccf8ull;
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ba095; }
    goto L_15ba081;
L_15ba081:
    R(8) = (uint32_t)(LDS32((R(4)+0x48ull)));
    R(2) = R(6);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x15ba095ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ba095;
L_15ba095:
    R(7) = LDS64((R(4)+0xf0ull));
    R(6) = LDS64((R(4)+0xf8ull));
    R(3) = LDS64((R(4)+0x148ull));
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_15ba0c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_15ba0c0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(8)+0x80ull);
    R(5) = R(2);
    R(7) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15ba0f6; }
    goto L_15ba0ee;
L_15ba0ee:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15ba0f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_a0f5f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15ba0f6;
L_15ba0f6:
    R(12) = LD64((R(3)));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x10ull), R(7));
    R(1) = LD64((R(5)+0x40ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(15) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x10cull)));
    { uint64_t a_ = LD32((R(1)+0x150ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ba217; }
    goto L_15ba11a;
L_15ba11a:
    STS64((R(4)+0xa0ull), R(6));
    STS64((R(4)+0xa8ull), R(14));
    R(4) -= 8; STS64(R(4), 0x15ba12full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_6f5ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(5)+0x40ull), R(0));
    R(6) = R(0);
    R(1) = (R(0)+0x10cull);
    R(2) = (uint32_t)(LD32((R(1))));
    ST32((R(0)+0x150ull), (uint64_t)(uint32_t)R(2));
    ST64((R(0)+0x168ull), R(13));
    ST64((R(0)+0x178ull), R(13));
    ST32((R(0)+0x180ull), (uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x15ba15full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ba207; }
    goto L_15ba16b;
L_15ba16b:
    R(2) = LD64((R(0)));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x118ull)); R(4) -= 8; STS64(R(4), 0x15ba177ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = LD64((R(7)));
    R(1) = R(7);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15ba185ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = LD64((R(7)));
    R(1) = R(7);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15ba194ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x170ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15ba1b8; }
    goto L_15ba1a9;
L_15ba1a9:
    R(2) = R(3);
    R(1) = (R(6)+0x158ull);
    R(4) -= 8; STS64(R(4), 0x15ba1b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_742920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15ba1b8;
L_15ba1b8:
    ST64((R(6)+0x168ull), R(3));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(6)+0x158ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15ba1d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_920a70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15ba1ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    ST32((R(6)+0x178ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    R(0) = LD64((R(7)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15ba1efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    ST32((R(6)+0x17cull), (uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    R(0) = LD64((R(7)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x118ull)); R(4) -= 8; STS64(R(4), 0x15ba201ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    ST32((R(6)+0x180ull), (uint64_t)(uint32_t)R(0));
    goto L_15ba207;
L_15ba207:
    R(6) = LDS64((R(4)+0xa0ull));
    R(14) = LDS64((R(4)+0xa8ull));
    goto L_15ba217;
L_15ba217:
    R(0) = LD64((R(5)+0x30ull));
    R(2) = LD64((R(0)+0x40ull));
    R(1) = LD64((R(0)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ba257; }
    goto L_15ba230;
L_15ba230:
    R(8) = (uint32_t)(LD32(0x20c3404ull));
    R(9) = (uint32_t)(LD32(0x20c3400ull));
    goto L_15ba240;
L_15ba240:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15ba34d; }
    goto L_15ba24e;
L_15ba24e:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x15ba255ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_15ba240; }
    goto L_15ba257;
L_15ba257:
    R(7) = R(13);
    goto L_15ba25a;
L_15ba25a:
    R(3) = LD64((R(7)+0x38ull));
    { uint64_t a_ = LD64((R(3))), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ba28d; }
    goto L_15ba263;
L_15ba263:
    x0_ = XLD((R(3)), 16);
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(2) = LDS64((R(4)+0x20ull));
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x15ba286ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(3)), R(13));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(13));
    goto L_15ba28d;
L_15ba28d:
    x0_ = XLD((R(7)+0x38ull), 16);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ba2a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_4fba20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS(0x1f70450ull, 16);
    x_XORPS(&x0_, x0_);
    x1_ = x0_;
    x5_ = x4_;
    x_PSHUFD(&x0_, x0_, 0);
    x3_ = x4_;
    x_ANDNPS(&x5_, XLD((R(0)), 16));
    x_ANDPS(&x0_, x4_);
    x_ANDNPS(&x3_, XLD((R(0)+0x10ull), 16));
    x_ORPS(&x5_, x0_);
    x_PSHUFD(&x0_, x1_, 0);
    x2_ = x4_;
    x_ANDNPS(&x2_, XLD((R(0)+0x20ull), 16));
    x_ANDPS(&x0_, x4_);
    x_ORPS(&x3_, x0_);
    x_PSHUFD(&x1_, x1_, 0);
    x0_ = x4_;
    x_ANDPS(&x0_, x1_);
    x1_ = x4_;
    x_ANDNPS(&x1_, XLD((R(0)+0x30ull), 16));
    x_ORPS(&x2_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    XST((R(15)+R(12)+0xffffffffffffffa8ull), x5_, 16);
    XST((R(15)+R(12)+0xffffffffffffffb8ull), x3_, 16);
    XST((R(15)+R(12)+0xffffffffffffffc8ull), x2_, 16);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x4_, x0_);
    x_ORPS(&x1_, x4_);
    XST((R(15)+R(12)+0xffffffffffffffd8ull), x1_, 16);
    R(0) = LD64((R(5)+0x40ull));
    R(1) = (uint32_t)(LD16((R(0)+0x8ull)));
    ST16((R(15)+R(12)+0xffffffffffffffe8ull), (uint64_t)(uint16_t)R(1));
    R(0) = LD64((R(5)+0x40ull));
    ST64((R(15)+R(12)+0xfffffffffffffff8ull), R(0));
    { uint64_t lk_ = (R(0)+0x4ull), ov_, nv_; do { ov_ = LD32(lk_);
    { uint64_t a_ = ov_, r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    nv_ = r_;
    }
    } while (!ATCASOK32(lk_, ov_, nv_)); }
    R(3) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_15ba34d:
    R(7) = LD64((R(1)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x15ba351ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_15ba25a;
}

void F_15ba360(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15ba360:
    STS64((R(4)+0x20ull), R(6));
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffedd0ull);
    R(0) = (uint32_t)(0x1330ull);
    R(4) -= 8; STS64(R(4), 0x15ba385ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LDS64((R(5)+0x1288ull));
    R(12) = R(9);
    XSTS((R(4)+0x1300ull), x8_, 16);
    R(6) = R(8);
    x_XORPS(&x8_, x8_);
    R(15) = R(2);
    R(13) = R(1);
    x0_ = XLD((R(14)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15ba3ba; }
    goto L_15ba3b4;
L_15ba3b4:
    if (CC_E(&F)) { goto L_15bbefe; }
    goto L_15ba3ba;
L_15ba3ba:
    x2_ = XLDS(0x1f6fb10ull, 16);
    R(0) = (uint32_t)(0x300ull);
    x1_ = XLDS(0x1f6fb00ull, 16);
    R(1) = (uint32_t)(0x2a0ull);
    x4_ = XLD((R(14)+0xcull), 4);
    { uint64_t a_ = LD8((R(13)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(4)+0x1360ull), R(3));
    STS64((R(4)+0x1368ull), R(7));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    XSTS((R(4)+0x12f0ull), x9_, 16);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x9_ = XLD((R(14)+0x20ull), 4);
    x_MULSS(&x9_, XLDS(0x1f6de98ull, 4));
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    XSTS((R(4)+0x12e0ull), x10_, 16);
    x10_ = XLD((R(14)+0x1cull), 4);
    x_MULSS(&x10_, XLDS(0x1f6de98ull, 4));
    x_SHUFPS(&x4_, x4_, 0);
    XSTS((R(4)+0x1290ull), x15_, 16);
    x15_ = x0_;
    x_SHUFPS(&x15_, x15_, 0);
    x_RCPPS(&x3_, x15_);
    x_SHUFPS(&x10_, x10_, 0);
    x0_ = x3_;
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x0_, x15_);
    XSTS((R(5)+0x150ull), x4_, 16);
    XSTS((R(5)+0xe0ull), x15_, 16);
    XSTS((R(5)+0x2d0ull), x10_, 16);
    x_SUBPS(&x2_, x0_);
    XSTS((R(5)+0x2c0ull), x9_, 16);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x15_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x0_ = x4_;
    x_DIVPS(&x0_, x15_);
    XSTS((R(5)+0xb0ull), x1_, 16);
    x1_ = x15_;
    XSTS((R(5)+0x2f0ull), x0_, 16);
    x0_ = x15_;
    x_SUBPS(&x0_, x4_);
    x_DIVPS(&x1_, x0_);
    XSTS((R(5)+0x300ull), x1_, 16);
    x1_ = XLD((R(14)+0x18ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x1_, x4_);
    XSTS((R(5)+0x190ull), x1_, 16);
    x1_ = XLDS(0x1f6f340ull, 16);
    x0_ = x1_;
    x_CMPPS(&x0_, x10_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15ba516; }
    goto L_15ba4fc;
L_15ba4fc:
    x_CMPPS(&x1_, x9_, 1);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15ba516; }
    goto L_15ba50e;
L_15ba50e:
    STS8((R(5)+0x1288ull), (uint64_t)(uint8_t)R(0));
    goto L_15ba51d;
L_15ba516:
    STS8((R(5)+0x1288ull), 0x1ull);
    goto L_15ba51d;
L_15ba51d:
    { uint64_t a_ = LD8((R(14)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ba531; }
    goto L_15ba527;
L_15ba527:
    x0_ = XLDS(0x1f70500ull, 16);
    goto L_15ba534;
L_15ba531:
    x_XORPS(&x0_, x0_);
    goto L_15ba534;
L_15ba534:
    { uint64_t a_ = LD8((R(14)+0x109ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XSTS((R(5)+0xc0ull), x0_, 16);
    if (CC_E(&F)) { goto L_15ba550; }
    goto L_15ba546;
L_15ba546:
    x0_ = XLDS(0x1f70500ull, 16);
    goto L_15ba553;
L_15ba550:
    x_XORPS(&x0_, x0_);
    goto L_15ba553;
L_15ba553:
    XSTS((R(5)+0xd0ull), x0_, 16);
    R(3) = (R(5)+0x1020ull);
    R(7) = (uint32_t)(0x3ull);
    goto L_15ba567;
L_15ba567:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15ba56full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(3)+0x1cull);
    R(4) -= 8; STS64(R(4), 0x15ba578ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15ba580ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15ba567; }
    goto L_15ba582;
L_15ba582:
    R(1) = (R(5)+0xe50ull);
    R(4) -= 8; STS64(R(4), 0x15ba58eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xe6cull);
    R(4) -= 8; STS64(R(4), 0x15ba59aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xe88ull);
    R(4) -= 8; STS64(R(4), 0x15ba5a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xea4ull);
    R(4) -= 8; STS64(R(4), 0x15ba5b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xec0ull);
    R(4) -= 8; STS64(R(4), 0x15ba5beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xedcull);
    R(4) -= 8; STS64(R(4), 0x15ba5caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xef8ull);
    R(4) -= 8; STS64(R(4), 0x15ba5d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf14ull);
    R(4) -= 8; STS64(R(4), 0x15ba5e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf30ull);
    R(4) -= 8; STS64(R(4), 0x15ba5eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf4cull);
    R(4) -= 8; STS64(R(4), 0x15ba5faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf68ull);
    R(4) -= 8; STS64(R(4), 0x15ba606ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf84ull);
    R(4) -= 8; STS64(R(4), 0x15ba612ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15bbed3; }
    goto L_15ba61b;
L_15ba61b:
    x0_ = XLDS((R(5)+0xe40ull), 16);
    R(0) = (R(13)+0x380ull);
    R(6) = LDS64((R(5)+0x1280ull));
    R(3) = (uint32_t)(LDS8((R(5)+0x1288ull)));
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLDS((R(5)+0xe30ull), 16);
    XSTS((R(5)+0x50ull), x0_, 16);
    x0_ = XLDS((R(5)+0xe20ull), 16);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLDS((R(5)+0xe00ull), 16);
    XSTS((R(4)+0x1320ull), x6_, 16);
    XSTS((R(5)+0x30ull), x0_, 16);
    x0_ = XLDS((R(5)+0xdf0ull), 16);
    XSTS((R(4)+0x1310ull), x7_, 16);
    XSTS((R(4)+0x12d0ull), x11_, 16);
    x11_ = XLDS((R(5)+0xe10ull), 16);
    XSTS((R(5)+0x40ull), x0_, 16);
    x0_ = XLDS((R(5)+0xde0ull), 16);
    XSTS((R(5)), x0_, 16);
    x0_ = XLDS((R(5)+0xdd0ull), 16);
    XSTS((R(4)+0x12c0ull), x12_, 16);
    XSTS((R(4)+0x12b0ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XSTS((R(5)+0x10ull), x0_, 16);
    x0_ = XLDS((R(5)+0xdc0ull), 16);
    XSTS((R(4)+0x12a0ull), x14_, 16);
    x14_ = XLDS(0x1f70010ull, 16);
    XSTS((R(5)+0x20ull), x0_, 16);
    XSTS((R(4)+0x70ull), x11_, 16);
    goto L_15ba6e0;
L_15ba6e0:
    R(8) = R(15);
    R(2) = (R(4)+0x30ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x15ba6f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(15);
    R(1) = (R(5)+0x210ull);
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x15ba702ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70380ull, 16);
    R(2) = (R(5)+0x1b0ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x200ull);
    XSTS((R(5)+0x1b0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ba72bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(5)+0x1298ull));
    R(9) = (R(5)+0x200ull);
    R(8) = (R(5)+0x210ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x15ba74aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(15);
    R(2) = (R(5)+0x1160ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x15ba75cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PSHUFD(&x0_, XLD((R(12)+0x20ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(12)+0x30ull), 16), 0);
    x_PSHUFD(&x7_, XLD((R(12)+0x20ull), 16), 85);
    x_MULPS(&x7_, XLD((R(0)+0x20ull), 16));
    x6_ = XLD((R(0)+0x20ull), 16);
    x_PSHUFD(&x2_, XLD((R(12)+0x10ull), 16), 0);
    x_MULPS(&x2_, XLD((R(0)+0x10ull), 16));
    x5_ = XLD((R(0)+0x20ull), 16);
    x_PSHUFD(&x3_, XLD((R(12)), 16), 0);
    x_MULPS(&x3_, XLD((R(0)), 16));
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x0_, XLD((R(12)+0x30ull), 16), 85);
    x_ADDPS(&x7_, x0_);
    x_PSHUFD(&x0_, XLD((R(12)+0x20ull), 16), 170);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(12)+0x10ull), 16), 85);
    x_MULPS(&x1_, XLD((R(0)+0x10ull), 16));
    x_ADDPS(&x6_, x2_);
    x_PSHUFD(&x2_, XLD((R(12)), 16), 85);
    x_MULPS(&x2_, XLD((R(0)), 16));
    x_ADDPS(&x7_, x1_);
    x_PSHUFD(&x1_, XLD((R(12)+0x30ull), 16), 170);
    x_ADDPS(&x5_, x1_);
    x_ADDPS(&x6_, x3_);
    x_PSHUFD(&x3_, XLD((R(12)), 16), 170);
    x_MULPS(&x3_, XLD((R(0)), 16));
    x_ADDPS(&x7_, x2_);
    x_PSHUFD(&x2_, XLD((R(12)+0x10ull), 16), 170);
    x_MULPS(&x2_, XLD((R(0)+0x10ull), 16));
    XSTS((R(5)+0xffffffffffffffe0ull), x6_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x7_, 16);
    x_ADDPS(&x5_, x2_);
    x_ADDPS(&x5_, x3_);
    XSTS((R(5)+0xffffffffffffffd0ull), x5_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15babd7; }
    goto L_15ba80f;
L_15ba80f:
    x0_ = XLDS(0x1f70030ull, 16);
    R(2) = (R(5)+0x2e0ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x8a0ull);
    XSTS((R(5)+0x2e0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ba838ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70390ull, 16);
    R(2) = (R(5)+0x1a0ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x8c0ull);
    x7_ = XLD((R(0)), 16);
    x_SUBPS(&x7_, XLDS(0x1f6f6c0ull, 16));
    XSTS((R(5)+0x1a0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ba86bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS(0x1f6f530ull, 16);
    x8_ = x9_;
    x13_ = XLDS(0x1f6ffe0ull, 16);
    x4_ = x12_;
    x15_ = XLDS(0x1f6f590ull, 16);
    x0_ = XLD((R(0)), 16);
    x3_ = x15_;
    x_SUBPS(&x0_, XLDS(0x1f6f6c0ull, 16));
    x9_ = XLDS(0x1f6fd80ull, 16);
    x11_ = XLDS(0x1f6fbf0ull, 16);
    x14_ = XLDS(0x1f6fd00ull, 16);
    x6_ = XLDS(0x1f70120ull, 16);
    x_MULPS(&x0_, x10_);
    x10_ = XLDS(0x1f702a0ull, 16);
    x_MULPS(&x8_, x7_);
    x7_ = XLDS(0x1f702d0ull, 16);
    x_MULPS(&x4_, x0_);
    x5_ = x7_;
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x13_);
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x5_, x1_);
    x_ADDPS(&x0_, x11_);
    x_ADDPS(&x5_, x9_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x2_, x14_);
    x_ADDPS(&x5_, x2_);
    x2_ = x6_;
    x_ADDPS(&x2_, x4_);
    x4_ = x12_;
    x_MULPS(&x5_, x3_);
    x3_ = x15_;
    x_CVTPS2DQ(&x0_, x2_);
    XSTS((R(5)+0xffffffffffffff80ull), x5_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x13_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x7_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x2_, x9_);
    x_ADDPS(&x0_, x11_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, x3_);
    XSTS((R(4)+0x70ull), x2_, 16);
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_MULPS(&x12_, x8_);
    x_CVTDQ2PS(&x1_, x0_);
    x3_ = x15_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x13_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x7_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x2_, x9_);
    x_ADDPS(&x0_, x11_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, x3_);
    x3_ = x15_;
    XSTS((R(4)+0x60ull), x2_, 16);
    x2_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x6_, x12_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x13_);
    x_SUBPS(&x3_, x2_);
    x2_ = x12_;
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x5_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x5_, x7_);
    x_ADDPS(&x0_, x11_);
    x_ADDPS(&x5_, x9_);
    x_MULPS(&x5_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x5_, x0_);
    x_CVTPS2DQ(&x0_, x12_);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x5_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x5_, x3_);
    x3_ = x15_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x13_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x4_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x4_, x7_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x4_, x9_);
    x_ADDPS(&x0_, x11_);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x4_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x4_, x3_);
    x_SUBPS(&x6_, x1_);
    x_ANDPS(&x6_, x13_);
    x_SUBPS(&x15_, x6_);
    x0_ = x15_;
    x_MULPS(&x0_, x15_);
    x1_ = x0_;
    x2_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x7_);
    x3_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x_ADDPS(&x2_, x9_);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x9_ = x5_;
    x_MULPS(&x0_, x10_);
    x6_ = x3_;
    x_MULPS(&x6_, x5_);
    x10_ = x5_;
    x_MULPS(&x2_, x1_);
    x8_ = x4_;
    x_ADDPS(&x0_, x11_);
    x_MULPS(&x1_, x1_);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x13_ = x4_;
    x_MULPS(&x13_, x3_);
    x12_ = x11_;
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x14_);
    x14_ = XLDS(0x1f70010ull, 16);
    x0_ = x7_;
    x_MULPS(&x8_, x11_);
    x_XORPS(&x12_, x14_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x9_, x11_);
    x1_ = x4_;
    XSTS((R(5)+0xffffffffffffff80ull), x6_, 16);
    x_MULPS(&x1_, x7_);
    x_XORPS(&x4_, x14_);
    x_MULPS(&x2_, x15_);
    x15_ = x3_;
    x_MULPS(&x8_, x5_);
    x_MULPS(&x10_, x4_);
    x4_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x15_, x2_);
    x_MULPS(&x9_, x2_);
    x_SUBPS(&x8_, x0_);
    XSTS((R(5)+0x30ull), x13_, 16);
    x0_ = x7_;
    XSTS((R(5)+0x10ull), x15_, 16);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x7_, x3_);
    x_ADDPS(&x9_, x1_);
    x_MULPS(&x11_, x1_);
    x1_ = x4_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x5_);
    x5_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_ADDPS(&x10_, x0_);
    x_MULPS(&x1_, x9_);
    x3_ = x5_;
    XSTS((R(4)+0x60ull), x7_, 16);
    x_ADDPS(&x11_, x2_);
    x_MULPS(&x3_, x6_);
    x6_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x2_ = x5_;
    x0_ = x6_;
    x_MULPS(&x5_, x7_);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x2_, x12_);
    XSTS((R(5)+0x20ull), x9_, 16);
    x_ADDPS(&x3_, x0_);
    XSTS((R(5)+0x40ull), x8_, 16);
    x0_ = x6_;
    XSTS((R(5)+0x50ull), x12_, 16);
    x_MULPS(&x6_, x11_);
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x3_, x1_);
    XSTS((R(5)), x10_, 16);
    x1_ = x4_;
    XSTS((R(4)+0x70ull), x11_, 16);
    x_ADDPS(&x5_, x6_);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x4_, x10_);
    x6_ = x3_;
    XSTS((R(5)+0xffffffffffffffe0ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x5_, x4_);
    x7_ = x2_;
    XSTS((R(5)+0xffffffffffffffd0ull), x5_, 16);
    x15_ = XLDS((R(5)+0xe0ull), 16);
    x_XORPS(&x13_, x13_);
    XSTS((R(5)+0xfffffffffffffff0ull), x2_, 16);
    x_XORPS(&x8_, x8_);
    goto L_15babd7;
L_15babd7:
    x2_ = x5_;
    XSTS((R(5)+0x220ull), x5_, 16);
    x_MULPS(&x2_, x5_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x6_;
    x_MULPS(&x1_, x6_);
    x12_ = x6_;
    x_XORPS(&x12_, x14_);
    XSTS((R(5)+0x80ull), x13_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0x90ull), x6_, 16);
    x9_ = x5_;
    XSTS((R(5)+0xa0ull), x7_, 16);
    x10_ = x13_;
    XSTS((R(5)+0x70ull), x5_, 16);
    x_ADDPS(&x2_, x1_);
    x_SQRTPS(&x14_, x2_);
    x0_ = x14_;
    x_MINPS(&x0_, x15_);
    x_CMPPS(&x15_, x14_, 1);
    x_MULPS(&x0_, XLDS((R(5)+0xb0ull), 16));
    x_SUBPS(&x0_, XLDS((R(5)+0x2f0ull), 16));
    x_MULPS(&x0_, XLDS((R(5)+0x300ull), 16));
    x_MAXPS(&x0_, x13_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = x14_;
    x_CMPPS(&x0_, XLDS((R(5)+0x150ull), 16), 1);
    x_POR(&x15_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x15_));
    XSTS((R(5)+0x280ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15bbe61; }
    goto L_15bac75;
L_15bac75:
    x0_ = XLD((R(14)+0x34ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15baca3; }
    goto L_15bac81;
L_15bac81:
    if (CC_NE(&F)) { goto L_15baca3; }
    goto L_15bac83;
L_15bac83:
    x0_ = XLD((R(14)+0x54ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15baca3; }
    goto L_15bac8f;
L_15bac8f:
    if (CC_NE(&F)) { goto L_15baca3; }
    goto L_15bac91;
L_15bac91:
    x0_ = XLD((R(14)+0x74ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15baca3; }
    goto L_15bac9d;
L_15bac9d:
    if (CC_E(&F)) { goto L_15bae5b; }
    goto L_15baca3;
L_15baca3:
    x0_ = XLDS(0x1f6fee0ull, 16);
    R(2) = (R(5)+0x160ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x370ull);
    XSTS((R(5)+0x160ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bacccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b9480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x390ull);
    R(2) = (R(14)+0x68ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0x1090ull);
    R(1) = (R(5)+0x560ull);
    R(4) -= 8; STS64(R(4), 0x15bacf4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = R(0);
    R(2) = (R(14)+0x48ull);
    R(0) = (R(5)+0x380ull);
    R(9) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0x1058ull);
    R(1) = (R(5)+0x570ull);
    R(4) -= 8; STS64(R(4), 0x15bad1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = R(0);
    R(2) = (R(14)+0x28ull);
    R(0) = (R(5)+0x370ull);
    R(9) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0x1020ull);
    R(1) = (R(5)+0x580ull);
    R(4) -= 8; STS64(R(4), 0x15bad4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PSHUFD(&x1_, x13_, 170);
    x3_ = x15_;
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x6_ = x3_;
    x_PSHUFD(&x2_, x13_, 85);
    x_ANDNPS(&x6_, XLD((R(7)), 16));
    x0_ = x3_;
    R(7) = LDS64((R(5)+0x1290ull));
    x_ANDPS(&x0_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 0);
    x_ORPS(&x6_, x0_);
    x0_ = x3_;
    x_PSHUFD(&x8_, x13_, 0);
    x_ANDNPS(&x0_, XLD((R(3)), 16));
    x_ANDPS(&x8_, x3_);
    x7_ = x3_;
    x4_ = x6_;
    x_ANDNPS(&x3_, XLD((R(0)), 16));
    x_ANDPS(&x7_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 0);
    x_ORPS(&x7_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 0);
    x_ORPS(&x8_, x3_);
    x_MULPS(&x1_, x7_);
    x3_ = x7_;
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 85);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_ADDPS(&x4_, x1_);
    x_MULPS(&x2_, x8_);
    x_PSHUFD(&x1_, XLD((R(6)+0x20ull), 16), 85);
    x_MULPS(&x0_, x1_);
    x1_ = x8_;
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 85);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 170);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 170);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x8_, x2_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x20ull), 16), 170);
    x_MULPS(&x6_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x1_, XLD((R(7)), 16));
    x_ADDPS(&x7_, x6_);
    x_MULPS(&x4_, x1_);
    x0_ = x1_;
    x_ADDPS(&x7_, x8_);
    XSTS((R(5)+0x3a0ull), x4_, 16);
    x_MULPS(&x0_, x3_);
    R(1) = (R(13)+0x60ull);
    R(8) = (R(5)+0x3a0ull);
    R(2) = R(15);
    x_MULPS(&x1_, x7_);
    XSTS((R(5)+0x3b0ull), x0_, 16);
    XSTS((R(5)+0x3c0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15bae42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_XORPS(&x8_, x8_);
    x6_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x7_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    R(3) = (uint32_t)(LDS8((R(5)+0x1288ull)));
    goto L_15bae62;
L_15bae5b:
    R(7) = LDS64((R(5)+0x1290ull));
    goto L_15bae62;
L_15bae62:
    x0_ = XLD((R(14)+0x94ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15bae77; }
    goto L_15bae71;
L_15bae71:
    if (CC_E(&F)) { goto L_15bb102; }
    goto L_15bae77;
L_15bae77:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15baeca; }
    goto L_15bae7b;
L_15bae7b:
    x3_ = x5_;
    x2_ = x5_;
    x_MULPS(&x3_, XLDS((R(5)), 16));
    x0_ = x7_;
    x_MULPS(&x0_, XLDS((R(5)+0x10ull), 16));
    x1_ = x6_;
    x_MULPS(&x1_, XLDS((R(5)+0x20ull), 16));
    x_MULPS(&x5_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x2_, x11_);
    x0_ = x7_;
    x_MULPS(&x7_, XLDS((R(5)+0x50ull), 16));
    x_MULPS(&x0_, XLDS((R(5)+0x30ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = x6_;
    x_MULPS(&x6_, XLDS((R(5)+0xffffffffffffff80ull), 16));
    x_ADDPS(&x5_, x7_);
    x_MULPS(&x1_, XLDS((R(5)+0x40ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x5_, x6_);
    x6_ = x3_;
    x_ADDPS(&x2_, x1_);
    x7_ = x2_;
    goto L_15baeca;
L_15baeca:
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 0);
    R(2) = (R(5)+0x170ull);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 0);
    R(1) = (R(5)+0x180ull);
    x_PSHUFD(&x2_, XLD((R(6)+0x20ull), 16), 0);
    x4_ = x7_;
    x11_ = XLDS(0x1f6f270ull, 16);
    x3_ = x7_;
    x_MULPS(&x4_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x20ull), 16), 85);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 85);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 85);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x6_, x2_);
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 170);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 170);
    x_MULPS(&x7_, x1_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x2_ = x3_;
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x5_, x7_);
    x_ADDPS(&x5_, x6_);
    x6_ = XLDS(0x1f6fb80ull, 16);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_CMPPS(&x11_, x2_, 1);
    x_MULPS(&x1_, x0_);
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x9_ = x11_;
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x6_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x6_, x0_);
    x0_ = x6_;
    x1_ = x6_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x6_, x5_);
    x_MULPS(&x1_, x4_);
    x_ANDPS(&x9_, x0_);
    x0_ = XLDS(0x1f703a0ull, 16);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    x_ANDPS(&x6_, x11_);
    XSTS((R(5)+0x170ull), x0_, 16);
    x_ANDPS(&x11_, x1_);
    R(4) -= 8; STS64(R(4), 0x15bafe0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x180ull);
    R(2) = (R(14)+0x88ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xe50ull);
    R(1) = (R(5)+0x5f0ull);
    R(4) -= 8; STS64(R(4), 0x15bb00bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS(0x1f70010ull, 16);
    x10_ = x15_;
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    x0_ = XLD((R(0)), 16);
    x_XORPS(&x0_, x3_);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_MULPS(&x0_, XLD((R(7)), 16));
    x_MULPS(&x0_, XLDS(0x1f6fcb0ull, 16));
    R(2) = (R(5)+0x3d0ull);
    R(8) = R(15);
    R(1) = (R(13)+0x60ull);
    x_CMPPS(&x14_, XLDS((R(5)+0x190ull), 16), 1);
    { XMM t_ = x14_; x_PSRAD(&t_, immx(31)); x14_ = t_; }
    x1_ = x6_;
    x_XORPS(&x1_, x3_);
    x7_ = x14_;
    x_ANDNPS(&x10_, x0_);
    x_ANDNPS(&x7_, x6_);
    x0_ = x14_;
    x2_ = x9_;
    x_ANDPS(&x0_, x1_);
    x_XORPS(&x2_, x3_);
    x_ORPS(&x7_, x0_);
    x6_ = x14_;
    x0_ = x14_;
    x_ANDPS(&x6_, x2_);
    x_ANDNPS(&x0_, x9_);
    x8_ = x11_;
    x_XORPS(&x8_, x3_);
    x_ORPS(&x6_, x0_);
    x_ANDPS(&x8_, x14_);
    x_ANDNPS(&x14_, x11_);
    x_ORPS(&x8_, x14_);
    R(4) -= 8; STS64(R(4), 0x15bb09cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x10_;
    R(8) = (R(5)+0x400ull);
    x0_ = x10_;
    x_MULPS(&x1_, x8_);
    R(1) = (R(13)+0x60ull);
    R(2) = R(15);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x10_, x7_);
    x_ADDPS(&x1_, XLDS((R(5)+0x3d0ull), 16));
    x_ADDPS(&x0_, XLDS((R(5)+0x3e0ull), 16));
    x_ADDPS(&x10_, XLDS((R(5)+0x3f0ull), 16));
    XSTS((R(5)+0x400ull), x1_, 16);
    XSTS((R(5)+0x410ull), x0_, 16);
    XSTS((R(5)+0x420ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x15bb0eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(5)+0x220ull), 16);
    x_XORPS(&x8_, x8_);
    x10_ = XLDS((R(5)+0x80ull), 16);
    goto L_15bb102;
L_15bb102:
    x0_ = XLD((R(14)+0xb4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15bb117; }
    goto L_15bb111;
L_15bb111:
    if (CC_E(&F)) { goto L_15bb3d1; }
    goto L_15bb117;
L_15bb117:
    x0_ = XLD((R(14)+0xd4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15bb12c; }
    goto L_15bb126;
L_15bb126:
    if (CC_E(&F)) { goto L_15bb3d1; }
    goto L_15bb12c;
L_15bb12c:
    x0_ = XLDS(0x1f70230ull, 16);
    R(2) = (R(5)+0x1c0ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x1d0ull);
    XSTS((R(5)+0x1c0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bb155ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x1d0ull);
    R(2) = (R(14)+0xa8ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xe88ull);
    R(1) = (R(5)+0x630ull);
    R(4) -= 8; STS64(R(4), 0x15bb180ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70060ull, 16);
    R(2) = (R(5)+0x1e0ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x1f0ull);
    x8_ = XLD((R(0)), 16);
    x_MULPS(&x8_, XLDS((R(4)+0x50ull), 16));
    XSTS((R(5)+0x1e0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bb1b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x1f0ull);
    R(2) = (R(14)+0xc8ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xec0ull);
    R(1) = (R(5)+0x640ull);
    R(4) -= 8; STS64(R(4), 0x15bb1deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS8((R(5)+0x1288ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x11_ = x15_;
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_ANDNPS(&x11_, x0_);
    if (CC_E(&F)) { goto L_15bb25b; }
    goto L_15bb1fe;
L_15bb1fe:
    x3_ = x12_;
    x2_ = x12_;
    x_MULPS(&x3_, XLDS((R(5)), 16));
    x0_ = x10_;
    x_MULPS(&x0_, XLDS((R(5)+0x10ull), 16));
    x1_ = x9_;
    x_MULPS(&x1_, XLDS((R(5)+0x20ull), 16));
    x_MULPS(&x2_, XLDS((R(4)+0x70ull), 16));
    x_MULPS(&x12_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x10_;
    x_MULPS(&x10_, XLDS((R(5)+0x50ull), 16));
    x_MULPS(&x0_, XLDS((R(5)+0x30ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = x9_;
    x_MULPS(&x9_, XLDS((R(5)+0xffffffffffffff80ull), 16));
    x_ADDPS(&x12_, x10_);
    x_MULPS(&x1_, XLDS((R(5)+0x40ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x12_, x9_);
    x9_ = x3_;
    x_ADDPS(&x2_, x1_);
    x10_ = x2_;
    goto L_15bb25b;
L_15bb25b:
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 0);
    R(2) = (R(5)+0x430ull);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 0);
    R(1) = (R(13)+0x60ull);
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 0);
    x7_ = x12_;
    x_PSHUFD(&x6_, XLD((R(6)+0x20ull), 16), 85);
    R(8) = R(15);
    x_PSHUFD(&x5_, XLD((R(6)+0x20ull), 16), 170);
    x4_ = XLDS(0x1f6f270ull, 16);
    x_MULPS(&x7_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x1_, x10_);
    x_MULPS(&x6_, x12_);
    x_MULPS(&x5_, x12_);
    x_ADDPS(&x7_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 85);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x7_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 85);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x6_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 170);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 170);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x1_, x9_);
    x0_ = x6_;
    x_ADDPS(&x5_, x1_);
    x_MULPS(&x0_, x6_);
    x1_ = x7_;
    x_MULPS(&x1_, x7_);
    x3_ = x5_;
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x3_);
    x_CMPPS(&x4_, x3_, 1);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x3_, x1_);
    x_SUBPS(&x2_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_MULPS(&x7_, x2_);
    x1_ = x2_;
    x_MULPS(&x1_, x6_);
    x6_ = x8_;
    x_MULPS(&x5_, x2_);
    x2_ = x4_;
    x_ANDPS(&x4_, x7_);
    x7_ = x8_;
    x_ANDPS(&x0_, x1_);
    x_MULPS(&x6_, x4_);
    x_ANDPS(&x2_, x5_);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x8_, x2_);
    R(4) -= 8; STS64(R(4), 0x15bb363ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SUBPS(&x6_, XLDS((R(5)+0x430ull), 16));
    x2_ = XLDS(0x1f6fcb0ull, 16);
    x1_ = x11_;
    x_MULPS(&x2_, XLD((R(7)), 16));
    x3_ = x11_;
    x_SUBPS(&x7_, XLDS((R(5)+0x440ull), 16));
    x_SUBPS(&x8_, XLDS((R(5)+0x450ull), 16));
    x_MULPS(&x1_, x6_);
    x0_ = x2_;
    x_MULPS(&x3_, x7_);
    x_MULPS(&x0_, x1_);
    x1_ = x2_;
    x_MULPS(&x8_, x11_);
    x_MULPS(&x1_, x3_);
    XSTS((R(5)+0x460ull), x0_, 16);
    x_MULPS(&x2_, x8_);
    R(8) = (R(5)+0x460ull);
    R(2) = R(15);
    R(1) = (R(13)+0x60ull);
    XSTS((R(5)+0x470ull), x1_, 16);
    XSTS((R(5)+0x480ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x15bb3cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x8_, x8_);
    goto L_15bb3d1;
L_15bb3d1:
    { uint64_t a_ = LD64((R(14)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15bbc24; }
    goto L_15bb3df;
L_15bb3df:
    x0_ = XLD((R(14)+0x13cull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_15bbc24; }
    goto L_15bb3f2;
L_15bb3f2:
    x8_ = XLDS(0x1f6f6c0ull, 16);
    x_XORPS(&x7_, x7_);
    R(0) = (uint32_t)(LD32((R(14)+0x178ull)));
    x3_ = x8_;
    x_MULPS(&x3_, XLDS((R(5)+0xb0ull), 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(LD32((R(14)+0x178ull)));
    x2_ = x8_;
    R(1) = (uint32_t)((uint32_t)x7_.q[0]);
    x4_ = x8_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x10_ = t_; }
    x0_ = x3_;
    x_PSHUFD(&x10_, x10_, 0);
    x_MULPS(&x0_, XLDS((R(5)+0x90ull), 16));
    x1_ = x3_;
    x_MULPS(&x1_, XLDS((R(5)+0xa0ull), 16));
    x_MULPS(&x3_, XLDS((R(5)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(14)+0x178ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDPS(&x4_, x1_);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x8_, x3_);
    x_MULPS(&x0_, x2_);
    x_CVTTPS2DQ(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x0_, x0_, 12);
    x1_ = x3_;
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x1_, x1_, 8);
    if (CC_G(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    x_PUNPCKLDQ(&x2_, x1_);
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)(LD32((R(14)+0x17cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x9_ = t_; }
    x_PUNPCKLDQ(&x9_, x0_);
    x0_ = XLD((R(14)+0x17cull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x5_ = t_; }
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x4_);
    x_PUNPCKLQDQ(&x9_, x2_);
    x_PSHUFD(&x5_, x5_, 0);
    x_CVTTPS2DQ(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x0_, x0_, 12);
    x1_ = x2_;
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x1_, x1_, 8);
    if (CC_G(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(11) = (uint32_t)(LD32((R(14)+0x17cull)));
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x2_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x1_, x1_, 4);
    R(1) = (uint32_t)((uint32_t)x7_.q[0]);
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    x_PUNPCKLQDQ(&x3_, x2_);
    R(1) = (uint32_t)((uint32_t)x5_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    x_PUNPCKLDQ(&x2_, x1_);
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)(LD32((R(14)+0x180ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x6_ = t_; }
    x_PUNPCKLDQ(&x6_, x0_);
    x0_ = XLD((R(14)+0x180ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x8_);
    x_PUNPCKLQDQ(&x6_, x2_);
    x_PSHUFD(&x4_, x4_, 0);
    x_CVTTPS2DQ(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x0_, x0_, 12);
    x1_ = x2_;
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    x_PSRLDQ(&x1_, x1_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    if (CC_G(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint32_t)x7_.q[0]);
    x_XORPS(&x0_, x0_);
    x1_ = x2_;
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    x_PSRLDQ(&x1_, x1_, 4);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = x4_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    x_PUNPCKLQDQ(&x3_, x2_);
    x_PSRLDQ(&x0_, x0_, 8);
    x1_ = x3_;
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x1_, x1_, 8);
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    if (CC_L(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    x_PUNPCKLDQ(&x2_, x1_);
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x0_ = x3_;
    x1_ = x3_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x3_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x_PSRLDQ(&x1_, x1_, 4);
    R(1) = (uint32_t)((uint32_t)x1_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    x_PUNPCKLDQ(&x4_, x0_);
    x0_ = x10_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x_PUNPCKLQDQ(&x4_, x2_);
    R(1) = (uint32_t)((uint32_t)x10_.q[0]);
    x1_ = x9_;
    x_PSRLDQ(&x1_, x1_, 12);
    x0_ = x10_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x10_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x9_;
    x_PSRLDQ(&x1_, x1_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x9_;
    x_PSRLDQ(&x1_, x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    x_PUNPCKLDQ(&x2_, x1_);
    R(0) = (uint32_t)((uint32_t)x9_.q[0]);
    x1_ = x6_;
    x_PSRLDQ(&x1_, x1_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    R(2) = (uint32_t)((uint32_t)x1_.q[0]);
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x5_ = t_; }
    x_PUNPCKLDQ(&x5_, x0_);
    x0_ = x6_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x6_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    x_PUNPCKLQDQ(&x5_, x2_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    R(0) = (uint32_t)((uint32_t)x6_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = x4_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    x_PUNPCKLQDQ(&x3_, x2_);
    x_PSRLDQ(&x0_, x0_, 8);
    x_PADDD(&x5_, x3_);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x_PADDD(&x5_, x3_);
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x158ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)+R(1)*8), 4);
    R(2) = (R(5)+0x230ull);
    XSTS((R(5)+0x90ull), x0_, 16);
    x0_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    XSTS((R(5)+0x70ull), x0_, 16);
    x0_ = XLD((R(0)+R(1)*8+0x8ull), 4);
    XSTS((R(5)+0xa0ull), x0_, 16);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 8);
    x_PSRLDQ(&x5_, x5_, 12);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x158ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x14_ = XLD((R(0)+R(1)*8), 4);
    x8_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    x11_ = XLD((R(0)+R(1)*8+0x8ull), 4);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = XLDS(0x1f6f260ull, 16);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x158ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x13_ = XLD((R(0)+R(1)*8), 4);
    x7_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    x10_ = XLD((R(0)+R(1)*8+0x8ull), 4);
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x158ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x12_ = XLD((R(0)+R(1)*8), 4);
    x6_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    x9_ = XLD((R(0)+R(1)*8+0x8ull), 4);
    R(1) = (R(5)+0x240ull);
    XSTS((R(5)+0x230ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bba06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x240ull);
    R(2) = (R(14)+0x110ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xef8ull);
    R(1) = (R(5)+0x270ull);
    R(4) -= 8; STS64(R(4), 0x15bba31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6f240ull, 16);
    R(2) = (R(5)+0x250ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0xfa0ull);
    XSTS((R(5)+0x250ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bba5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b43d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x750ull);
    R(1) = (R(5)+0xfa0ull);
    R(4) -= 8; STS64(R(4), 0x15bba6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b42e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(5)+0x260ull);
    R(4) -= 8; STS64(R(4), 0x15bba7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x260ull);
    R(2) = (R(14)+0x130ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xf30ull);
    R(1) = (R(5)+0x760ull);
    R(4) -= 8; STS64(R(4), 0x15bbaa7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(5)+0x70ull), 16);
    x1_ = x15_;
    x_PSHUFD(&x15_, XLD((R(6)+0x10ull), 16), 0);
    x_SHUFPS(&x3_, x3_, 225);
    x0_ = XLD((R(0)), 16);
    memcpy(&x3_, &x8_, 4);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x7_, 4);
    x_MULPS(&x0_, XLD((R(7)), 16));
    x_SHUFPS(&x3_, x3_, 39);
    x_MULPS(&x0_, XLDS(0x1f6fcb0ull, 16));
    x_ANDNPS(&x1_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 0);
    XSTS((R(5)+0x80ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 0);
    x2_ = XLDS((R(5)+0xa0ull), 16);
    R(2) = (R(5)+0x1100ull);
    x4_ = XLDS((R(5)+0x90ull), 16);
    R(1) = (R(13)+0x60ull);
    x_PSHUFD(&x7_, XLD((R(6)+0x10ull), 16), 85);
    memcpy(&x3_, &x6_, 4);
    x_PSHUFD(&x6_, XLD((R(6)+0x20ull), 16), 170);
    R(8) = R(15);
    x_SHUFPS(&x2_, x2_, 225);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x2_, &x11_, 4);
    memcpy(&x4_, &x14_, 4);
    x_SHUFPS(&x2_, x2_, 198);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x2_, &x10_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    memcpy(&x4_, &x13_, 4);
    x_MULPS(&x15_, x3_);
    x_MULPS(&x7_, x3_);
    x_SHUFPS(&x2_, x2_, 39);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x2_, &x9_, 4);
    x_SHUFPS(&x2_, x2_, 57);
    memcpy(&x4_, &x12_, 4);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x4_, x4_, 57);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x15_, x0_);
    x_MULPS(&x6_, x2_);
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 85);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x15_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 85);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x7_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 170);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x7_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 170);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, x4_);
    x0_ = XLDS((R(5)+0x270ull), 16);
    x_MULPS(&x15_, x0_);
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x6_, x0_);
    R(4) -= 8; STS64(R(4), 0x15bbbc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(5)+0x80ull), 16);
    R(8) = (R(5)+0x490ull);
    R(2) = R(15);
    R(1) = (R(13)+0x60ull);
    x_SUBPS(&x6_, XLD((R(0)+0x20ull), 16));
    x_SUBPS(&x7_, XLD((R(0)+0x10ull), 16));
    x_SUBPS(&x15_, XLD((R(0)), 16));
    x_MULPS(&x6_, x1_);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x15_, x1_);
    x_ADDPS(&x6_, XLD((R(0)+0x20ull), 16));
    x_ADDPS(&x7_, XLD((R(0)+0x10ull), 16));
    x_ADDPS(&x15_, XLD((R(0)), 16));
    XSTS((R(5)+0x4b0ull), x6_, 16);
    XSTS((R(5)+0x4a0ull), x7_, 16);
    XSTS((R(5)+0x490ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x15bbc14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS((R(5)+0x280ull), 16);
    x_XORPS(&x13_, x13_);
    x_XORPS(&x8_, x8_);
    goto L_15bbc24;
L_15bbc24:
    x0_ = XLD((R(14)+0xf4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15bbc39; }
    goto L_15bbc33;
L_15bbc33:
    if (CC_E(&F)) { goto L_15bbe5a; }
    goto L_15bbc39;
L_15bbc39:
    x0_ = XLDS(0x1f6ff40ull, 16);
    R(2) = (R(5)+0x290ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0xfe0ull);
    XSTS((R(5)+0x290ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bbc62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b43d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x7a0ull);
    R(1) = (R(5)+0xfe0ull);
    R(4) -= 8; STS64(R(4), 0x15bbc75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b42e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(5)+0x2a0ull);
    R(4) -= 8; STS64(R(4), 0x15bbc84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x2a0ull);
    R(2) = (R(14)+0xe8ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xf68ull);
    R(1) = (R(5)+0x2b0ull);
    R(4) -= 8; STS64(R(4), 0x15bbcafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(13)+0xc0ull);
    R(8) = R(15);
    R(2) = (R(5)+0x120ull);
    R(4) -= 8; STS64(R(4), 0x15bbcc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(15);
    R(2) = (R(5)+0x1130ull);
    R(1) = (R(13)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x15bbcd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(5)+0x120ull), 16);
    R(2) = (R(5)+0x60ull);
    R(3) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(8) = R(15);
    R(1) = R(3);
    x_ADDPS(&x9_, XLD((R(0)), 16));
    x11_ = XLD((R(0)+0x20ull), 16);
    x_ADDPS(&x11_, XLDS((R(5)+0x140ull), 16));
    x10_ = XLD((R(0)+0x10ull), 16);
    x_ADDPS(&x10_, XLDS((R(5)+0x130ull), 16));
    x1_ = x9_;
    x_MULPS(&x1_, x9_);
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x8_ = x10_;
    x_MULPS(&x8_, x10_);
    x_ADDPS(&x8_, x0_);
    x_ADDPS(&x8_, x1_);
    R(4) -= 8; STS64(R(4), 0x15bbd31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(13)+0x7d4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x12_ = XLDS((R(5)+0x60ull), 16);
    if (CC_E(&F)) { goto L_15bbd59; }
    goto L_15bbd40;
L_15bbd40:
    R(0) = LD64((R(3)+0x40ull));
    x0_ = XLD((R(0)+R(15)*4), 16);
    R(0) = LD64((R(3)+0x20ull));
    x1_ = XLD((R(0)+R(15)*4), 16);
    x_MAXPS(&x1_, x0_);
    x_MAXPS(&x12_, x1_);
    goto L_15bbd59;
L_15bbd59:
    x_MULPS(&x12_, XLDS(0x1f6f6c0ull, 16));
    R(8) = (R(5)+0x4c0ull);
    R(1) = (R(13)+0x60ull);
    R(0) = LDS64((R(5)+0x1290ull));
    x2_ = XLDS(0x1f6fb90ull, 16);
    R(2) = R(15);
    x0_ = XLDS((R(5)+0xc0ull), 16);
    x3_ = XLDS((R(5)+0xd0ull), 16);
    x7_ = XLDS(0x1f6f2b0ull, 16);
    x_SQRTPS(&x5_, x8_);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_MULPS(&x2_, x12_);
    x_CMPPS(&x7_, x5_, 1);
    x_DIVPS(&x9_, x5_);
    x_MULPS(&x2_, x12_);
    x_DIVPS(&x10_, x5_);
    x_ANDPS(&x2_, x0_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_ANDNPS(&x0_, XLDS(0x1f6f970ull, 16));
    x4_ = x7_;
    x_ORPS(&x2_, x0_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MULPS(&x2_, XLDS((R(5)+0x2b0ull), 16));
    x6_ = x7_;
    x_DIVPS(&x11_, x5_);
    { XMM t_ = x15_; x_PSRAD(&t_, immx(31)); x15_ = t_; }
    x0_ = x3_;
    x_ANDNPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_ANDPS(&x8_, x3_);
    x_ORPS(&x0_, x8_);
    XSTS((R(5)+0x60ull), x12_, 16);
    x_MULPS(&x2_, x0_);
    x_ANDPS(&x4_, x10_);
    x0_ = x13_;
    x_ANDPS(&x6_, x11_);
    x_ANDPS(&x7_, x9_);
    x_ANDNPS(&x15_, x2_);
    x_MULPS(&x15_, XLDS((R(4)+0x50ull), 16));
    x_MULPS(&x15_, XLD((R(0)), 16));
    x_SUBPS(&x5_, x15_);
    x_MAXPS(&x0_, x5_);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x6_, x0_);
    x_SUBPS(&x7_, XLDS((R(5)+0x120ull), 16));
    x_SUBPS(&x4_, XLDS((R(5)+0x130ull), 16));
    x_SUBPS(&x6_, XLDS((R(5)+0x140ull), 16));
    XSTS((R(5)+0x4c0ull), x7_, 16);
    XSTS((R(5)+0x4d0ull), x4_, 16);
    XSTS((R(5)+0x4e0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15bbe56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x8_, x8_);
    goto L_15bbe5a;
L_15bbe5a:
    R(3) = (uint32_t)(LDS8((R(5)+0x1288ull)));
    goto L_15bbe61;
L_15bbe61:
    x11_ = XLDS((R(4)+0x70ull), 16);
    R(0) = (R(13)+0x380ull);
    x14_ = XLDS(0x1f70010ull, 16);
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x15_ = XLDS((R(5)+0xe0ull), 16);
    x9_ = XLDS((R(5)+0x2c0ull), 16);
    x10_ = XLDS((R(5)+0x2d0ull), 16);
    { uint64_t a_ = R(15), b_ = LDS64((R(5)+0x1270ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15bbe99ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15ba6e0; }
    goto L_15bbe9f;
L_15bbe9f:
    x14_ = XLDS((R(4)+0x12a0ull), 16);
    x13_ = XLDS((R(4)+0x12b0ull), 16);
    x12_ = XLDS((R(4)+0x12c0ull), 16);
    x11_ = XLDS((R(4)+0x12d0ull), 16);
    x7_ = XLDS((R(4)+0x1310ull), 16);
    x6_ = XLDS((R(4)+0x1320ull), 16);
    goto L_15bbed3;
L_15bbed3:
    x10_ = XLDS((R(4)+0x12e0ull), 16);
    x9_ = XLDS((R(4)+0x12f0ull), 16);
    R(7) = LDS64((R(4)+0x1368ull));
    R(3) = LDS64((R(4)+0x1360ull));
    x15_ = XLDS((R(4)+0x1290ull), 16);
    goto L_15bbefe;
L_15bbefe:
    R(11) = (R(4)+0x1330ull);
    R(6) = LD64((R(11)+0x48ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15bbf20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15bbf20:
    STS64((R(4)+0x20ull), R(6));
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffedd0ull);
    R(0) = (uint32_t)(0x1330ull);
    R(4) -= 8; STS64(R(4), 0x15bbf45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LDS64((R(5)+0x1288ull));
    R(12) = R(9);
    XSTS((R(4)+0x1300ull), x8_, 16);
    R(6) = R(8);
    x_XORPS(&x8_, x8_);
    R(15) = R(2);
    R(13) = R(1);
    x0_ = XLD((R(14)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15bbf7a; }
    goto L_15bbf74;
L_15bbf74:
    if (CC_E(&F)) { goto L_15bdacd; }
    goto L_15bbf7a;
L_15bbf7a:
    x2_ = XLDS(0x1f6fb10ull, 16);
    R(0) = (uint32_t)(0x300ull);
    x1_ = XLDS(0x1f6fb00ull, 16);
    R(1) = (uint32_t)(0x2a0ull);
    x4_ = XLD((R(14)+0xcull), 4);
    { uint64_t a_ = LD8((R(13)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(4)+0x1360ull), R(3));
    STS64((R(4)+0x1368ull), R(7));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    XSTS((R(4)+0x12f0ull), x9_, 16);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x9_ = XLD((R(14)+0x20ull), 4);
    x_MULSS(&x9_, XLDS(0x1f6de98ull, 4));
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    XSTS((R(4)+0x12e0ull), x10_, 16);
    x10_ = XLD((R(14)+0x1cull), 4);
    x_MULSS(&x10_, XLDS(0x1f6de98ull, 4));
    x_SHUFPS(&x4_, x4_, 0);
    XSTS((R(4)+0x1290ull), x15_, 16);
    x15_ = x0_;
    x_SHUFPS(&x15_, x15_, 0);
    x_RCPPS(&x3_, x15_);
    x_SHUFPS(&x10_, x10_, 0);
    x0_ = x3_;
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x0_, x15_);
    XSTS((R(5)+0x150ull), x4_, 16);
    XSTS((R(5)+0xe0ull), x15_, 16);
    XSTS((R(5)+0x2d0ull), x10_, 16);
    x_SUBPS(&x2_, x0_);
    XSTS((R(5)+0x2c0ull), x9_, 16);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x15_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x0_ = x4_;
    x_DIVPS(&x0_, x15_);
    XSTS((R(5)+0xb0ull), x1_, 16);
    x1_ = x15_;
    XSTS((R(5)+0x2f0ull), x0_, 16);
    x0_ = x15_;
    x_SUBPS(&x0_, x4_);
    x_DIVPS(&x1_, x0_);
    XSTS((R(5)+0x300ull), x1_, 16);
    x1_ = XLD((R(14)+0x18ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x1_, x4_);
    XSTS((R(5)+0x190ull), x1_, 16);
    x1_ = XLDS(0x1f6f340ull, 16);
    x0_ = x1_;
    x_CMPPS(&x0_, x10_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15bc0d6; }
    goto L_15bc0bc;
L_15bc0bc:
    x_CMPPS(&x1_, x9_, 1);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15bc0d6; }
    goto L_15bc0ce;
L_15bc0ce:
    STS8((R(5)+0x1288ull), (uint64_t)(uint8_t)R(0));
    goto L_15bc0dd;
L_15bc0d6:
    STS8((R(5)+0x1288ull), 0x1ull);
    goto L_15bc0dd;
L_15bc0dd:
    { uint64_t a_ = LD8((R(14)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15bc0f1; }
    goto L_15bc0e7;
L_15bc0e7:
    x0_ = XLDS(0x1f70500ull, 16);
    goto L_15bc0f4;
L_15bc0f1:
    x_XORPS(&x0_, x0_);
    goto L_15bc0f4;
L_15bc0f4:
    { uint64_t a_ = LD8((R(14)+0x109ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XSTS((R(5)+0xc0ull), x0_, 16);
    if (CC_E(&F)) { goto L_15bc110; }
    goto L_15bc106;
L_15bc106:
    x0_ = XLDS(0x1f70500ull, 16);
    goto L_15bc113;
L_15bc110:
    x_XORPS(&x0_, x0_);
    goto L_15bc113;
L_15bc113:
    XSTS((R(5)+0xd0ull), x0_, 16);
    R(3) = (R(5)+0x1020ull);
    R(7) = (uint32_t)(0x3ull);
    goto L_15bc127;
L_15bc127:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15bc12full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(3)+0x1cull);
    R(4) -= 8; STS64(R(4), 0x15bc138ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15bc140ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15bc127; }
    goto L_15bc142;
L_15bc142:
    R(1) = (R(5)+0xe50ull);
    R(4) -= 8; STS64(R(4), 0x15bc14eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xe6cull);
    R(4) -= 8; STS64(R(4), 0x15bc15aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xe88ull);
    R(4) -= 8; STS64(R(4), 0x15bc166ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xea4ull);
    R(4) -= 8; STS64(R(4), 0x15bc172ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xec0ull);
    R(4) -= 8; STS64(R(4), 0x15bc17eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xedcull);
    R(4) -= 8; STS64(R(4), 0x15bc18aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xef8ull);
    R(4) -= 8; STS64(R(4), 0x15bc196ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf14ull);
    R(4) -= 8; STS64(R(4), 0x15bc1a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf30ull);
    R(4) -= 8; STS64(R(4), 0x15bc1aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf4cull);
    R(4) -= 8; STS64(R(4), 0x15bc1baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf68ull);
    R(4) -= 8; STS64(R(4), 0x15bc1c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf84ull);
    R(4) -= 8; STS64(R(4), 0x15bc1d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15bdaa2; }
    goto L_15bc1db;
L_15bc1db:
    x0_ = XLDS((R(5)+0xe40ull), 16);
    R(0) = (R(13)+0x380ull);
    R(6) = LDS64((R(5)+0x1280ull));
    R(3) = (uint32_t)(LDS8((R(5)+0x1288ull)));
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLDS((R(5)+0xe30ull), 16);
    XSTS((R(5)+0x50ull), x0_, 16);
    x0_ = XLDS((R(5)+0xe20ull), 16);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLDS((R(5)+0xe00ull), 16);
    XSTS((R(4)+0x1320ull), x6_, 16);
    XSTS((R(5)+0x30ull), x0_, 16);
    x0_ = XLDS((R(5)+0xdf0ull), 16);
    XSTS((R(4)+0x1310ull), x7_, 16);
    XSTS((R(4)+0x12d0ull), x11_, 16);
    x11_ = XLDS((R(5)+0xe10ull), 16);
    XSTS((R(5)+0x40ull), x0_, 16);
    x0_ = XLDS((R(5)+0xde0ull), 16);
    XSTS((R(4)+0x12c0ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XSTS((R(5)), x0_, 16);
    x0_ = XLDS((R(5)+0xdd0ull), 16);
    XSTS((R(5)+0x10ull), x0_, 16);
    x0_ = XLDS((R(5)+0xdc0ull), 16);
    XSTS((R(4)+0x12b0ull), x13_, 16);
    XSTS((R(4)+0x12a0ull), x14_, 16);
    x14_ = XLDS(0x1f70010ull, 16);
    XSTS((R(5)+0x20ull), x0_, 16);
    XSTS((R(4)+0x70ull), x11_, 16);
    goto L_15bc2a0;
L_15bc2a0:
    R(8) = R(15);
    R(2) = (R(4)+0x30ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x15bc2b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(15);
    R(1) = (R(5)+0x210ull);
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x15bc2c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70380ull, 16);
    R(2) = (R(5)+0x1b0ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x200ull);
    XSTS((R(5)+0x1b0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bc2ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(5)+0x1298ull));
    R(9) = (R(5)+0x200ull);
    R(8) = (R(5)+0x210ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x15bc30aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(15);
    R(2) = (R(5)+0x1160ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x15bc31cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PSHUFD(&x0_, XLD((R(12)+0x20ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(12)+0x30ull), 16), 0);
    x_PSHUFD(&x7_, XLD((R(12)+0x20ull), 16), 85);
    x_MULPS(&x7_, XLD((R(0)+0x20ull), 16));
    x6_ = XLD((R(0)+0x20ull), 16);
    x_PSHUFD(&x2_, XLD((R(12)+0x10ull), 16), 0);
    x_MULPS(&x2_, XLD((R(0)+0x10ull), 16));
    x5_ = XLD((R(0)+0x20ull), 16);
    x_PSHUFD(&x3_, XLD((R(12)), 16), 0);
    x_MULPS(&x3_, XLD((R(0)), 16));
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x0_, XLD((R(12)+0x30ull), 16), 85);
    x_ADDPS(&x7_, x0_);
    x_PSHUFD(&x0_, XLD((R(12)+0x20ull), 16), 170);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(12)+0x10ull), 16), 85);
    x_MULPS(&x1_, XLD((R(0)+0x10ull), 16));
    x_ADDPS(&x6_, x2_);
    x_PSHUFD(&x2_, XLD((R(12)), 16), 85);
    x_MULPS(&x2_, XLD((R(0)), 16));
    x_ADDPS(&x7_, x1_);
    x_PSHUFD(&x1_, XLD((R(12)+0x30ull), 16), 170);
    x_ADDPS(&x5_, x1_);
    x_ADDPS(&x6_, x3_);
    x_PSHUFD(&x3_, XLD((R(12)), 16), 170);
    x_MULPS(&x3_, XLD((R(0)), 16));
    x_ADDPS(&x7_, x2_);
    x_PSHUFD(&x2_, XLD((R(12)+0x10ull), 16), 170);
    x_MULPS(&x2_, XLD((R(0)+0x10ull), 16));
    XSTS((R(5)+0xffffffffffffffe0ull), x6_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x7_, 16);
    x_ADDPS(&x5_, x2_);
    x_ADDPS(&x5_, x3_);
    XSTS((R(5)+0xffffffffffffffd0ull), x5_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15bc797; }
    goto L_15bc3cf;
L_15bc3cf:
    x0_ = XLDS(0x1f70030ull, 16);
    R(2) = (R(5)+0x2e0ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x8a0ull);
    XSTS((R(5)+0x2e0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bc3f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70390ull, 16);
    R(2) = (R(5)+0x1a0ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x8c0ull);
    x7_ = XLD((R(0)), 16);
    x_SUBPS(&x7_, XLDS(0x1f6f6c0ull, 16));
    XSTS((R(5)+0x1a0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bc42bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS(0x1f6f530ull, 16);
    x8_ = x9_;
    x13_ = XLDS(0x1f6ffe0ull, 16);
    x4_ = x12_;
    x15_ = XLDS(0x1f6f590ull, 16);
    x0_ = XLD((R(0)), 16);
    x3_ = x15_;
    x_SUBPS(&x0_, XLDS(0x1f6f6c0ull, 16));
    x9_ = XLDS(0x1f6fd80ull, 16);
    x11_ = XLDS(0x1f6fbf0ull, 16);
    x14_ = XLDS(0x1f6fd00ull, 16);
    x6_ = XLDS(0x1f70120ull, 16);
    x_MULPS(&x0_, x10_);
    x10_ = XLDS(0x1f702a0ull, 16);
    x_MULPS(&x8_, x7_);
    x7_ = XLDS(0x1f702d0ull, 16);
    x_MULPS(&x4_, x0_);
    x5_ = x7_;
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x13_);
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x5_, x1_);
    x_ADDPS(&x0_, x11_);
    x_ADDPS(&x5_, x9_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x2_, x14_);
    x_ADDPS(&x5_, x2_);
    x2_ = x6_;
    x_ADDPS(&x2_, x4_);
    x4_ = x12_;
    x_MULPS(&x5_, x3_);
    x3_ = x15_;
    x_CVTPS2DQ(&x0_, x2_);
    XSTS((R(5)+0xffffffffffffff80ull), x5_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x13_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x7_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x2_, x9_);
    x_ADDPS(&x0_, x11_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, x3_);
    XSTS((R(4)+0x70ull), x2_, 16);
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_MULPS(&x12_, x8_);
    x_CVTDQ2PS(&x1_, x0_);
    x3_ = x15_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x13_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x7_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x2_, x9_);
    x_ADDPS(&x0_, x11_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, x3_);
    x3_ = x15_;
    XSTS((R(4)+0x60ull), x2_, 16);
    x2_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x6_, x12_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x13_);
    x_SUBPS(&x3_, x2_);
    x2_ = x12_;
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x5_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x5_, x7_);
    x_ADDPS(&x0_, x11_);
    x_ADDPS(&x5_, x9_);
    x_MULPS(&x5_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x5_, x0_);
    x_CVTPS2DQ(&x0_, x12_);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x5_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x5_, x3_);
    x3_ = x15_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x13_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x4_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x4_, x7_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x4_, x9_);
    x_ADDPS(&x0_, x11_);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x4_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x4_, x3_);
    x_SUBPS(&x6_, x1_);
    x_ANDPS(&x6_, x13_);
    x_SUBPS(&x15_, x6_);
    x0_ = x15_;
    x_MULPS(&x0_, x15_);
    x1_ = x0_;
    x2_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x7_);
    x3_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x_ADDPS(&x2_, x9_);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x9_ = x5_;
    x_MULPS(&x0_, x10_);
    x6_ = x3_;
    x_MULPS(&x6_, x5_);
    x10_ = x5_;
    x_MULPS(&x2_, x1_);
    x8_ = x4_;
    x_ADDPS(&x0_, x11_);
    x_MULPS(&x1_, x1_);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x13_ = x4_;
    x_MULPS(&x13_, x3_);
    x12_ = x11_;
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x14_);
    x14_ = XLDS(0x1f70010ull, 16);
    x0_ = x7_;
    x_MULPS(&x8_, x11_);
    x_XORPS(&x12_, x14_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x9_, x11_);
    x1_ = x4_;
    XSTS((R(5)+0xffffffffffffff80ull), x6_, 16);
    x_MULPS(&x1_, x7_);
    x_XORPS(&x4_, x14_);
    x_MULPS(&x2_, x15_);
    x15_ = x3_;
    x_MULPS(&x8_, x5_);
    x_MULPS(&x10_, x4_);
    x4_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x15_, x2_);
    x_MULPS(&x9_, x2_);
    x_SUBPS(&x8_, x0_);
    XSTS((R(5)+0x30ull), x13_, 16);
    x0_ = x7_;
    XSTS((R(5)+0x10ull), x15_, 16);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x7_, x3_);
    x_ADDPS(&x9_, x1_);
    x_MULPS(&x11_, x1_);
    x1_ = x4_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x5_);
    x5_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_ADDPS(&x10_, x0_);
    x_MULPS(&x1_, x9_);
    x3_ = x5_;
    XSTS((R(4)+0x60ull), x7_, 16);
    x_ADDPS(&x11_, x2_);
    x_MULPS(&x3_, x6_);
    x6_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x2_ = x5_;
    x0_ = x6_;
    x_MULPS(&x5_, x7_);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x2_, x12_);
    XSTS((R(5)+0x20ull), x9_, 16);
    x_ADDPS(&x3_, x0_);
    XSTS((R(5)+0x40ull), x8_, 16);
    x0_ = x6_;
    XSTS((R(5)+0x50ull), x12_, 16);
    x_MULPS(&x6_, x11_);
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x3_, x1_);
    XSTS((R(5)), x10_, 16);
    x1_ = x4_;
    XSTS((R(4)+0x70ull), x11_, 16);
    x_ADDPS(&x5_, x6_);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x4_, x10_);
    x6_ = x3_;
    XSTS((R(5)+0xffffffffffffffe0ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x5_, x4_);
    x7_ = x2_;
    XSTS((R(5)+0xffffffffffffffd0ull), x5_, 16);
    x15_ = XLDS((R(5)+0xe0ull), 16);
    x_XORPS(&x12_, x12_);
    XSTS((R(5)+0xfffffffffffffff0ull), x2_, 16);
    x_XORPS(&x8_, x8_);
    goto L_15bc797;
L_15bc797:
    x2_ = x5_;
    XSTS((R(5)+0x220ull), x5_, 16);
    x_MULPS(&x2_, x5_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x6_;
    x_MULPS(&x1_, x6_);
    x13_ = x6_;
    x_XORPS(&x13_, x14_);
    XSTS((R(5)+0x80ull), x12_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0x90ull), x6_, 16);
    x9_ = x5_;
    XSTS((R(5)+0xa0ull), x7_, 16);
    x10_ = x12_;
    XSTS((R(5)+0x70ull), x5_, 16);
    x_ADDPS(&x2_, x1_);
    x_SQRTPS(&x14_, x2_);
    x0_ = x14_;
    x1_ = x14_;
    x_CMPPS(&x1_, XLDS((R(5)+0x150ull), 16), 1);
    x_MINPS(&x0_, x15_);
    x_CMPPS(&x15_, x14_, 1);
    x_MULPS(&x0_, XLDS((R(5)+0xb0ull), 16));
    x_POR(&x15_, x1_);
    x_SUBPS(&x0_, XLDS((R(5)+0x2f0ull), 16));
    x_MULPS(&x0_, XLDS((R(5)+0x300ull), 16));
    x_MAXPS(&x0_, x12_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = x7_;
    x_CMPPS(&x0_, x12_, 1);
    x_POR(&x15_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x15_));
    XSTS((R(5)+0x280ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15bda30; }
    goto L_15bc842;
L_15bc842:
    x0_ = XLD((R(14)+0x34ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15bc870; }
    goto L_15bc84e;
L_15bc84e:
    if (CC_NE(&F)) { goto L_15bc870; }
    goto L_15bc850;
L_15bc850:
    x0_ = XLD((R(14)+0x54ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15bc870; }
    goto L_15bc85c;
L_15bc85c:
    if (CC_NE(&F)) { goto L_15bc870; }
    goto L_15bc85e;
L_15bc85e:
    x0_ = XLD((R(14)+0x74ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15bc870; }
    goto L_15bc86a;
L_15bc86a:
    if (CC_E(&F)) { goto L_15bca28; }
    goto L_15bc870;
L_15bc870:
    x0_ = XLDS(0x1f6fee0ull, 16);
    R(2) = (R(5)+0x160ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x370ull);
    XSTS((R(5)+0x160ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bc899ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b9480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x390ull);
    R(2) = (R(14)+0x68ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0x1090ull);
    R(1) = (R(5)+0x560ull);
    R(4) -= 8; STS64(R(4), 0x15bc8c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = R(0);
    R(2) = (R(14)+0x48ull);
    R(0) = (R(5)+0x380ull);
    R(9) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0x1058ull);
    R(1) = (R(5)+0x570ull);
    R(4) -= 8; STS64(R(4), 0x15bc8ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = R(0);
    R(2) = (R(14)+0x28ull);
    R(0) = (R(5)+0x370ull);
    R(9) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0x1020ull);
    R(1) = (R(5)+0x580ull);
    R(4) -= 8; STS64(R(4), 0x15bc917ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PSHUFD(&x1_, x12_, 170);
    x3_ = x15_;
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x6_ = x3_;
    x_PSHUFD(&x2_, x12_, 85);
    x_ANDNPS(&x6_, XLD((R(7)), 16));
    x0_ = x3_;
    R(7) = LDS64((R(5)+0x1290ull));
    x_ANDPS(&x0_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 0);
    x_ORPS(&x6_, x0_);
    x0_ = x3_;
    x_PSHUFD(&x8_, x12_, 0);
    x_ANDNPS(&x0_, XLD((R(3)), 16));
    x_ANDPS(&x8_, x3_);
    x7_ = x3_;
    x4_ = x6_;
    x_ANDNPS(&x3_, XLD((R(0)), 16));
    x_ANDPS(&x7_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 0);
    x_ORPS(&x7_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 0);
    x_ORPS(&x8_, x3_);
    x_MULPS(&x1_, x7_);
    x3_ = x7_;
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 85);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_ADDPS(&x4_, x1_);
    x_MULPS(&x2_, x8_);
    x_PSHUFD(&x1_, XLD((R(6)+0x20ull), 16), 85);
    x_MULPS(&x0_, x1_);
    x1_ = x8_;
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 85);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 170);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 170);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x8_, x2_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x20ull), 16), 170);
    x_MULPS(&x6_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x1_, XLD((R(7)), 16));
    x_ADDPS(&x7_, x6_);
    x_MULPS(&x4_, x1_);
    x0_ = x1_;
    x_ADDPS(&x7_, x8_);
    XSTS((R(5)+0x3a0ull), x4_, 16);
    x_MULPS(&x0_, x3_);
    R(1) = (R(13)+0x60ull);
    R(8) = (R(5)+0x3a0ull);
    R(2) = R(15);
    x_MULPS(&x1_, x7_);
    XSTS((R(5)+0x3b0ull), x0_, 16);
    XSTS((R(5)+0x3c0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15bca0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_XORPS(&x8_, x8_);
    x6_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x7_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    R(3) = (uint32_t)(LDS8((R(5)+0x1288ull)));
    goto L_15bca2f;
L_15bca28:
    R(7) = LDS64((R(5)+0x1290ull));
    goto L_15bca2f;
L_15bca2f:
    x0_ = XLD((R(14)+0x94ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15bca44; }
    goto L_15bca3e;
L_15bca3e:
    if (CC_E(&F)) { goto L_15bcccf; }
    goto L_15bca44;
L_15bca44:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15bca97; }
    goto L_15bca48;
L_15bca48:
    x3_ = x5_;
    x2_ = x5_;
    x_MULPS(&x3_, XLDS((R(5)), 16));
    x0_ = x7_;
    x_MULPS(&x0_, XLDS((R(5)+0x10ull), 16));
    x1_ = x6_;
    x_MULPS(&x1_, XLDS((R(5)+0x20ull), 16));
    x_MULPS(&x5_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x2_, x11_);
    x0_ = x7_;
    x_MULPS(&x7_, XLDS((R(5)+0x50ull), 16));
    x_MULPS(&x0_, XLDS((R(5)+0x30ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = x6_;
    x_MULPS(&x6_, XLDS((R(5)+0xffffffffffffff80ull), 16));
    x_ADDPS(&x5_, x7_);
    x_MULPS(&x1_, XLDS((R(5)+0x40ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x5_, x6_);
    x6_ = x3_;
    x_ADDPS(&x2_, x1_);
    x7_ = x2_;
    goto L_15bca97;
L_15bca97:
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 0);
    R(2) = (R(5)+0x170ull);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 0);
    R(1) = (R(5)+0x180ull);
    x_PSHUFD(&x2_, XLD((R(6)+0x20ull), 16), 0);
    x4_ = x7_;
    x11_ = XLDS(0x1f6f270ull, 16);
    x3_ = x7_;
    x_MULPS(&x4_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x20ull), 16), 85);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 85);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 85);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x6_, x2_);
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 170);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 170);
    x_MULPS(&x7_, x1_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x2_ = x3_;
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x5_, x7_);
    x_ADDPS(&x5_, x6_);
    x6_ = XLDS(0x1f6fb80ull, 16);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_CMPPS(&x11_, x2_, 1);
    x_MULPS(&x1_, x0_);
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x9_ = x11_;
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x6_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x6_, x0_);
    x0_ = x6_;
    x1_ = x6_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x6_, x5_);
    x_MULPS(&x1_, x4_);
    x_ANDPS(&x9_, x0_);
    x0_ = XLDS(0x1f703a0ull, 16);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    x_ANDPS(&x6_, x11_);
    XSTS((R(5)+0x170ull), x0_, 16);
    x_ANDPS(&x11_, x1_);
    R(4) -= 8; STS64(R(4), 0x15bcbadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x180ull);
    R(2) = (R(14)+0x88ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xe50ull);
    R(1) = (R(5)+0x5f0ull);
    R(4) -= 8; STS64(R(4), 0x15bcbd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS(0x1f70010ull, 16);
    x10_ = x15_;
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    x0_ = XLD((R(0)), 16);
    x_XORPS(&x0_, x3_);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_MULPS(&x0_, XLD((R(7)), 16));
    x_MULPS(&x0_, XLDS(0x1f6fcb0ull, 16));
    R(2) = (R(5)+0x3d0ull);
    R(8) = R(15);
    R(1) = (R(13)+0x60ull);
    x_CMPPS(&x14_, XLDS((R(5)+0x190ull), 16), 1);
    { XMM t_ = x14_; x_PSRAD(&t_, immx(31)); x14_ = t_; }
    x1_ = x6_;
    x_XORPS(&x1_, x3_);
    x7_ = x14_;
    x_ANDNPS(&x10_, x0_);
    x_ANDNPS(&x7_, x6_);
    x0_ = x14_;
    x2_ = x9_;
    x_ANDPS(&x0_, x1_);
    x_XORPS(&x2_, x3_);
    x_ORPS(&x7_, x0_);
    x6_ = x14_;
    x0_ = x14_;
    x_ANDPS(&x6_, x2_);
    x_ANDNPS(&x0_, x9_);
    x8_ = x11_;
    x_XORPS(&x8_, x3_);
    x_ORPS(&x6_, x0_);
    x_ANDPS(&x8_, x14_);
    x_ANDNPS(&x14_, x11_);
    x_ORPS(&x8_, x14_);
    R(4) -= 8; STS64(R(4), 0x15bcc69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x10_;
    R(8) = (R(5)+0x400ull);
    x0_ = x10_;
    x_MULPS(&x1_, x8_);
    R(1) = (R(13)+0x60ull);
    R(2) = R(15);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x10_, x7_);
    x_ADDPS(&x1_, XLDS((R(5)+0x3d0ull), 16));
    x_ADDPS(&x0_, XLDS((R(5)+0x3e0ull), 16));
    x_ADDPS(&x10_, XLDS((R(5)+0x3f0ull), 16));
    XSTS((R(5)+0x400ull), x1_, 16);
    XSTS((R(5)+0x410ull), x0_, 16);
    XSTS((R(5)+0x420ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x15bccbbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(5)+0x220ull), 16);
    x_XORPS(&x8_, x8_);
    x10_ = XLDS((R(5)+0x80ull), 16);
    goto L_15bcccf;
L_15bcccf:
    x0_ = XLD((R(14)+0xb4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15bcce4; }
    goto L_15bccde;
L_15bccde:
    if (CC_E(&F)) { goto L_15bcf9e; }
    goto L_15bcce4;
L_15bcce4:
    x0_ = XLD((R(14)+0xd4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15bccf9; }
    goto L_15bccf3;
L_15bccf3:
    if (CC_E(&F)) { goto L_15bcf9e; }
    goto L_15bccf9;
L_15bccf9:
    x0_ = XLDS(0x1f70230ull, 16);
    R(2) = (R(5)+0x1c0ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x1d0ull);
    XSTS((R(5)+0x1c0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bcd22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x1d0ull);
    R(2) = (R(14)+0xa8ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xe88ull);
    R(1) = (R(5)+0x630ull);
    R(4) -= 8; STS64(R(4), 0x15bcd4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70060ull, 16);
    R(2) = (R(5)+0x1e0ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x1f0ull);
    x8_ = XLD((R(0)), 16);
    x_MULPS(&x8_, XLDS((R(4)+0x50ull), 16));
    XSTS((R(5)+0x1e0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bcd80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x1f0ull);
    R(2) = (R(14)+0xc8ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xec0ull);
    R(1) = (R(5)+0x640ull);
    R(4) -= 8; STS64(R(4), 0x15bcdabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS8((R(5)+0x1288ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x11_ = x15_;
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_ANDNPS(&x11_, x0_);
    if (CC_E(&F)) { goto L_15bce28; }
    goto L_15bcdcb;
L_15bcdcb:
    x3_ = x13_;
    x2_ = x13_;
    x_MULPS(&x3_, XLDS((R(5)), 16));
    x0_ = x10_;
    x_MULPS(&x0_, XLDS((R(5)+0x10ull), 16));
    x1_ = x9_;
    x_MULPS(&x1_, XLDS((R(5)+0x20ull), 16));
    x_MULPS(&x2_, XLDS((R(4)+0x70ull), 16));
    x_MULPS(&x13_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x10_;
    x_MULPS(&x10_, XLDS((R(5)+0x50ull), 16));
    x_MULPS(&x0_, XLDS((R(5)+0x30ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = x9_;
    x_MULPS(&x9_, XLDS((R(5)+0xffffffffffffff80ull), 16));
    x_ADDPS(&x13_, x10_);
    x_MULPS(&x1_, XLDS((R(5)+0x40ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x13_, x9_);
    x9_ = x3_;
    x_ADDPS(&x2_, x1_);
    x10_ = x2_;
    goto L_15bce28;
L_15bce28:
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 0);
    R(2) = (R(5)+0x430ull);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 0);
    R(1) = (R(13)+0x60ull);
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 0);
    x7_ = x13_;
    x_PSHUFD(&x6_, XLD((R(6)+0x20ull), 16), 85);
    R(8) = R(15);
    x_PSHUFD(&x5_, XLD((R(6)+0x20ull), 16), 170);
    x4_ = XLDS(0x1f6f270ull, 16);
    x_MULPS(&x7_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x1_, x10_);
    x_MULPS(&x6_, x13_);
    x_MULPS(&x5_, x13_);
    x_ADDPS(&x7_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 85);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x7_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 85);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x6_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 170);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 170);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x1_, x9_);
    x0_ = x6_;
    x_ADDPS(&x5_, x1_);
    x_MULPS(&x0_, x6_);
    x1_ = x7_;
    x_MULPS(&x1_, x7_);
    x3_ = x5_;
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x3_);
    x_CMPPS(&x4_, x3_, 1);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x3_, x1_);
    x_SUBPS(&x2_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_MULPS(&x7_, x2_);
    x1_ = x2_;
    x_MULPS(&x1_, x6_);
    x6_ = x8_;
    x_MULPS(&x5_, x2_);
    x2_ = x4_;
    x_ANDPS(&x4_, x7_);
    x7_ = x8_;
    x_ANDPS(&x0_, x1_);
    x_MULPS(&x6_, x4_);
    x_ANDPS(&x2_, x5_);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x8_, x2_);
    R(4) -= 8; STS64(R(4), 0x15bcf30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SUBPS(&x6_, XLDS((R(5)+0x430ull), 16));
    x2_ = XLDS(0x1f6fcb0ull, 16);
    x1_ = x11_;
    x_MULPS(&x2_, XLD((R(7)), 16));
    x3_ = x11_;
    x_SUBPS(&x7_, XLDS((R(5)+0x440ull), 16));
    x_SUBPS(&x8_, XLDS((R(5)+0x450ull), 16));
    x_MULPS(&x1_, x6_);
    x0_ = x2_;
    x_MULPS(&x3_, x7_);
    x_MULPS(&x0_, x1_);
    x1_ = x2_;
    x_MULPS(&x8_, x11_);
    x_MULPS(&x1_, x3_);
    XSTS((R(5)+0x460ull), x0_, 16);
    x_MULPS(&x2_, x8_);
    R(8) = (R(5)+0x460ull);
    R(2) = R(15);
    R(1) = (R(13)+0x60ull);
    XSTS((R(5)+0x470ull), x1_, 16);
    XSTS((R(5)+0x480ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x15bcf9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x8_, x8_);
    goto L_15bcf9e;
L_15bcf9e:
    { uint64_t a_ = LD64((R(14)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15bd7f3; }
    goto L_15bcfac;
L_15bcfac:
    x0_ = XLD((R(14)+0x13cull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_15bd7f3; }
    goto L_15bcfbf;
L_15bcfbf:
    x8_ = XLDS(0x1f6f6c0ull, 16);
    x_XORPS(&x7_, x7_);
    R(0) = (uint32_t)(LD32((R(14)+0x178ull)));
    x3_ = x8_;
    x_MULPS(&x3_, XLDS((R(5)+0xb0ull), 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(LD32((R(14)+0x178ull)));
    x2_ = x8_;
    R(1) = (uint32_t)((uint32_t)x7_.q[0]);
    x4_ = x8_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x10_ = t_; }
    x0_ = x3_;
    x_PSHUFD(&x10_, x10_, 0);
    x_MULPS(&x0_, XLDS((R(5)+0x90ull), 16));
    x1_ = x3_;
    x_MULPS(&x1_, XLDS((R(5)+0xa0ull), 16));
    x_MULPS(&x3_, XLDS((R(5)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(14)+0x178ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDPS(&x4_, x1_);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x8_, x3_);
    x_MULPS(&x0_, x2_);
    x_CVTTPS2DQ(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x0_, x0_, 12);
    x1_ = x3_;
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x1_, x1_, 8);
    if (CC_G(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    x_PUNPCKLDQ(&x2_, x1_);
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)(LD32((R(14)+0x17cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x9_ = t_; }
    x_PUNPCKLDQ(&x9_, x0_);
    x0_ = XLD((R(14)+0x17cull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x5_ = t_; }
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x4_);
    x_PUNPCKLQDQ(&x9_, x2_);
    x_PSHUFD(&x5_, x5_, 0);
    x_CVTTPS2DQ(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x0_, x0_, 12);
    x1_ = x2_;
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x1_, x1_, 8);
    if (CC_G(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(11) = (uint32_t)(LD32((R(14)+0x17cull)));
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x2_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x1_, x1_, 4);
    R(1) = (uint32_t)((uint32_t)x7_.q[0]);
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    x_PUNPCKLQDQ(&x3_, x2_);
    R(1) = (uint32_t)((uint32_t)x5_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    x_PUNPCKLDQ(&x2_, x1_);
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)(LD32((R(14)+0x180ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x6_ = t_; }
    x_PUNPCKLDQ(&x6_, x0_);
    x0_ = XLD((R(14)+0x180ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x8_);
    x_PUNPCKLQDQ(&x6_, x2_);
    x_PSHUFD(&x4_, x4_, 0);
    x_CVTTPS2DQ(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x0_, x0_, 12);
    x1_ = x2_;
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    x_PSRLDQ(&x1_, x1_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    if (CC_G(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint32_t)x7_.q[0]);
    x_XORPS(&x0_, x0_);
    x1_ = x2_;
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    x_PSRLDQ(&x1_, x1_, 4);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = x4_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    x_PUNPCKLQDQ(&x3_, x2_);
    x_PSRLDQ(&x0_, x0_, 8);
    x1_ = x3_;
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x1_, x1_, 8);
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    if (CC_L(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    x_PUNPCKLDQ(&x2_, x1_);
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x0_ = x3_;
    x1_ = x3_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x3_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x_PSRLDQ(&x1_, x1_, 4);
    R(1) = (uint32_t)((uint32_t)x1_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    x_PUNPCKLDQ(&x4_, x0_);
    x0_ = x10_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x_PUNPCKLQDQ(&x4_, x2_);
    R(1) = (uint32_t)((uint32_t)x10_.q[0]);
    x1_ = x9_;
    x_PSRLDQ(&x1_, x1_, 12);
    x0_ = x10_;
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x9_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x10_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    if (CC_L(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    x_PSRLDQ(&x1_, x1_, 8);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x9_;
    x_PSRLDQ(&x1_, x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    x_PUNPCKLDQ(&x2_, x1_);
    R(0) = (uint32_t)((uint32_t)x9_.q[0]);
    x1_ = x6_;
    x_PSRLDQ(&x1_, x1_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    R(2) = (uint32_t)((uint32_t)x1_.q[0]);
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x5_ = t_; }
    x_PUNPCKLDQ(&x5_, x0_);
    x0_ = x6_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x6_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    x_PUNPCKLQDQ(&x5_, x2_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    R(0) = (uint32_t)((uint32_t)x6_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_PUNPCKLDQ(&x2_, x1_);
    x1_ = x4_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSRLDQ(&x1_, x1_, 8);
    R(2) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = x4_;
    x_PUNPCKLQDQ(&x3_, x2_);
    x_PSRLDQ(&x0_, x0_, 12);
    x_PADDD(&x5_, x3_);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x_PADDD(&x5_, x3_);
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(14)+0x158ull));
    R(2) = (R(5)+0x230ull);
    x0_ = XLD((R(0)+R(1)*8), 4);
    XSTS((R(5)+0x90ull), x0_, 16);
    x0_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    XSTS((R(5)+0x70ull), x0_, 16);
    x0_ = XLD((R(0)+R(1)*8+0x8ull), 4);
    XSTS((R(5)+0xa0ull), x0_, 16);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 8);
    x_PSRLDQ(&x5_, x5_, 12);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x158ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x14_ = XLD((R(0)+R(1)*8), 4);
    x8_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    x11_ = XLD((R(0)+R(1)*8+0x8ull), 4);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = XLDS(0x1f6f260ull, 16);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x158ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x13_ = XLD((R(0)+R(1)*8), 4);
    x7_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    x10_ = XLD((R(0)+R(1)*8+0x8ull), 4);
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x158ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x12_ = XLD((R(0)+R(1)*8), 4);
    x6_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    x9_ = XLD((R(0)+R(1)*8+0x8ull), 4);
    R(1) = (R(5)+0x240ull);
    XSTS((R(5)+0x230ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bd5d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x240ull);
    R(2) = (R(14)+0x110ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xef8ull);
    R(1) = (R(5)+0x270ull);
    R(4) -= 8; STS64(R(4), 0x15bd600ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6f240ull, 16);
    R(2) = (R(5)+0x250ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0xfa0ull);
    XSTS((R(5)+0x250ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bd629ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b43d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x750ull);
    R(1) = (R(5)+0xfa0ull);
    R(4) -= 8; STS64(R(4), 0x15bd63cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b42e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(5)+0x260ull);
    R(4) -= 8; STS64(R(4), 0x15bd64bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x260ull);
    R(2) = (R(14)+0x130ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xf30ull);
    R(1) = (R(5)+0x760ull);
    R(4) -= 8; STS64(R(4), 0x15bd676ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(5)+0x70ull), 16);
    x1_ = x15_;
    x_PSHUFD(&x15_, XLD((R(6)+0x10ull), 16), 0);
    x_SHUFPS(&x3_, x3_, 225);
    x0_ = XLD((R(0)), 16);
    memcpy(&x3_, &x8_, 4);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x7_, 4);
    x_MULPS(&x0_, XLD((R(7)), 16));
    x_MULPS(&x0_, XLDS(0x1f6fcb0ull, 16));
    x_ANDNPS(&x1_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 0);
    XSTS((R(5)+0x80ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 0);
    x2_ = XLDS((R(5)+0xa0ull), 16);
    R(2) = (R(5)+0x1100ull);
    x4_ = XLDS((R(5)+0x90ull), 16);
    R(1) = (R(13)+0x60ull);
    x_PSHUFD(&x7_, XLD((R(6)+0x10ull), 16), 85);
    R(8) = R(15);
    x_SHUFPS(&x2_, x2_, 225);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x2_, &x11_, 4);
    memcpy(&x4_, &x14_, 4);
    x_SHUFPS(&x2_, x2_, 198);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x2_, &x10_, 4);
    memcpy(&x4_, &x13_, 4);
    x_SHUFPS(&x2_, x2_, 39);
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x2_, &x9_, 4);
    memcpy(&x3_, &x6_, 4);
    x_SHUFPS(&x2_, x2_, 57);
    x_PSHUFD(&x6_, XLD((R(6)+0x20ull), 16), 170);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x3_, x3_, 57);
    x_MULPS(&x15_, x3_);
    x_MULPS(&x7_, x3_);
    x_MULPS(&x6_, x2_);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x4_, x4_, 39);
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 85);
    memcpy(&x4_, &x12_, 4);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x4_, x4_, 57);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x7_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 170);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x15_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 85);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x6_, x0_);
    x0_ = XLDS((R(5)+0x270ull), 16);
    x_MULPS(&x15_, x0_);
    x_ADDPS(&x7_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 170);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x6_, x0_);
    R(4) -= 8; STS64(R(4), 0x15bd791ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(5)+0x80ull), 16);
    R(8) = (R(5)+0x490ull);
    R(2) = R(15);
    R(1) = (R(13)+0x60ull);
    x_SUBPS(&x6_, XLD((R(0)+0x20ull), 16));
    x_SUBPS(&x7_, XLD((R(0)+0x10ull), 16));
    x_SUBPS(&x15_, XLD((R(0)), 16));
    x_MULPS(&x6_, x1_);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x15_, x1_);
    x_ADDPS(&x6_, XLD((R(0)+0x20ull), 16));
    x_ADDPS(&x7_, XLD((R(0)+0x10ull), 16));
    x_ADDPS(&x15_, XLD((R(0)), 16));
    XSTS((R(5)+0x4b0ull), x6_, 16);
    XSTS((R(5)+0x4a0ull), x7_, 16);
    XSTS((R(5)+0x490ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x15bd7e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS((R(5)+0x280ull), 16);
    x_XORPS(&x12_, x12_);
    x_XORPS(&x8_, x8_);
    goto L_15bd7f3;
L_15bd7f3:
    x0_ = XLD((R(14)+0xf4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15bd808; }
    goto L_15bd802;
L_15bd802:
    if (CC_E(&F)) { goto L_15bda29; }
    goto L_15bd808;
L_15bd808:
    x0_ = XLDS(0x1f6ff40ull, 16);
    R(2) = (R(5)+0x290ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0xfe0ull);
    XSTS((R(5)+0x290ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bd831ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b43d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x7a0ull);
    R(1) = (R(5)+0xfe0ull);
    R(4) -= 8; STS64(R(4), 0x15bd844ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b42e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(5)+0x2a0ull);
    R(4) -= 8; STS64(R(4), 0x15bd853ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x2a0ull);
    R(2) = (R(14)+0xe8ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xf68ull);
    R(1) = (R(5)+0x2b0ull);
    R(4) -= 8; STS64(R(4), 0x15bd87eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(13)+0xc0ull);
    R(8) = R(15);
    R(2) = (R(5)+0x120ull);
    R(4) -= 8; STS64(R(4), 0x15bd894ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(15);
    R(2) = (R(5)+0x1130ull);
    R(1) = (R(13)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x15bd8a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(5)+0x120ull), 16);
    R(2) = (R(5)+0x60ull);
    R(3) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(8) = R(15);
    R(1) = R(3);
    x_ADDPS(&x9_, XLD((R(0)), 16));
    x11_ = XLD((R(0)+0x20ull), 16);
    x_ADDPS(&x11_, XLDS((R(5)+0x140ull), 16));
    x10_ = XLD((R(0)+0x10ull), 16);
    x_ADDPS(&x10_, XLDS((R(5)+0x130ull), 16));
    x1_ = x9_;
    x_MULPS(&x1_, x9_);
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x8_ = x10_;
    x_MULPS(&x8_, x10_);
    x_ADDPS(&x8_, x0_);
    x_ADDPS(&x8_, x1_);
    R(4) -= 8; STS64(R(4), 0x15bd900ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(13)+0x7d4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x13_ = XLDS((R(5)+0x60ull), 16);
    if (CC_E(&F)) { goto L_15bd928; }
    goto L_15bd90f;
L_15bd90f:
    R(0) = LD64((R(3)+0x40ull));
    x0_ = XLD((R(0)+R(15)*4), 16);
    R(0) = LD64((R(3)+0x20ull));
    x1_ = XLD((R(0)+R(15)*4), 16);
    x_MAXPS(&x1_, x0_);
    x_MAXPS(&x13_, x1_);
    goto L_15bd928;
L_15bd928:
    x_MULPS(&x13_, XLDS(0x1f6f6c0ull, 16));
    R(8) = (R(5)+0x4c0ull);
    R(1) = (R(13)+0x60ull);
    R(0) = LDS64((R(5)+0x1290ull));
    x2_ = XLDS(0x1f6fb90ull, 16);
    R(2) = R(15);
    x0_ = XLDS((R(5)+0xc0ull), 16);
    x3_ = XLDS((R(5)+0xd0ull), 16);
    x7_ = XLDS(0x1f6f2b0ull, 16);
    x_SQRTPS(&x5_, x8_);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_MULPS(&x2_, x13_);
    x_CMPPS(&x7_, x5_, 1);
    x_DIVPS(&x9_, x5_);
    x_MULPS(&x2_, x13_);
    x_DIVPS(&x10_, x5_);
    x_ANDPS(&x2_, x0_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_ANDNPS(&x0_, XLDS(0x1f6f970ull, 16));
    x4_ = x7_;
    x_ORPS(&x2_, x0_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MULPS(&x2_, XLDS((R(5)+0x2b0ull), 16));
    x6_ = x7_;
    x_DIVPS(&x11_, x5_);
    { XMM t_ = x15_; x_PSRAD(&t_, immx(31)); x15_ = t_; }
    x0_ = x3_;
    x_ANDNPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_ANDPS(&x8_, x3_);
    x_ORPS(&x0_, x8_);
    XSTS((R(5)+0x60ull), x13_, 16);
    x_MULPS(&x2_, x0_);
    x_ANDPS(&x4_, x10_);
    x0_ = x12_;
    x_ANDPS(&x6_, x11_);
    x_ANDPS(&x7_, x9_);
    x_ANDNPS(&x15_, x2_);
    x_MULPS(&x15_, XLDS((R(4)+0x50ull), 16));
    x_MULPS(&x15_, XLD((R(0)), 16));
    x_SUBPS(&x5_, x15_);
    x_MAXPS(&x0_, x5_);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x6_, x0_);
    x_SUBPS(&x7_, XLDS((R(5)+0x120ull), 16));
    x_SUBPS(&x4_, XLDS((R(5)+0x130ull), 16));
    x_SUBPS(&x6_, XLDS((R(5)+0x140ull), 16));
    XSTS((R(5)+0x4c0ull), x7_, 16);
    XSTS((R(5)+0x4d0ull), x4_, 16);
    XSTS((R(5)+0x4e0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15bda25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x8_, x8_);
    goto L_15bda29;
L_15bda29:
    R(3) = (uint32_t)(LDS8((R(5)+0x1288ull)));
    goto L_15bda30;
L_15bda30:
    x11_ = XLDS((R(4)+0x70ull), 16);
    R(0) = (R(13)+0x380ull);
    x14_ = XLDS(0x1f70010ull, 16);
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x15_ = XLDS((R(5)+0xe0ull), 16);
    x9_ = XLDS((R(5)+0x2c0ull), 16);
    x10_ = XLDS((R(5)+0x2d0ull), 16);
    { uint64_t a_ = R(15), b_ = LDS64((R(5)+0x1270ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15bda68ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15bc2a0; }
    goto L_15bda6e;
L_15bda6e:
    x14_ = XLDS((R(4)+0x12a0ull), 16);
    x13_ = XLDS((R(4)+0x12b0ull), 16);
    x12_ = XLDS((R(4)+0x12c0ull), 16);
    x11_ = XLDS((R(4)+0x12d0ull), 16);
    x7_ = XLDS((R(4)+0x1310ull), 16);
    x6_ = XLDS((R(4)+0x1320ull), 16);
    goto L_15bdaa2;
L_15bdaa2:
    x10_ = XLDS((R(4)+0x12e0ull), 16);
    x9_ = XLDS((R(4)+0x12f0ull), 16);
    R(7) = LDS64((R(4)+0x1368ull));
    R(3) = LDS64((R(4)+0x1360ull));
    x15_ = XLDS((R(4)+0x1290ull), 16);
    goto L_15bdacd;
L_15bdacd:
    R(11) = (R(4)+0x1330ull);
    R(6) = LD64((R(11)+0x48ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15bdaf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15bdaf0:
    STS64((R(4)+0x20ull), R(6));
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffedd0ull);
    R(0) = (uint32_t)(0x1330ull);
    R(4) -= 8; STS64(R(4), 0x15bdb15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LDS64((R(5)+0x1288ull));
    R(12) = R(9);
    XSTS((R(4)+0x1320ull), x6_, 16);
    R(6) = R(8);
    x_XORPS(&x6_, x6_);
    R(15) = R(2);
    R(13) = R(1);
    x0_ = XLD((R(14)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_15bdb47; }
    goto L_15bdb41;
L_15bdb41:
    if (CC_E(&F)) { goto L_15bf6df; }
    goto L_15bdb47;
L_15bdb47:
    x2_ = XLDS(0x1f6fb10ull, 16);
    R(0) = (uint32_t)(0x300ull);
    x1_ = XLDS(0x1f6fb00ull, 16);
    R(1) = (uint32_t)(0x2a0ull);
    x4_ = XLD((R(14)+0xcull), 4);
    { uint64_t a_ = LD8((R(13)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(4)+0x1360ull), R(3));
    STS64((R(4)+0x1368ull), R(7));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    XSTS((R(4)+0x1300ull), x8_, 16);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x8_ = x0_;
    x_SHUFPS(&x4_, x4_, 0);
    x_SHUFPS(&x8_, x8_, 0);
    x_RCPPS(&x3_, x8_);
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    XSTS((R(4)+0x12d0ull), x11_, 16);
    x11_ = XLD((R(14)+0x20ull), 4);
    x0_ = x3_;
    x_MULSS(&x11_, XLDS(0x1f6de98ull, 4));
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x12c0ull), x12_, 16);
    x12_ = XLD((R(14)+0x1cull), 4);
    x_MULSS(&x12_, XLDS(0x1f6de98ull, 4));
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x11_, x11_, 0);
    XSTS((R(5)+0x160ull), x4_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    XSTS((R(5)+0x60ull), x8_, 16);
    XSTS((R(5)+0x2d0ull), x12_, 16);
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0x2c0ull), x11_, 16);
    x0_ = x2_;
    x_MULPS(&x0_, x8_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x0_ = XLD((R(14)+0x14ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    XSTS((R(5)+0xc0ull), x1_, 16);
    x1_ = x8_;
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x170ull), x0_, 16);
    x0_ = x4_;
    x_DIVPS(&x0_, x8_);
    XSTS((R(5)+0x2f0ull), x0_, 16);
    x0_ = x8_;
    x_SUBPS(&x0_, x4_);
    x_DIVPS(&x1_, x0_);
    XSTS((R(5)+0x300ull), x1_, 16);
    x1_ = XLD((R(14)+0x18ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x1_, x4_);
    XSTS((R(5)+0x1c0ull), x1_, 16);
    x1_ = XLDS(0x1f6f340ull, 16);
    x0_ = x1_;
    x_CMPPS(&x0_, x12_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15bdcb9; }
    goto L_15bdc9f;
L_15bdc9f:
    x_CMPPS(&x1_, x11_, 1);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15bdcb9; }
    goto L_15bdcb1;
L_15bdcb1:
    STS8((R(5)+0x1288ull), (uint64_t)(uint8_t)R(0));
    goto L_15bdcc0;
L_15bdcb9:
    STS8((R(5)+0x1288ull), 0x1ull);
    goto L_15bdcc0;
L_15bdcc0:
    { uint64_t a_ = LD8((R(14)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15bdcd4; }
    goto L_15bdcca;
L_15bdcca:
    x0_ = XLDS(0x1f70500ull, 16);
    goto L_15bdcd7;
L_15bdcd4:
    x_XORPS(&x0_, x0_);
    goto L_15bdcd7;
L_15bdcd7:
    { uint64_t a_ = LD8((R(14)+0x109ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XSTS((R(5)+0xe0ull), x0_, 16);
    if (CC_E(&F)) { goto L_15bdcf3; }
    goto L_15bdce9;
L_15bdce9:
    x0_ = XLDS(0x1f70500ull, 16);
    goto L_15bdcf6;
L_15bdcf3:
    x_XORPS(&x0_, x0_);
    goto L_15bdcf6;
L_15bdcf6:
    XSTS((R(5)+0xf0ull), x0_, 16);
    R(3) = (R(5)+0x1020ull);
    R(7) = (uint32_t)(0x3ull);
    goto L_15bdd10;
L_15bdd10:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15bdd18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(3)+0x1cull);
    R(4) -= 8; STS64(R(4), 0x15bdd21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15bdd29ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15bdd10; }
    goto L_15bdd2b;
L_15bdd2b:
    R(1) = (R(5)+0xe50ull);
    R(4) -= 8; STS64(R(4), 0x15bdd37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xe6cull);
    R(4) -= 8; STS64(R(4), 0x15bdd43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xe88ull);
    R(4) -= 8; STS64(R(4), 0x15bdd4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xea4ull);
    R(4) -= 8; STS64(R(4), 0x15bdd5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xec0ull);
    R(4) -= 8; STS64(R(4), 0x15bdd67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xedcull);
    R(4) -= 8; STS64(R(4), 0x15bdd73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xef8ull);
    R(4) -= 8; STS64(R(4), 0x15bdd7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf14ull);
    R(4) -= 8; STS64(R(4), 0x15bdd8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf30ull);
    R(4) -= 8; STS64(R(4), 0x15bdd97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf4cull);
    R(4) -= 8; STS64(R(4), 0x15bdda3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf68ull);
    R(4) -= 8; STS64(R(4), 0x15bddafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf84ull);
    R(4) -= 8; STS64(R(4), 0x15bddbbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15bf6b4; }
    goto L_15bddc4;
L_15bddc4:
    x0_ = XLDS((R(5)+0xe40ull), 16);
    R(0) = (R(13)+0x380ull);
    R(6) = LDS64((R(5)+0x1280ull));
    R(3) = (uint32_t)(LDS8((R(5)+0x1288ull)));
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLDS((R(5)+0xe30ull), 16);
    XSTS((R(5)+0x30ull), x0_, 16);
    x0_ = XLDS((R(5)+0xe20ull), 16);
    XSTS((R(5)+0x40ull), x0_, 16);
    x0_ = XLDS((R(5)+0xe10ull), 16);
    XSTS((R(4)+0x1310ull), x7_, 16);
    x7_ = XLDS(0x1f70010ull, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLDS((R(5)+0xe00ull), 16);
    XSTS((R(4)+0x12f0ull), x9_, 16);
    x9_ = XLDS(0x1f6ffe0ull, 16);
    XSTS((R(5)+0x10ull), x0_, 16);
    x0_ = XLDS((R(5)+0xdf0ull), 16);
    XSTS((R(5)+0x20ull), x0_, 16);
    x0_ = XLDS((R(5)+0xde0ull), 16);
    XSTS((R(4)+0x12e0ull), x10_, 16);
    XSTS((R(4)+0x12b0ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLDS((R(5)+0xdd0ull), 16);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLDS((R(5)+0xdc0ull), 16);
    XSTS((R(4)+0x12a0ull), x14_, 16);
    XSTS((R(5)), x0_, 16);
    XSTS((R(4)+0x1290ull), x15_, 16);
    goto L_15bde90;
L_15bde90:
    R(8) = R(15);
    R(2) = (R(4)+0x30ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x15bdea0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(15);
    R(1) = (R(5)+0x230ull);
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x15bdeb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70380ull, 16);
    R(2) = (R(5)+0x1b0ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x1d0ull);
    XSTS((R(5)+0x1b0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bdedbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(5)+0x1298ull));
    R(9) = (R(5)+0x1d0ull);
    R(8) = (R(5)+0x230ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x15bdefaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(15);
    R(2) = (R(5)+0x1160ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x15bdf0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PSHUFD(&x0_, XLD((R(12)+0x30ull), 16), 0);
    x_PSHUFD(&x5_, XLD((R(12)+0x20ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(12)+0x10ull), 16), 0);
    x_MULPS(&x1_, XLD((R(0)+0x10ull), 16));
    x_MULPS(&x5_, XLD((R(0)+0x20ull), 16));
    x_PSHUFD(&x10_, XLD((R(12)+0x20ull), 16), 85);
    x_MULPS(&x10_, XLD((R(0)+0x20ull), 16));
    x_PSHUFD(&x2_, XLD((R(12)), 16), 0);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x2_, XLD((R(0)), 16));
    x_PSHUFD(&x0_, XLD((R(12)+0x30ull), 16), 85);
    x_PSHUFD(&x15_, XLD((R(12)+0x20ull), 16), 170);
    x_ADDPS(&x10_, x0_);
    x_MULPS(&x15_, XLD((R(0)+0x20ull), 16));
    x_ADDPS(&x5_, x1_);
    x_PSHUFD(&x0_, XLD((R(12)+0x30ull), 16), 170);
    x_PSHUFD(&x1_, XLD((R(12)+0x10ull), 16), 85);
    x_MULPS(&x1_, XLD((R(0)+0x10ull), 16));
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(12)), 16), 85);
    x_MULPS(&x2_, XLD((R(0)), 16));
    x_ADDPS(&x15_, x0_);
    x0_ = XLD((R(0)+0x10ull), 16);
    x_ADDPS(&x10_, x1_);
    x_PSHUFD(&x1_, XLD((R(12)+0x10ull), 16), 170);
    x_MULPS(&x0_, x1_);
    XSTS((R(5)+0xffffffffffffffd0ull), x5_, 16);
    x_ADDPS(&x10_, x2_);
    x_PSHUFD(&x2_, XLD((R(12)), 16), 170);
    x_MULPS(&x2_, XLD((R(0)), 16));
    x_ADDPS(&x15_, x0_);
    XSTS((R(5)+0xffffffffffffffe0ull), x10_, 16);
    x_ADDPS(&x15_, x2_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15be38c; }
    goto L_15bdfc1;
L_15bdfc1:
    x0_ = XLDS(0x1f70030ull, 16);
    R(2) = (R(5)+0x1a0ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x8a0ull);
    XSTS((R(5)+0x1a0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bdfeaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70390ull, 16);
    R(2) = (R(5)+0x2e0ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x8c0ull);
    x7_ = XLD((R(0)), 16);
    x_SUBPS(&x7_, XLDS(0x1f6f6c0ull, 16));
    XSTS((R(5)+0x2e0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15be01dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x1f6f530ull, 16);
    x6_ = x11_;
    x14_ = XLDS(0x1f702d0ull, 16);
    x4_ = x8_;
    x10_ = XLDS(0x1f702a0ull, 16);
    x13_ = x14_;
    x0_ = XLD((R(0)), 16);
    x_SUBPS(&x0_, XLDS(0x1f6f6c0ull, 16));
    x11_ = XLDS(0x1f6fd00ull, 16);
    x5_ = XLDS(0x1f70120ull, 16);
    x_MULPS(&x6_, x7_);
    x7_ = XLDS(0x1f6fd80ull, 16);
    x_MULPS(&x0_, x12_);
    x12_ = XLDS(0x1f6f590ull, 16);
    x3_ = x12_;
    x_MULPS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x9_);
    x9_ = XLDS(0x1f6fbf0ull, 16);
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x13_, x1_);
    x_ADDPS(&x0_, x9_);
    x_ADDPS(&x13_, x7_);
    x_MULPS(&x13_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x13_, x0_);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x13_, x2_);
    x2_ = x5_;
    x_ADDPS(&x2_, x4_);
    x4_ = x8_;
    x_MULPS(&x13_, x3_);
    x3_ = x12_;
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x14_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x2_, x7_);
    x_ADDPS(&x0_, x9_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x1_, x11_);
    x_CVTPS2DQ(&x0_, x4_);
    x_ADDPS(&x2_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x2_, x3_);
    XSTS((R(4)+0x60ull), x2_, 16);
    x2_ = x4_;
    x_MULPS(&x8_, x6_);
    x_SUBPS(&x2_, x1_);
    x3_ = x12_;
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x14_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x2_, x7_);
    x_ADDPS(&x0_, x9_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, x3_);
    x3_ = x12_;
    XSTS((R(4)+0x70ull), x2_, 16);
    x2_ = x5_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x5_, x8_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x2_ = x8_;
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x4_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x4_, x14_);
    x_ADDPS(&x0_, x9_);
    x_ADDPS(&x4_, x7_);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x8_);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x4_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x4_, x3_);
    x3_ = x12_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x14_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x2_, x7_);
    x_ADDPS(&x0_, x9_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_CVTPS2DQ(&x0_, x5_);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x2_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x2_, x3_);
    x_SUBPS(&x5_, x1_);
    x_ANDPS(&x5_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x12_, x5_);
    x0_ = x12_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x14_, x0_);
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x10_, x0_);
    x_ADDPS(&x14_, x7_);
    x_MULPS(&x14_, x1_);
    x6_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x10_, x9_);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x8_ = x2_;
    x_MULPS(&x1_, x1_);
    x3_ = x15_;
    x_MULPS(&x8_, x6_);
    x0_ = x7_;
    x_ADDPS(&x14_, x10_);
    x9_ = x4_;
    x_MULPS(&x1_, x11_);
    x10_ = x4_;
    x_MULPS(&x9_, x6_);
    x11_ = x6_;
    x_XORPS(&x11_, XLDS(0x1f70010ull, 16));
    x5_ = x13_;
    x_ADDPS(&x14_, x1_);
    x_MULPS(&x5_, x4_);
    x1_ = x2_;
    x_MULPS(&x8_, x4_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x14_, x12_);
    x12_ = x2_;
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    x_MULPS(&x10_, x2_);
    x2_ = x15_;
    x_MULPS(&x0_, x14_);
    x_MULPS(&x3_, x5_);
    XSTS((R(5)+0x40ull), x5_, 16);
    x5_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x_SUBPS(&x8_, x0_);
    x_MULPS(&x12_, x13_);
    x0_ = x13_;
    x_MULPS(&x0_, x14_);
    x_MULPS(&x9_, x14_);
    x_MULPS(&x2_, x11_);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = x7_;
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x9_, x1_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x7_, x13_);
    x_XORPS(&x13_, x13_);
    x_MULPS(&x0_, x14_);
    x_MULPS(&x14_, x4_);
    x4_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_ADDPS(&x10_, x0_);
    x_MULPS(&x15_, x7_);
    x0_ = x5_;
    XSTS((R(5)+0x20ull), x8_, 16);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x6_, x14_);
    x8_ = XLDS((R(5)+0x60ull), 16);
    x1_ = x4_;
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x3_, x0_);
    XSTS((R(5)+0xfffffffffffffff0ull), x10_, 16);
    x0_ = x5_;
    XSTS((R(4)+0x60ull), x6_, 16);
    x_MULPS(&x5_, x6_);
    x_XORPS(&x6_, x6_);
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x3_, x1_);
    XSTS((R(4)+0x70ull), x7_, 16);
    x7_ = XLDS(0x1f70010ull, 16);
    x_ADDPS(&x15_, x5_);
    x1_ = x4_;
    XSTS((R(5)), x9_, 16);
    x_MULPS(&x1_, XLDS((R(5)+0xffffffffffffff80ull), 16));
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x4_, x10_);
    x5_ = x3_;
    XSTS((R(5)+0x10ull), x12_, 16);
    x_ADDPS(&x2_, x1_);
    XSTS((R(5)+0x30ull), x11_, 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x3_, 16);
    x_ADDPS(&x15_, x4_);
    x10_ = x2_;
    XSTS((R(5)+0xffffffffffffffe0ull), x2_, 16);
    goto L_15be38c;
L_15be38c:
    x2_ = x15_;
    XSTS((R(5)+0xa0ull), x15_, 16);
    x_MULPS(&x2_, x15_);
    x0_ = x13_;
    x_MULPS(&x0_, x13_);
    x1_ = x5_;
    x_MULPS(&x1_, x5_);
    x12_ = x8_;
    x14_ = x5_;
    XSTS((R(5)+0xb0ull), x13_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0x80ull), x5_, 16);
    x11_ = x15_;
    XSTS((R(5)+0x70ull), x15_, 16);
    x_XORPS(&x14_, x7_);
    x9_ = x13_;
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(5)+0x170ull), 16);
    x_SQRTPS(&x3_, x2_);
    x0_ = x3_;
    XSTS((R(5)+0x90ull), x3_, 16);
    x_MINPS(&x0_, x8_);
    x_CMPPS(&x12_, x3_, 1);
    x_MULPS(&x0_, XLDS((R(5)+0xc0ull), 16));
    x2_ = x3_;
    x_CMPPS(&x2_, XLDS((R(5)+0x160ull), 16), 1);
    x_POR(&x12_, x2_);
    x_SUBPS(&x0_, XLDS((R(5)+0x2f0ull), 16));
    x_MULPS(&x0_, XLDS((R(5)+0x300ull), 16));
    x_MAXPS(&x0_, x13_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_ANDPS(&x0_, x10_);
    x_CMPPS(&x1_, x0_, 2);
    x_POR(&x12_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x12_));
    XSTS((R(5)+0xd0ull), x12_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15bf64e; }
    goto L_15be44d;
L_15be44d:
    x0_ = XLD((R(14)+0x34ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_15be478; }
    goto L_15be458;
L_15be458:
    if (CC_NE(&F)) { goto L_15be478; }
    goto L_15be45a;
L_15be45a:
    x0_ = XLD((R(14)+0x54ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_15be478; }
    goto L_15be465;
L_15be465:
    if (CC_NE(&F)) { goto L_15be478; }
    goto L_15be467;
L_15be467:
    x0_ = XLD((R(14)+0x74ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_15be478; }
    goto L_15be472;
L_15be472:
    if (CC_E(&F)) { goto L_15be62e; }
    goto L_15be478;
L_15be478:
    x0_ = XLDS(0x1f6fee0ull, 16);
    R(2) = (R(5)+0x180ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x370ull);
    XSTS((R(5)+0x180ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15be4a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b9480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x390ull);
    R(2) = (R(14)+0x68ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0x1090ull);
    R(1) = (R(5)+0x560ull);
    R(4) -= 8; STS64(R(4), 0x15be4c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = R(0);
    R(2) = (R(14)+0x48ull);
    R(0) = (R(5)+0x380ull);
    R(9) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0x1058ull);
    R(1) = (R(5)+0x570ull);
    R(4) -= 8; STS64(R(4), 0x15be4f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = R(0);
    R(2) = (R(14)+0x28ull);
    R(0) = (R(5)+0x370ull);
    R(9) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0x1020ull);
    R(1) = (R(5)+0x580ull);
    R(4) -= 8; STS64(R(4), 0x15be51full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PSHUFD(&x1_, x13_, 170);
    x3_ = x12_;
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x6_ = x3_;
    x_PSHUFD(&x2_, x13_, 85);
    x_ANDNPS(&x6_, XLD((R(7)), 16));
    x0_ = x3_;
    R(7) = LDS64((R(5)+0x1290ull));
    x_ANDPS(&x0_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 0);
    x_ORPS(&x6_, x0_);
    x0_ = x3_;
    x_PSHUFD(&x8_, x13_, 0);
    x_ANDNPS(&x0_, XLD((R(3)), 16));
    x_ANDPS(&x8_, x3_);
    x7_ = x3_;
    x4_ = x6_;
    x_ANDNPS(&x3_, XLD((R(0)), 16));
    x_ANDPS(&x7_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 0);
    x_ORPS(&x7_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 0);
    x_ORPS(&x8_, x3_);
    x_MULPS(&x1_, x7_);
    x3_ = x7_;
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 85);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_ADDPS(&x4_, x1_);
    x_MULPS(&x2_, x8_);
    x_PSHUFD(&x1_, XLD((R(6)+0x20ull), 16), 85);
    x_MULPS(&x0_, x1_);
    x1_ = x8_;
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 85);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 170);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 170);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x8_, x2_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x20ull), 16), 170);
    x_MULPS(&x6_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x1_, XLD((R(7)), 16));
    x_ADDPS(&x7_, x6_);
    x_MULPS(&x4_, x1_);
    x0_ = x1_;
    x_ADDPS(&x7_, x8_);
    XSTS((R(5)+0x3a0ull), x4_, 16);
    x_MULPS(&x0_, x3_);
    R(1) = (R(13)+0x60ull);
    R(8) = (R(5)+0x3a0ull);
    R(2) = R(15);
    x_MULPS(&x1_, x7_);
    XSTS((R(5)+0x3b0ull), x0_, 16);
    XSTS((R(5)+0x3c0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15be617ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_XORPS(&x6_, x6_);
    x7_ = XLDS(0x1f70010ull, 16);
    R(3) = (uint32_t)(LDS8((R(5)+0x1288ull)));
    goto L_15be635;
L_15be62e:
    R(7) = LDS64((R(5)+0x1290ull));
    goto L_15be635;
L_15be635:
    x0_ = XLD((R(14)+0x94ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_15be649; }
    goto L_15be643;
L_15be643:
    if (CC_E(&F)) { goto L_15be8df; }
    goto L_15be649;
L_15be649:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15be6a6; }
    goto L_15be64d;
L_15be64d:
    x3_ = x15_;
    x2_ = x15_;
    x_MULPS(&x3_, XLDS((R(5)+0xfffffffffffffff0ull), 16));
    x0_ = x9_;
    x_MULPS(&x0_, XLDS((R(5)+0xffffffffffffff80ull), 16));
    x1_ = x5_;
    x_MULPS(&x1_, XLDS((R(5)), 16));
    x_MULPS(&x2_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x15_, XLDS((R(4)+0x70ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_MULPS(&x9_, XLDS((R(5)+0x30ull), 16));
    x_MULPS(&x0_, XLDS((R(5)+0x10ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = x5_;
    x_MULPS(&x5_, XLDS((R(5)+0x40ull), 16));
    x_ADDPS(&x15_, x9_);
    x_MULPS(&x1_, XLDS((R(5)+0x20ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x15_, x5_);
    x5_ = x3_;
    x_ADDPS(&x2_, x1_);
    x9_ = x2_;
    goto L_15be6a6;
L_15be6a6:
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 0);
    R(2) = (R(5)+0x190ull);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 0);
    R(1) = (R(5)+0x220ull);
    x_PSHUFD(&x2_, XLD((R(6)+0x20ull), 16), 0);
    x4_ = x9_;
    x6_ = XLDS(0x1f6fb80ull, 16);
    x3_ = x9_;
    x11_ = XLDS(0x1f6f270ull, 16);
    x_MULPS(&x4_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x20ull), 16), 85);
    x_MULPS(&x2_, x15_);
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 85);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 85);
    x_MULPS(&x3_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 170);
    x_MULPS(&x15_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 170);
    x_MULPS(&x9_, x1_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x2_ = x3_;
    x_ADDPS(&x15_, x9_);
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x15_, x5_);
    x0_ = x15_;
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_CMPPS(&x11_, x2_, 1);
    x_MULPS(&x1_, x0_);
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x9_ = x11_;
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x6_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x6_, x0_);
    x0_ = x6_;
    x1_ = x6_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x6_, x15_);
    x_ANDPS(&x9_, x0_);
    x0_ = XLDS(0x1f703a0ull, 16);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    XSTS((R(5)+0x190ull), x0_, 16);
    x_ANDPS(&x6_, x11_);
    x_ANDPS(&x11_, x1_);
    R(4) -= 8; STS64(R(4), 0x15be7c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x220ull);
    R(2) = (R(14)+0x88ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xe50ull);
    R(1) = (R(5)+0x5f0ull);
    R(4) -= 8; STS64(R(4), 0x15be7f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = x12_;
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    x0_ = XLD((R(0)), 16);
    x_XORPS(&x0_, x7_);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_MULPS(&x0_, XLD((R(7)), 16));
    x_MULPS(&x0_, XLDS(0x1f6fcb0ull, 16));
    x3_ = XLDS((R(5)+0x90ull), 16);
    R(2) = (R(5)+0x3d0ull);
    x_CMPPS(&x3_, XLDS((R(5)+0x1c0ull), 16), 1);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    R(1) = (R(13)+0x60ull);
    x1_ = x6_;
    x_ANDNPS(&x10_, x0_);
    x_XORPS(&x1_, x7_);
    x0_ = x3_;
    x_ANDPS(&x0_, x1_);
    x2_ = x9_;
    x_XORPS(&x2_, x7_);
    x8_ = x11_;
    x_XORPS(&x8_, x7_);
    R(8) = R(15);
    x7_ = x3_;
    x_ANDPS(&x8_, x3_);
    x_ANDNPS(&x7_, x6_);
    x6_ = x3_;
    x_ORPS(&x7_, x0_);
    x_ANDPS(&x6_, x2_);
    x0_ = x3_;
    x_ANDNPS(&x3_, x11_);
    x_ANDNPS(&x0_, x9_);
    x_ORPS(&x8_, x3_);
    x_ORPS(&x6_, x0_);
    R(4) -= 8; STS64(R(4), 0x15be87dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x10_;
    R(8) = (R(5)+0x400ull);
    x0_ = x10_;
    x_MULPS(&x1_, x8_);
    R(1) = (R(13)+0x60ull);
    R(2) = R(15);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x10_, x7_);
    x_ADDPS(&x1_, XLDS((R(5)+0x3d0ull), 16));
    x_ADDPS(&x0_, XLDS((R(5)+0x3e0ull), 16));
    x_ADDPS(&x10_, XLDS((R(5)+0x3f0ull), 16));
    XSTS((R(5)+0x400ull), x1_, 16);
    XSTS((R(5)+0x410ull), x0_, 16);
    XSTS((R(5)+0x420ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x15be8cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x_XORPS(&x6_, x6_);
    x11_ = XLDS((R(5)+0xa0ull), 16);
    goto L_15be8df;
L_15be8df:
    x0_ = XLD((R(14)+0xb4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_15be8f3; }
    goto L_15be8ed;
L_15be8ed:
    if (CC_E(&F)) { goto L_15bebb4; }
    goto L_15be8f3;
L_15be8f3:
    x0_ = XLD((R(14)+0xd4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_15be907; }
    goto L_15be901;
L_15be901:
    if (CC_E(&F)) { goto L_15bebb4; }
    goto L_15be907;
L_15be907:
    x0_ = XLDS(0x1f70230ull, 16);
    R(2) = (R(5)+0x1e0ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x1f0ull);
    XSTS((R(5)+0x1e0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15be930ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x1f0ull);
    R(2) = (R(14)+0xa8ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xe88ull);
    R(1) = (R(5)+0x630ull);
    R(4) -= 8; STS64(R(4), 0x15be95bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70060ull, 16);
    R(2) = (R(5)+0x200ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x210ull);
    x8_ = XLD((R(0)), 16);
    x_MULPS(&x8_, XLDS((R(4)+0x50ull), 16));
    XSTS((R(5)+0x200ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15be98eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x210ull);
    R(2) = (R(14)+0xc8ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xec0ull);
    R(1) = (R(5)+0x640ull);
    R(4) -= 8; STS64(R(4), 0x15be9b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS8((R(5)+0x1288ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x9_ = x12_;
    { XMM t_ = x9_; x_PSRAD(&t_, immx(31)); x9_ = t_; }
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_ANDNPS(&x9_, x0_);
    if (CC_E(&F)) { goto L_15bea3b; }
    goto L_15be9d9;
L_15be9d9:
    x4_ = XLDS((R(5)+0xb0ull), 16);
    x3_ = x14_;
    x_MULPS(&x3_, XLDS((R(5)+0xfffffffffffffff0ull), 16));
    x2_ = x14_;
    x_MULPS(&x2_, XLDS((R(4)+0x60ull), 16));
    x1_ = x11_;
    x_MULPS(&x1_, XLDS((R(5)), 16));
    x0_ = x4_;
    x_MULPS(&x0_, XLDS((R(5)+0xffffffffffffff80ull), 16));
    x_MULPS(&x14_, XLDS((R(4)+0x70ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLDS((R(5)+0x10ull), 16));
    x_MULPS(&x4_, XLDS((R(5)+0x30ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = x11_;
    x_MULPS(&x11_, XLDS((R(5)+0x40ull), 16));
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, XLDS((R(5)+0x20ull), 16));
    x_ADDPS(&x14_, x4_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x14_, x11_);
    x11_ = x3_;
    x3_ = x2_;
    goto L_15bea42;
L_15bea3b:
    x3_ = XLDS((R(5)+0xb0ull), 16);
    goto L_15bea42;
L_15bea42:
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 0);
    R(2) = (R(5)+0x430ull);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 0);
    R(1) = (R(13)+0x60ull);
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 0);
    x7_ = x14_;
    x_PSHUFD(&x6_, XLD((R(6)+0x20ull), 16), 85);
    R(8) = R(15);
    x_PSHUFD(&x5_, XLD((R(6)+0x20ull), 16), 170);
    x4_ = XLDS(0x1f6f270ull, 16);
    x_MULPS(&x7_, x0_);
    x0_ = x11_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb80ull, 16);
    x_ADDPS(&x7_, x1_);
    x_MULPS(&x6_, x14_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 85);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x5_, x14_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 85);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x6_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 170);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 170);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x1_, x11_);
    x0_ = x6_;
    x_ADDPS(&x5_, x1_);
    x_MULPS(&x0_, x6_);
    x1_ = x7_;
    x_MULPS(&x1_, x7_);
    x3_ = x5_;
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x3_);
    x_CMPPS(&x4_, x3_, 1);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x3_, x1_);
    x_SUBPS(&x2_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_MULPS(&x7_, x2_);
    x1_ = x2_;
    x_MULPS(&x1_, x6_);
    x6_ = x8_;
    x_MULPS(&x5_, x2_);
    x2_ = x4_;
    x_ANDPS(&x4_, x7_);
    x7_ = x8_;
    x_ANDPS(&x0_, x1_);
    x_MULPS(&x6_, x4_);
    x_ANDPS(&x2_, x5_);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x8_, x2_);
    R(4) -= 8; STS64(R(4), 0x15beb47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SUBPS(&x6_, XLDS((R(5)+0x430ull), 16));
    x2_ = XLDS(0x1f6fcb0ull, 16);
    x1_ = x9_;
    x_MULPS(&x2_, XLD((R(7)), 16));
    x3_ = x9_;
    x_SUBPS(&x7_, XLDS((R(5)+0x440ull), 16));
    x_SUBPS(&x8_, XLDS((R(5)+0x450ull), 16));
    x_MULPS(&x1_, x6_);
    x0_ = x2_;
    x_MULPS(&x3_, x7_);
    x_MULPS(&x0_, x1_);
    x1_ = x2_;
    x_MULPS(&x8_, x9_);
    x_MULPS(&x1_, x3_);
    XSTS((R(5)+0x460ull), x0_, 16);
    x_MULPS(&x2_, x8_);
    R(8) = (R(5)+0x460ull);
    R(2) = R(15);
    R(1) = (R(13)+0x60ull);
    XSTS((R(5)+0x470ull), x1_, 16);
    XSTS((R(5)+0x480ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x15bebb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x6_, x6_);
    goto L_15bebb4;
L_15bebb4:
    { uint64_t a_ = LD64((R(14)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15bf407; }
    goto L_15bebc2;
L_15bebc2:
    x0_ = XLD((R(14)+0x13cull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_15bf407; }
    goto L_15bebd4;
L_15bebd4:
    x8_ = XLDS(0x1f6f6c0ull, 16);
    x_XORPS(&x7_, x7_);
    R(0) = (uint32_t)(LD32((R(14)+0x178ull)));
    x3_ = x8_;
    x_MULPS(&x3_, XLDS((R(5)+0xc0ull), 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(LD32((R(14)+0x178ull)));
    x2_ = x8_;
    R(1) = (uint32_t)((uint32_t)x7_.q[0]);
    x4_ = x8_;
    x0_ = x3_;
    x1_ = x3_;
    x_MULPS(&x0_, XLDS((R(5)+0x80ull), 16));
    x_MULPS(&x3_, XLDS((R(5)+0x70ull), 16));
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x2_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x10_ = t_; }
    x0_ = XLD((R(14)+0x178ull), 4);
    x_ADDPS(&x8_, x3_);
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x10_, x10_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    x_CVTTPS2DQ(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x0_, x0_, 12);
    x1_ = x3_;
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x1_, x1_, 8);
    if (CC_G(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    x_PUNPCKLDQ(&x2_, x1_);
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)(LD32((R(14)+0x17cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x9_ = t_; }
    x_PUNPCKLDQ(&x9_, x0_);
    x0_ = XLD((R(14)+0x17cull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x5_ = t_; }
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x4_);
    x_PUNPCKLQDQ(&x9_, x2_);
    x_PSHUFD(&x5_, x5_, 0);
    x_CVTTPS2DQ(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x0_, x0_, 12);
    x1_ = x2_;
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x1_, x1_, 8);
    if (CC_G(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(11) = (uint32_t)(LD32((R(14)+0x17cull)));
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x2_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x1_, x1_, 4);
    R(1) = (uint32_t)((uint32_t)x7_.q[0]);
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    x_PUNPCKLQDQ(&x3_, x2_);
    R(1) = (uint32_t)((uint32_t)x5_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    x_PUNPCKLDQ(&x2_, x1_);
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)(LD32((R(14)+0x180ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x6_ = t_; }
    x_PUNPCKLDQ(&x6_, x0_);
    x0_ = XLD((R(14)+0x180ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x8_);
    x_PUNPCKLQDQ(&x6_, x2_);
    x_PSHUFD(&x4_, x4_, 0);
    x_CVTTPS2DQ(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x0_, x0_, 12);
    x1_ = x2_;
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    x_PSRLDQ(&x1_, x1_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    if (CC_G(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint32_t)x7_.q[0]);
    x_XORPS(&x0_, x0_);
    x1_ = x2_;
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    x_PSRLDQ(&x1_, x1_, 4);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = x4_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    x_PUNPCKLQDQ(&x3_, x2_);
    x_PSRLDQ(&x0_, x0_, 8);
    x1_ = x3_;
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x1_, x1_, 8);
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    if (CC_L(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    x_PUNPCKLDQ(&x2_, x1_);
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x0_ = x3_;
    x1_ = x3_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x3_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    x_PSRLDQ(&x1_, x1_, 8);
    R(2) = (uint32_t)((uint32_t)x1_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    x_PUNPCKLDQ(&x4_, x0_);
    x0_ = x10_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x_PUNPCKLQDQ(&x4_, x2_);
    R(1) = (uint32_t)((uint32_t)x10_.q[0]);
    x1_ = x9_;
    x_PSRLDQ(&x1_, x1_, 12);
    x0_ = x10_;
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x9_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x10_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    if (CC_L(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    x_PSRLDQ(&x1_, x1_, 8);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x9_;
    x_PSRLDQ(&x1_, x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    x_PUNPCKLDQ(&x2_, x1_);
    R(0) = (uint32_t)((uint32_t)x9_.q[0]);
    x1_ = x6_;
    x_PSRLDQ(&x1_, x1_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    R(2) = (uint32_t)((uint32_t)x1_.q[0]);
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x5_ = t_; }
    x_PUNPCKLDQ(&x5_, x0_);
    x0_ = x6_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x6_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    x_PUNPCKLQDQ(&x5_, x2_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    R(0) = (uint32_t)((uint32_t)x6_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_PUNPCKLDQ(&x2_, x1_);
    x1_ = x4_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSRLDQ(&x1_, x1_, 8);
    R(2) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = x4_;
    x_PUNPCKLQDQ(&x3_, x2_);
    x_PSRLDQ(&x0_, x0_, 12);
    x_PADDD(&x5_, x3_);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x_PADDD(&x5_, x3_);
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(14)+0x158ull));
    R(2) = (R(5)+0x240ull);
    x0_ = XLD((R(0)+R(1)*8), 4);
    XSTS((R(5)+0xa0ull), x0_, 16);
    x0_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    XSTS((R(5)+0x70ull), x0_, 16);
    x0_ = XLD((R(0)+R(1)*8+0x8ull), 4);
    XSTS((R(5)+0x80ull), x0_, 16);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 8);
    x_PSRLDQ(&x5_, x5_, 12);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x158ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x14_ = XLD((R(0)+R(1)*8), 4);
    x8_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    x11_ = XLD((R(0)+R(1)*8+0x8ull), 4);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = XLDS(0x1f6f260ull, 16);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x158ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x13_ = XLD((R(0)+R(1)*8), 4);
    x7_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    x10_ = XLD((R(0)+R(1)*8+0x8ull), 4);
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x158ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x12_ = XLD((R(0)+R(1)*8), 4);
    x6_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    x9_ = XLD((R(0)+R(1)*8+0x8ull), 4);
    R(1) = (R(5)+0x250ull);
    XSTS((R(5)+0x240ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bf1e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x250ull);
    R(2) = (R(14)+0x110ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xef8ull);
    R(1) = (R(5)+0x280ull);
    R(4) -= 8; STS64(R(4), 0x15bf212ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6f240ull, 16);
    R(2) = (R(5)+0x260ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0xfa0ull);
    XSTS((R(5)+0x260ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bf23bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b43d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x750ull);
    R(1) = (R(5)+0xfa0ull);
    R(4) -= 8; STS64(R(4), 0x15bf24eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b42e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(5)+0x270ull);
    R(4) -= 8; STS64(R(4), 0x15bf25dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x270ull);
    R(2) = (R(14)+0x130ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xf30ull);
    R(1) = (R(5)+0x760ull);
    R(4) -= 8; STS64(R(4), 0x15bf288ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(5)+0x70ull), 16);
    x1_ = XLDS((R(5)+0xd0ull), 16);
    x_PSHUFD(&x15_, XLD((R(6)+0x10ull), 16), 0);
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_SHUFPS(&x3_, x3_, 225);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    memcpy(&x3_, &x8_, 4);
    x_SHUFPS(&x3_, x3_, 198);
    x_MULPS(&x0_, XLD((R(7)), 16));
    memcpy(&x3_, &x7_, 4);
    x_MULPS(&x0_, XLDS(0x1f6fcb0ull, 16));
    x_ANDNPS(&x1_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 0);
    XSTS((R(5)+0x90ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 0);
    x2_ = XLDS((R(5)+0x80ull), 16);
    R(2) = (R(5)+0x1100ull);
    x4_ = XLDS((R(5)+0xa0ull), 16);
    R(1) = (R(13)+0x60ull);
    x_PSHUFD(&x7_, XLD((R(6)+0x10ull), 16), 85);
    R(8) = R(15);
    x_SHUFPS(&x2_, x2_, 225);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x2_, &x11_, 4);
    memcpy(&x4_, &x14_, 4);
    x_SHUFPS(&x2_, x2_, 198);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x2_, &x10_, 4);
    memcpy(&x4_, &x13_, 4);
    x_SHUFPS(&x2_, x2_, 39);
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x2_, &x9_, 4);
    memcpy(&x3_, &x6_, 4);
    x_SHUFPS(&x2_, x2_, 57);
    x_PSHUFD(&x6_, XLD((R(6)+0x20ull), 16), 170);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x3_, x3_, 57);
    x_MULPS(&x15_, x3_);
    x_MULPS(&x7_, x3_);
    x_MULPS(&x6_, x2_);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x4_, x4_, 39);
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 85);
    memcpy(&x4_, &x12_, 4);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x4_, x4_, 57);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x7_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 170);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x15_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 85);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x6_, x0_);
    x0_ = XLDS((R(5)+0x280ull), 16);
    x_MULPS(&x15_, x0_);
    x_ADDPS(&x7_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 170);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x6_, x0_);
    R(4) -= 8; STS64(R(4), 0x15bf3a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(5)+0x90ull), 16);
    R(8) = (R(5)+0x490ull);
    R(2) = R(15);
    R(1) = (R(13)+0x60ull);
    x_SUBPS(&x6_, XLD((R(0)+0x20ull), 16));
    x_SUBPS(&x7_, XLD((R(0)+0x10ull), 16));
    x_SUBPS(&x15_, XLD((R(0)), 16));
    x_MULPS(&x6_, x1_);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x15_, x1_);
    x_ADDPS(&x6_, XLD((R(0)+0x20ull), 16));
    x_ADDPS(&x7_, XLD((R(0)+0x10ull), 16));
    x_ADDPS(&x15_, XLD((R(0)), 16));
    XSTS((R(5)+0x4b0ull), x6_, 16);
    XSTS((R(5)+0x4a0ull), x7_, 16);
    XSTS((R(5)+0x490ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x15bf3f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS((R(5)+0xd0ull), 16);
    x_XORPS(&x13_, x13_);
    x_XORPS(&x6_, x6_);
    goto L_15bf407;
L_15bf407:
    x0_ = XLD((R(14)+0xf4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_15bf41b; }
    goto L_15bf415;
L_15bf415:
    if (CC_E(&F)) { goto L_15bf63b; }
    goto L_15bf41b;
L_15bf41b:
    x0_ = XLDS(0x1f6ff40ull, 16);
    R(2) = (R(5)+0x290ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0xfe0ull);
    XSTS((R(5)+0x290ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bf444ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b43d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x7a0ull);
    R(1) = (R(5)+0xfe0ull);
    R(4) -= 8; STS64(R(4), 0x15bf457ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b42e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(5)+0x2a0ull);
    R(4) -= 8; STS64(R(4), 0x15bf466ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x2a0ull);
    R(2) = (R(14)+0xe8ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xf68ull);
    R(1) = (R(5)+0x2b0ull);
    R(4) -= 8; STS64(R(4), 0x15bf491ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(13)+0xc0ull);
    R(8) = R(15);
    R(2) = (R(5)+0x130ull);
    R(4) -= 8; STS64(R(4), 0x15bf4a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(15);
    R(2) = (R(5)+0x1130ull);
    R(1) = (R(13)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x15bf4baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(5)+0x130ull), 16);
    R(2) = (R(5)+0x50ull);
    R(3) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(8) = R(15);
    R(1) = R(3);
    x_ADDPS(&x9_, XLD((R(0)), 16));
    x11_ = XLD((R(0)+0x20ull), 16);
    x_ADDPS(&x11_, XLDS((R(5)+0x150ull), 16));
    x10_ = XLD((R(0)+0x10ull), 16);
    x_ADDPS(&x10_, XLDS((R(5)+0x140ull), 16));
    x1_ = x9_;
    x_MULPS(&x1_, x9_);
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x8_ = x10_;
    x_MULPS(&x8_, x10_);
    x_ADDPS(&x8_, x0_);
    x_ADDPS(&x8_, x1_);
    R(4) -= 8; STS64(R(4), 0x15bf513ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(13)+0x7d4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x14_ = XLDS((R(5)+0x50ull), 16);
    if (CC_E(&F)) { goto L_15bf53b; }
    goto L_15bf522;
L_15bf522:
    R(0) = LD64((R(3)+0x40ull));
    x0_ = XLD((R(0)+R(15)*4), 16);
    R(0) = LD64((R(3)+0x20ull));
    x1_ = XLD((R(0)+R(15)*4), 16);
    x_MAXPS(&x1_, x0_);
    x_MAXPS(&x14_, x1_);
    goto L_15bf53b;
L_15bf53b:
    x_MULPS(&x14_, XLDS(0x1f6f6c0ull, 16));
    R(8) = (R(5)+0x4c0ull);
    R(1) = (R(13)+0x60ull);
    R(0) = LDS64((R(5)+0x1290ull));
    x2_ = XLDS(0x1f6fb90ull, 16);
    R(2) = R(15);
    x0_ = XLDS((R(5)+0xe0ull), 16);
    x3_ = XLDS((R(5)+0xf0ull), 16);
    x7_ = XLDS(0x1f6f2b0ull, 16);
    x_SQRTPS(&x5_, x8_);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_MULPS(&x2_, x14_);
    x_CMPPS(&x7_, x5_, 1);
    x_DIVPS(&x9_, x5_);
    x_MULPS(&x2_, x14_);
    x_DIVPS(&x10_, x5_);
    x_ANDPS(&x2_, x0_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_ANDNPS(&x0_, XLDS(0x1f6f970ull, 16));
    x4_ = x7_;
    x_ORPS(&x2_, x0_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MULPS(&x2_, XLDS((R(5)+0x2b0ull), 16));
    x6_ = x7_;
    x_DIVPS(&x11_, x5_);
    { XMM t_ = x12_; x_PSRAD(&t_, immx(31)); x12_ = t_; }
    x0_ = x3_;
    x_ANDNPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_ANDPS(&x8_, x3_);
    x_ORPS(&x0_, x8_);
    XSTS((R(5)+0x50ull), x14_, 16);
    x_MULPS(&x2_, x0_);
    x_ANDPS(&x4_, x10_);
    x0_ = x13_;
    x_ANDPS(&x6_, x11_);
    x_ANDPS(&x7_, x9_);
    x_ANDNPS(&x12_, x2_);
    x_MULPS(&x12_, XLDS((R(4)+0x50ull), 16));
    x_MULPS(&x12_, XLD((R(0)), 16));
    x_SUBPS(&x5_, x12_);
    x_MAXPS(&x0_, x5_);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x6_, x0_);
    x_SUBPS(&x7_, XLDS((R(5)+0x130ull), 16));
    x_SUBPS(&x4_, XLDS((R(5)+0x140ull), 16));
    x_SUBPS(&x6_, XLDS((R(5)+0x150ull), 16));
    XSTS((R(5)+0x4c0ull), x7_, 16);
    XSTS((R(5)+0x4d0ull), x4_, 16);
    XSTS((R(5)+0x4e0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15bf638ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x6_, x6_);
    goto L_15bf63b;
L_15bf63b:
    R(3) = (uint32_t)(LDS8((R(5)+0x1288ull)));
    x8_ = XLDS((R(5)+0x60ull), 16);
    x7_ = XLDS(0x1f70010ull, 16);
    goto L_15bf64e;
L_15bf64e:
    x9_ = XLDS(0x1f6ffe0ull, 16);
    R(0) = (R(13)+0x380ull);
    x11_ = XLDS((R(5)+0x2c0ull), 16);
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x12_ = XLDS((R(5)+0x2d0ull), 16);
    { uint64_t a_ = R(15), b_ = LDS64((R(5)+0x1270ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15bf679ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15bde90; }
    goto L_15bf67f;
L_15bf67f:
    x15_ = XLDS((R(4)+0x1290ull), 16);
    x14_ = XLDS((R(4)+0x12a0ull), 16);
    x13_ = XLDS((R(4)+0x12b0ull), 16);
    x10_ = XLDS((R(4)+0x12e0ull), 16);
    x9_ = XLDS((R(4)+0x12f0ull), 16);
    x7_ = XLDS((R(4)+0x1310ull), 16);
    goto L_15bf6b4;
L_15bf6b4:
    x11_ = XLDS((R(4)+0x12d0ull), 16);
    x8_ = XLDS((R(4)+0x1300ull), 16);
    R(7) = LDS64((R(4)+0x1368ull));
    R(3) = LDS64((R(4)+0x1360ull));
    x12_ = XLDS((R(4)+0x12c0ull), 16);
    goto L_15bf6df;
L_15bf6df:
    R(6) = LDS64((R(4)+0x1378ull));
    x6_ = XLDS((R(4)+0x1320ull), 16);
    { uint64_t a_ = R(4), b_ = 0x1330ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15bf700(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15bf700:
    STS64((R(4)+0x20ull), R(6));
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffedd0ull);
    R(0) = (uint32_t)(0x1330ull);
    R(4) -= 8; STS64(R(4), 0x15bf725ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LDS64((R(5)+0x1288ull));
    R(12) = R(9);
    XSTS((R(4)+0x1300ull), x8_, 16);
    R(6) = R(8);
    x_XORPS(&x8_, x8_);
    R(15) = R(2);
    R(13) = R(1);
    x0_ = XLD((R(14)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15bf75a; }
    goto L_15bf754;
L_15bf754:
    if (CC_E(&F)) { goto L_15c12ac; }
    goto L_15bf75a;
L_15bf75a:
    x2_ = XLDS(0x1f6fb10ull, 16);
    R(0) = (uint32_t)(0x300ull);
    x1_ = XLDS(0x1f6fb00ull, 16);
    R(1) = (uint32_t)(0x2a0ull);
    x4_ = XLD((R(14)+0xcull), 4);
    { uint64_t a_ = LD8((R(13)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(4)+0x1360ull), R(3));
    STS64((R(4)+0x1368ull), R(7));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    XSTS((R(4)+0x12f0ull), x9_, 16);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x9_ = XLD((R(14)+0x20ull), 4);
    x_MULSS(&x9_, XLDS(0x1f6de98ull, 4));
    STS64((R(5)+0xffffffffffffffb0ull), R(0));
    XSTS((R(4)+0x12e0ull), x10_, 16);
    x10_ = XLD((R(14)+0x1cull), 4);
    x_MULSS(&x10_, XLDS(0x1f6de98ull, 4));
    x_SHUFPS(&x4_, x4_, 0);
    XSTS((R(4)+0x1290ull), x15_, 16);
    x15_ = x0_;
    x_SHUFPS(&x15_, x15_, 0);
    x_RCPPS(&x3_, x15_);
    x_SHUFPS(&x10_, x10_, 0);
    x0_ = x3_;
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x0_, x15_);
    XSTS((R(5)+0x150ull), x4_, 16);
    XSTS((R(5)+0xe0ull), x15_, 16);
    XSTS((R(5)+0x2d0ull), x10_, 16);
    x_SUBPS(&x2_, x0_);
    XSTS((R(5)+0x2c0ull), x9_, 16);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x15_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x0_ = x4_;
    x_DIVPS(&x0_, x15_);
    XSTS((R(5)+0xb0ull), x1_, 16);
    x1_ = x15_;
    XSTS((R(5)+0x2f0ull), x0_, 16);
    x0_ = x15_;
    x_SUBPS(&x0_, x4_);
    x_DIVPS(&x1_, x0_);
    XSTS((R(5)+0x300ull), x1_, 16);
    x1_ = XLD((R(14)+0x18ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x1_, x4_);
    XSTS((R(5)+0x190ull), x1_, 16);
    x1_ = XLDS(0x1f6f340ull, 16);
    x0_ = x1_;
    x_CMPPS(&x0_, x10_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15bf8b6; }
    goto L_15bf89c;
L_15bf89c:
    x_CMPPS(&x1_, x9_, 1);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15bf8b6; }
    goto L_15bf8ae;
L_15bf8ae:
    STS8((R(5)+0x1288ull), (uint64_t)(uint8_t)R(0));
    goto L_15bf8bd;
L_15bf8b6:
    STS8((R(5)+0x1288ull), 0x1ull);
    goto L_15bf8bd;
L_15bf8bd:
    { uint64_t a_ = LD8((R(14)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15bf8d1; }
    goto L_15bf8c7;
L_15bf8c7:
    x0_ = XLDS(0x1f70500ull, 16);
    goto L_15bf8d4;
L_15bf8d1:
    x_XORPS(&x0_, x0_);
    goto L_15bf8d4;
L_15bf8d4:
    { uint64_t a_ = LD8((R(14)+0x109ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XSTS((R(5)+0xc0ull), x0_, 16);
    if (CC_E(&F)) { goto L_15bf8f0; }
    goto L_15bf8e6;
L_15bf8e6:
    x0_ = XLDS(0x1f70500ull, 16);
    goto L_15bf8f3;
L_15bf8f0:
    x_XORPS(&x0_, x0_);
    goto L_15bf8f3;
L_15bf8f3:
    XSTS((R(5)+0xd0ull), x0_, 16);
    R(3) = (R(5)+0x1020ull);
    R(7) = (uint32_t)(0x3ull);
    goto L_15bf907;
L_15bf907:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15bf90full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(3)+0x1cull);
    R(4) -= 8; STS64(R(4), 0x15bf918ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15bf920ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15bf907; }
    goto L_15bf922;
L_15bf922:
    R(1) = (R(5)+0xe50ull);
    R(4) -= 8; STS64(R(4), 0x15bf92eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xe6cull);
    R(4) -= 8; STS64(R(4), 0x15bf93aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xe88ull);
    R(4) -= 8; STS64(R(4), 0x15bf946ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xea4ull);
    R(4) -= 8; STS64(R(4), 0x15bf952ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xec0ull);
    R(4) -= 8; STS64(R(4), 0x15bf95eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xedcull);
    R(4) -= 8; STS64(R(4), 0x15bf96aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xef8ull);
    R(4) -= 8; STS64(R(4), 0x15bf976ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf14ull);
    R(4) -= 8; STS64(R(4), 0x15bf982ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf30ull);
    R(4) -= 8; STS64(R(4), 0x15bf98eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf4cull);
    R(4) -= 8; STS64(R(4), 0x15bf99aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf68ull);
    R(4) -= 8; STS64(R(4), 0x15bf9a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xf84ull);
    R(4) -= 8; STS64(R(4), 0x15bf9b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15c1281; }
    goto L_15bf9bb;
L_15bf9bb:
    x0_ = XLDS((R(5)+0xe40ull), 16);
    R(0) = (R(13)+0x380ull);
    R(6) = LDS64((R(5)+0x1280ull));
    R(3) = (uint32_t)(LDS8((R(5)+0x1288ull)));
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLDS((R(5)+0xe30ull), 16);
    XSTS((R(5)+0x40ull), x0_, 16);
    x0_ = XLDS((R(5)+0xe20ull), 16);
    XSTS((R(5)+0x50ull), x0_, 16);
    x0_ = XLDS((R(5)+0xe00ull), 16);
    XSTS((R(4)+0x1320ull), x6_, 16);
    XSTS((R(5)+0x20ull), x0_, 16);
    x0_ = XLDS((R(5)+0xdf0ull), 16);
    XSTS((R(4)+0x1310ull), x7_, 16);
    XSTS((R(4)+0x12d0ull), x11_, 16);
    x11_ = XLDS((R(5)+0xe10ull), 16);
    XSTS((R(5)+0x30ull), x0_, 16);
    x0_ = XLDS((R(5)+0xde0ull), 16);
    XSTS((R(4)+0x12c0ull), x12_, 16);
    x12_ = XLDS(0x1f6ffe0ull, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLDS((R(5)+0xdd0ull), 16);
    XSTS((R(5)), x0_, 16);
    x0_ = XLDS((R(5)+0xdc0ull), 16);
    XSTS((R(4)+0x12b0ull), x13_, 16);
    XSTS((R(4)+0x12a0ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XSTS((R(5)+0x10ull), x0_, 16);
    XSTS((R(4)+0x70ull), x11_, 16);
    goto L_15bfa80;
L_15bfa80:
    R(8) = R(15);
    R(2) = (R(4)+0x30ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x15bfa90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(15);
    R(1) = (R(5)+0x210ull);
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x15bfaa2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70380ull, 16);
    R(2) = (R(5)+0x1b0ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x200ull);
    XSTS((R(5)+0x1b0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bfacbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(5)+0x1298ull));
    R(9) = (R(5)+0x200ull);
    R(8) = (R(5)+0x210ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x15bfaeaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(15);
    R(2) = (R(5)+0x1160ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x15bfafcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PSHUFD(&x0_, XLD((R(12)+0x20ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(12)+0x30ull), 16), 0);
    x_PSHUFD(&x7_, XLD((R(12)+0x20ull), 16), 85);
    x_MULPS(&x7_, XLD((R(0)+0x20ull), 16));
    x6_ = XLD((R(0)+0x20ull), 16);
    x_PSHUFD(&x2_, XLD((R(12)+0x10ull), 16), 0);
    x_MULPS(&x2_, XLD((R(0)+0x10ull), 16));
    x5_ = XLD((R(0)+0x20ull), 16);
    x_PSHUFD(&x3_, XLD((R(12)), 16), 0);
    x_MULPS(&x3_, XLD((R(0)), 16));
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x0_, XLD((R(12)+0x30ull), 16), 85);
    x_ADDPS(&x7_, x0_);
    x_PSHUFD(&x0_, XLD((R(12)+0x20ull), 16), 170);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(12)+0x10ull), 16), 85);
    x_MULPS(&x1_, XLD((R(0)+0x10ull), 16));
    x_ADDPS(&x6_, x2_);
    x_PSHUFD(&x2_, XLD((R(12)), 16), 85);
    x_MULPS(&x2_, XLD((R(0)), 16));
    x_ADDPS(&x7_, x1_);
    x_PSHUFD(&x1_, XLD((R(12)+0x30ull), 16), 170);
    x_ADDPS(&x5_, x1_);
    x_ADDPS(&x6_, x3_);
    x_PSHUFD(&x3_, XLD((R(12)), 16), 170);
    x_MULPS(&x3_, XLD((R(0)), 16));
    x_ADDPS(&x7_, x2_);
    x_PSHUFD(&x2_, XLD((R(12)+0x10ull), 16), 170);
    x_MULPS(&x2_, XLD((R(0)+0x10ull), 16));
    XSTS((R(5)+0xffffffffffffffd0ull), x6_, 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x7_, 16);
    x_ADDPS(&x5_, x2_);
    x_ADDPS(&x5_, x3_);
    XSTS((R(5)+0xffffffffffffffc0ull), x5_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15bff81; }
    goto L_15bfbaf;
L_15bfbaf:
    x0_ = XLDS(0x1f70030ull, 16);
    R(2) = (R(5)+0x2e0ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x8a0ull);
    XSTS((R(5)+0x2e0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bfbd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70390ull, 16);
    R(2) = (R(5)+0x1a0ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x8c0ull);
    x7_ = XLD((R(0)), 16);
    x_SUBPS(&x7_, XLDS(0x1f6f6c0ull, 16));
    XSTS((R(5)+0x1a0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15bfc0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS(0x1f6f530ull, 16);
    x8_ = x9_;
    x14_ = XLDS(0x1f6f590ull, 16);
    x4_ = x11_;
    x9_ = XLDS(0x1f6fd80ull, 16);
    x3_ = x14_;
    x0_ = XLD((R(0)), 16);
    x_SUBPS(&x0_, XLDS(0x1f6f6c0ull, 16));
    x13_ = XLDS(0x1f6fd00ull, 16);
    x6_ = XLDS(0x1f70120ull, 16);
    x5_ = XLDS(0x1f6ffe0ull, 16);
    x_MULPS(&x8_, x7_);
    x7_ = XLDS(0x1f702d0ull, 16);
    x_MULPS(&x0_, x10_);
    x15_ = x7_;
    x10_ = XLDS(0x1f702a0ull, 16);
    x_MULPS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x12_);
    x12_ = XLDS(0x1f6fbf0ull, 16);
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x15_, x1_);
    x_ADDPS(&x0_, x12_);
    x_ADDPS(&x15_, x9_);
    x_MULPS(&x15_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x15_, x0_);
    x_MULPS(&x2_, x13_);
    x_ADDPS(&x15_, x2_);
    x2_ = x6_;
    x_ADDPS(&x2_, x4_);
    x4_ = x11_;
    x_MULPS(&x15_, x3_);
    x3_ = x14_;
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x5_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x7_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x2_, x9_);
    x_ADDPS(&x0_, x12_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x1_, x13_);
    x_CVTPS2DQ(&x0_, x4_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, x3_);
    XSTS((R(4)+0x70ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x2_ = x4_;
    x_MULPS(&x11_, x8_);
    x_SUBPS(&x2_, x1_);
    x3_ = x14_;
    x_ANDPS(&x2_, x5_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x7_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x2_, x9_);
    x_ADDPS(&x0_, x12_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, x3_);
    x3_ = x14_;
    XSTS((R(4)+0x60ull), x2_, 16);
    x2_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x6_, x11_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x5_);
    x_SUBPS(&x3_, x2_);
    x2_ = x11_;
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x5_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x5_, x7_);
    x_ADDPS(&x0_, x12_);
    x_ADDPS(&x5_, x9_);
    x_MULPS(&x5_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x5_, x0_);
    x_CVTPS2DQ(&x0_, x11_);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x5_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x5_, x3_);
    x3_ = x14_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x4_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x4_, x7_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x4_, x9_);
    x_ADDPS(&x0_, x12_);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x4_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x4_, x3_);
    x_SUBPS(&x6_, x1_);
    x_ANDPS(&x6_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x14_, x6_);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x2_, x7_);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x2_, x9_);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x9_ = x5_;
    x7_ = XLDS((R(4)+0x60ull), 16);
    x8_ = x4_;
    x_MULPS(&x2_, x1_);
    x6_ = x15_;
    x_MULPS(&x0_, x10_);
    x10_ = x5_;
    x_MULPS(&x6_, x5_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x0_, x12_);
    x_MULPS(&x8_, x11_);
    x_MULPS(&x9_, x11_);
    x12_ = x11_;
    x_XORPS(&x12_, XLDS(0x1f70010ull, 16));
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x13_);
    x_MULPS(&x8_, x5_);
    x13_ = x4_;
    x0_ = x7_;
    XSTS((R(5)+0x50ull), x6_, 16);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x13_, x15_);
    x1_ = x4_;
    XSTS((R(5)+0x40ull), x12_, 16);
    x_XORPS(&x4_, XLDS(0x1f70010ull, 16));
    x_MULPS(&x1_, x7_);
    x_MULPS(&x2_, x14_);
    x14_ = x15_;
    x_MULPS(&x10_, x4_);
    x4_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x14_, x2_);
    x_MULPS(&x9_, x2_);
    x_SUBPS(&x8_, x0_);
    XSTS((R(5)+0x20ull), x13_, 16);
    x0_ = x7_;
    XSTS((R(5)), x14_, 16);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x11_, x1_);
    x_ADDPS(&x9_, x1_);
    x_MULPS(&x7_, x15_);
    x1_ = x4_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x5_);
    x5_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x_ADDPS(&x10_, x0_);
    x_MULPS(&x1_, x9_);
    x3_ = x5_;
    XSTS((R(5)+0x30ull), x8_, 16);
    x_ADDPS(&x11_, x2_);
    x_MULPS(&x3_, x6_);
    x6_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x2_ = x5_;
    x0_ = x6_;
    x_MULPS(&x5_, x7_);
    x_MULPS(&x0_, x8_);
    x_XORPS(&x8_, x8_);
    x_MULPS(&x2_, x12_);
    XSTS((R(4)+0x60ull), x7_, 16);
    x_ADDPS(&x3_, x0_);
    XSTS((R(5)+0x10ull), x9_, 16);
    x0_ = x6_;
    XSTS((R(5)+0xfffffffffffffff0ull), x10_, 16);
    x_MULPS(&x6_, x11_);
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x3_, x1_);
    XSTS((R(4)+0x70ull), x11_, 16);
    x1_ = x4_;
    x_ADDPS(&x5_, x6_);
    x_MULPS(&x1_, x14_);
    x_XORPS(&x14_, x14_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x4_, x10_);
    x6_ = x3_;
    XSTS((R(5)+0xffffffffffffffd0ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x5_, x4_);
    x7_ = x2_;
    XSTS((R(5)+0xffffffffffffffe0ull), x2_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x5_, 16);
    x12_ = XLDS(0x1f6ffe0ull, 16);
    x15_ = XLDS((R(5)+0xe0ull), 16);
    goto L_15bff81;
L_15bff81:
    x0_ = x12_;
    XSTS((R(5)+0x220ull), x5_, 16);
    x_ANDPS(&x0_, x5_);
    XSTS((R(5)+0x80ull), x14_, 16);
    x1_ = x12_;
    XSTS((R(5)+0x90ull), x6_, 16);
    x_ANDPS(&x1_, x7_);
    XSTS((R(5)+0xa0ull), x7_, 16);
    x_MAXPS(&x1_, x0_);
    x_ANDPS(&x12_, x6_);
    XSTS((R(5)+0x70ull), x5_, 16);
    x_MAXPS(&x12_, x1_);
    x13_ = x6_;
    x9_ = x5_;
    x_XORPS(&x13_, XLDS(0x1f70010ull, 16));
    x0_ = x12_;
    x_MINPS(&x0_, x15_);
    x_CMPPS(&x15_, x12_, 1);
    x_MULPS(&x0_, XLDS((R(5)+0xb0ull), 16));
    x10_ = x14_;
    x_SUBPS(&x0_, XLDS((R(5)+0x2f0ull), 16));
    x_MULPS(&x0_, XLDS((R(5)+0x300ull), 16));
    x_MAXPS(&x0_, x14_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = x12_;
    x_CMPPS(&x0_, XLDS((R(5)+0x150ull), 16), 1);
    x_POR(&x15_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x15_));
    XSTS((R(5)+0x280ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15c120e; }
    goto L_15c0020;
L_15c0020:
    x0_ = XLD((R(14)+0x34ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15c004e; }
    goto L_15c002c;
L_15c002c:
    if (CC_NE(&F)) { goto L_15c004e; }
    goto L_15c002e;
L_15c002e:
    x0_ = XLD((R(14)+0x54ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15c004e; }
    goto L_15c003a;
L_15c003a:
    if (CC_NE(&F)) { goto L_15c004e; }
    goto L_15c003c;
L_15c003c:
    x0_ = XLD((R(14)+0x74ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15c004e; }
    goto L_15c0048;
L_15c0048:
    if (CC_E(&F)) { goto L_15c0206; }
    goto L_15c004e;
L_15c004e:
    x0_ = XLDS(0x1f6fee0ull, 16);
    R(2) = (R(5)+0x160ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x370ull);
    XSTS((R(5)+0x160ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15c0077ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b9480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x390ull);
    R(2) = (R(14)+0x68ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0x1090ull);
    R(1) = (R(5)+0x560ull);
    R(4) -= 8; STS64(R(4), 0x15c009full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = R(0);
    R(2) = (R(14)+0x48ull);
    R(0) = (R(5)+0x380ull);
    R(9) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0x1058ull);
    R(1) = (R(5)+0x570ull);
    R(4) -= 8; STS64(R(4), 0x15c00caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = R(0);
    R(2) = (R(14)+0x28ull);
    R(0) = (R(5)+0x370ull);
    R(9) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0x1020ull);
    R(1) = (R(5)+0x580ull);
    R(4) -= 8; STS64(R(4), 0x15c00f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PSHUFD(&x1_, x14_, 170);
    x3_ = x15_;
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x6_ = x3_;
    x_PSHUFD(&x2_, x14_, 85);
    x_ANDNPS(&x6_, XLD((R(7)), 16));
    x0_ = x3_;
    R(7) = LDS64((R(5)+0x1290ull));
    x_ANDPS(&x0_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 0);
    x_ORPS(&x6_, x0_);
    x0_ = x3_;
    x_PSHUFD(&x8_, x14_, 0);
    x_ANDNPS(&x0_, XLD((R(3)), 16));
    x_ANDPS(&x8_, x3_);
    x7_ = x3_;
    x4_ = x6_;
    x_ANDNPS(&x3_, XLD((R(0)), 16));
    x_ANDPS(&x7_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 0);
    x_ORPS(&x7_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 0);
    x_ORPS(&x8_, x3_);
    x_MULPS(&x1_, x7_);
    x3_ = x7_;
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 85);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_ADDPS(&x4_, x1_);
    x_MULPS(&x2_, x8_);
    x_PSHUFD(&x1_, XLD((R(6)+0x20ull), 16), 85);
    x_MULPS(&x0_, x1_);
    x1_ = x8_;
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 85);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 170);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 170);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x8_, x2_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x20ull), 16), 170);
    x_MULPS(&x6_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x1_, XLD((R(7)), 16));
    x_ADDPS(&x7_, x6_);
    x_MULPS(&x4_, x1_);
    x0_ = x1_;
    x_ADDPS(&x7_, x8_);
    XSTS((R(5)+0x3a0ull), x4_, 16);
    x_MULPS(&x0_, x3_);
    R(1) = (R(13)+0x60ull);
    R(8) = (R(5)+0x3a0ull);
    R(2) = R(15);
    x_MULPS(&x1_, x7_);
    XSTS((R(5)+0x3b0ull), x0_, 16);
    XSTS((R(5)+0x3c0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15c01edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x_XORPS(&x8_, x8_);
    x6_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x7_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    R(3) = (uint32_t)(LDS8((R(5)+0x1288ull)));
    goto L_15c020d;
L_15c0206:
    R(7) = LDS64((R(5)+0x1290ull));
    goto L_15c020d;
L_15c020d:
    x0_ = XLD((R(14)+0x94ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15c0222; }
    goto L_15c021c;
L_15c021c:
    if (CC_E(&F)) { goto L_15c04ad; }
    goto L_15c0222;
L_15c0222:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15c0275; }
    goto L_15c0226;
L_15c0226:
    x3_ = x5_;
    x2_ = x5_;
    x_MULPS(&x3_, XLDS((R(5)+0xfffffffffffffff0ull), 16));
    x0_ = x7_;
    x_MULPS(&x0_, XLDS((R(5)), 16));
    x1_ = x6_;
    x_MULPS(&x1_, XLDS((R(5)+0x10ull), 16));
    x_MULPS(&x5_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x2_, x11_);
    x0_ = x7_;
    x_MULPS(&x7_, XLDS((R(5)+0x40ull), 16));
    x_MULPS(&x0_, XLDS((R(5)+0x20ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = x6_;
    x_MULPS(&x6_, XLDS((R(5)+0x50ull), 16));
    x_ADDPS(&x5_, x7_);
    x_MULPS(&x1_, XLDS((R(5)+0x30ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x5_, x6_);
    x6_ = x3_;
    x_ADDPS(&x2_, x1_);
    x7_ = x2_;
    goto L_15c0275;
L_15c0275:
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 0);
    R(2) = (R(5)+0x170ull);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 0);
    R(1) = (R(5)+0x180ull);
    x_PSHUFD(&x2_, XLD((R(6)+0x20ull), 16), 0);
    x4_ = x7_;
    x11_ = XLDS(0x1f6f270ull, 16);
    x3_ = x7_;
    x_MULPS(&x4_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x20ull), 16), 85);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 85);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 85);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x6_, x2_);
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 170);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 170);
    x_MULPS(&x7_, x1_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x2_ = x3_;
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x5_, x7_);
    x_ADDPS(&x5_, x6_);
    x6_ = XLDS(0x1f6fb80ull, 16);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_CMPPS(&x11_, x2_, 1);
    x_MULPS(&x1_, x0_);
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x9_ = x11_;
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x6_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x6_, x0_);
    x0_ = x6_;
    x1_ = x6_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x6_, x5_);
    x_MULPS(&x1_, x4_);
    x_ANDPS(&x9_, x0_);
    x0_ = XLDS(0x1f703a0ull, 16);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    x_ANDPS(&x6_, x11_);
    XSTS((R(5)+0x170ull), x0_, 16);
    x_ANDPS(&x11_, x1_);
    R(4) -= 8; STS64(R(4), 0x15c038bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x180ull);
    R(2) = (R(14)+0x88ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xe50ull);
    R(1) = (R(5)+0x5f0ull);
    R(4) -= 8; STS64(R(4), 0x15c03b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS(0x1f70010ull, 16);
    x10_ = x15_;
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    x0_ = XLD((R(0)), 16);
    x_XORPS(&x0_, x3_);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_MULPS(&x0_, XLD((R(7)), 16));
    x_MULPS(&x0_, XLDS(0x1f6fcb0ull, 16));
    R(2) = (R(5)+0x3d0ull);
    R(8) = R(15);
    R(1) = (R(13)+0x60ull);
    x_CMPPS(&x12_, XLDS((R(5)+0x190ull), 16), 1);
    { XMM t_ = x12_; x_PSRAD(&t_, immx(31)); x12_ = t_; }
    x1_ = x6_;
    x_XORPS(&x1_, x3_);
    x7_ = x12_;
    x_ANDNPS(&x10_, x0_);
    x_ANDNPS(&x7_, x6_);
    x0_ = x12_;
    x2_ = x9_;
    x_ANDPS(&x0_, x1_);
    x_XORPS(&x2_, x3_);
    x_ORPS(&x7_, x0_);
    x6_ = x12_;
    x0_ = x12_;
    x_ANDPS(&x6_, x2_);
    x_ANDNPS(&x0_, x9_);
    x8_ = x11_;
    x_XORPS(&x8_, x3_);
    x_ORPS(&x6_, x0_);
    x_ANDPS(&x8_, x12_);
    x_ANDNPS(&x12_, x11_);
    x_ORPS(&x8_, x12_);
    R(4) -= 8; STS64(R(4), 0x15c0447ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x10_;
    R(8) = (R(5)+0x400ull);
    x0_ = x10_;
    x_MULPS(&x1_, x8_);
    R(1) = (R(13)+0x60ull);
    R(2) = R(15);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x10_, x7_);
    x_ADDPS(&x1_, XLDS((R(5)+0x3d0ull), 16));
    x_ADDPS(&x0_, XLDS((R(5)+0x3e0ull), 16));
    x_ADDPS(&x10_, XLDS((R(5)+0x3f0ull), 16));
    XSTS((R(5)+0x400ull), x1_, 16);
    XSTS((R(5)+0x410ull), x0_, 16);
    XSTS((R(5)+0x420ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x15c0499ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(5)+0x220ull), 16);
    x_XORPS(&x8_, x8_);
    x10_ = XLDS((R(5)+0x80ull), 16);
    goto L_15c04ad;
L_15c04ad:
    x0_ = XLD((R(14)+0xb4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15c04c2; }
    goto L_15c04bc;
L_15c04bc:
    if (CC_E(&F)) { goto L_15c077c; }
    goto L_15c04c2;
L_15c04c2:
    x0_ = XLD((R(14)+0xd4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15c04d7; }
    goto L_15c04d1;
L_15c04d1:
    if (CC_E(&F)) { goto L_15c077c; }
    goto L_15c04d7;
L_15c04d7:
    x0_ = XLDS(0x1f70230ull, 16);
    R(2) = (R(5)+0x1c0ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x1d0ull);
    XSTS((R(5)+0x1c0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15c0500ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x1d0ull);
    R(2) = (R(14)+0xa8ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xe88ull);
    R(1) = (R(5)+0x630ull);
    R(4) -= 8; STS64(R(4), 0x15c052bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70060ull, 16);
    R(2) = (R(5)+0x1e0ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0x1f0ull);
    x8_ = XLD((R(0)), 16);
    x_MULPS(&x8_, XLDS((R(4)+0x50ull), 16));
    XSTS((R(5)+0x1e0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15c055eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x1f0ull);
    R(2) = (R(14)+0xc8ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xec0ull);
    R(1) = (R(5)+0x640ull);
    R(4) -= 8; STS64(R(4), 0x15c0589ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS8((R(5)+0x1288ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x11_ = x15_;
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_ANDNPS(&x11_, x0_);
    if (CC_E(&F)) { goto L_15c0606; }
    goto L_15c05a9;
L_15c05a9:
    x3_ = x13_;
    x2_ = x13_;
    x_MULPS(&x3_, XLDS((R(5)+0xfffffffffffffff0ull), 16));
    x0_ = x10_;
    x_MULPS(&x0_, XLDS((R(5)), 16));
    x1_ = x9_;
    x_MULPS(&x1_, XLDS((R(5)+0x10ull), 16));
    x_MULPS(&x2_, XLDS((R(4)+0x70ull), 16));
    x_MULPS(&x13_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x10_;
    x_MULPS(&x10_, XLDS((R(5)+0x40ull), 16));
    x_MULPS(&x0_, XLDS((R(5)+0x20ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = x9_;
    x_MULPS(&x9_, XLDS((R(5)+0x50ull), 16));
    x_ADDPS(&x13_, x10_);
    x_MULPS(&x1_, XLDS((R(5)+0x30ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x13_, x9_);
    x9_ = x3_;
    x_ADDPS(&x2_, x1_);
    x10_ = x2_;
    goto L_15c0606;
L_15c0606:
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 0);
    R(2) = (R(5)+0x430ull);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 0);
    R(1) = (R(13)+0x60ull);
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 0);
    x7_ = x13_;
    x_PSHUFD(&x6_, XLD((R(6)+0x20ull), 16), 85);
    R(8) = R(15);
    x_PSHUFD(&x5_, XLD((R(6)+0x20ull), 16), 170);
    x4_ = XLDS(0x1f6f270ull, 16);
    x_MULPS(&x7_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x1_, x10_);
    x_MULPS(&x6_, x13_);
    x_MULPS(&x5_, x13_);
    x_ADDPS(&x7_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 85);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x7_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 85);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x6_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 170);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 170);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x1_, x9_);
    x0_ = x6_;
    x_ADDPS(&x5_, x1_);
    x_MULPS(&x0_, x6_);
    x1_ = x7_;
    x_MULPS(&x1_, x7_);
    x3_ = x5_;
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x3_);
    x_CMPPS(&x4_, x3_, 1);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x3_, x1_);
    x_SUBPS(&x2_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_MULPS(&x7_, x2_);
    x1_ = x2_;
    x_MULPS(&x1_, x6_);
    x6_ = x8_;
    x_MULPS(&x5_, x2_);
    x2_ = x4_;
    x_ANDPS(&x4_, x7_);
    x7_ = x8_;
    x_ANDPS(&x0_, x1_);
    x_MULPS(&x6_, x4_);
    x_ANDPS(&x2_, x5_);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x8_, x2_);
    R(4) -= 8; STS64(R(4), 0x15c070eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SUBPS(&x6_, XLDS((R(5)+0x430ull), 16));
    x2_ = XLDS(0x1f6fcb0ull, 16);
    x1_ = x11_;
    x_MULPS(&x2_, XLD((R(7)), 16));
    x3_ = x11_;
    x_SUBPS(&x7_, XLDS((R(5)+0x440ull), 16));
    x_SUBPS(&x8_, XLDS((R(5)+0x450ull), 16));
    x_MULPS(&x1_, x6_);
    x0_ = x2_;
    x_MULPS(&x3_, x7_);
    x_MULPS(&x0_, x1_);
    x1_ = x2_;
    x_MULPS(&x8_, x11_);
    x_MULPS(&x1_, x3_);
    XSTS((R(5)+0x460ull), x0_, 16);
    x_MULPS(&x2_, x8_);
    R(8) = (R(5)+0x460ull);
    R(2) = R(15);
    R(1) = (R(13)+0x60ull);
    XSTS((R(5)+0x470ull), x1_, 16);
    XSTS((R(5)+0x480ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x15c0778ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x8_, x8_);
    goto L_15c077c;
L_15c077c:
    { uint64_t a_ = LD64((R(14)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15c0fd1; }
    goto L_15c078a;
L_15c078a:
    x0_ = XLD((R(14)+0x13cull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_15c0fd1; }
    goto L_15c079d;
L_15c079d:
    x8_ = XLDS(0x1f6f6c0ull, 16);
    x_XORPS(&x7_, x7_);
    R(0) = (uint32_t)(LD32((R(14)+0x178ull)));
    x3_ = x8_;
    x_MULPS(&x3_, XLDS((R(5)+0xb0ull), 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(LD32((R(14)+0x178ull)));
    x2_ = x8_;
    R(1) = (uint32_t)((uint32_t)x7_.q[0]);
    x4_ = x8_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x10_ = t_; }
    x0_ = x3_;
    x_PSHUFD(&x10_, x10_, 0);
    x_MULPS(&x0_, XLDS((R(5)+0x90ull), 16));
    x1_ = x3_;
    x_MULPS(&x1_, XLDS((R(5)+0xa0ull), 16));
    x_MULPS(&x3_, XLDS((R(5)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(14)+0x178ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDPS(&x4_, x1_);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x8_, x3_);
    x_MULPS(&x0_, x2_);
    x_CVTTPS2DQ(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x0_, x0_, 12);
    x1_ = x3_;
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x1_, x1_, 8);
    if (CC_G(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    x_PUNPCKLDQ(&x2_, x1_);
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)(LD32((R(14)+0x17cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x9_ = t_; }
    x_PUNPCKLDQ(&x9_, x0_);
    x0_ = XLD((R(14)+0x17cull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x5_ = t_; }
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x4_);
    x_PUNPCKLQDQ(&x9_, x2_);
    x_PSHUFD(&x5_, x5_, 0);
    x_CVTTPS2DQ(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x0_, x0_, 12);
    x1_ = x2_;
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x1_, x1_, 8);
    if (CC_G(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(11) = (uint32_t)(LD32((R(14)+0x17cull)));
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x2_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x1_, x1_, 4);
    R(1) = (uint32_t)((uint32_t)x7_.q[0]);
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    x_PUNPCKLQDQ(&x3_, x2_);
    R(1) = (uint32_t)((uint32_t)x5_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    x_PUNPCKLDQ(&x2_, x1_);
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)(LD32((R(14)+0x180ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x6_ = t_; }
    x_PUNPCKLDQ(&x6_, x0_);
    x0_ = XLD((R(14)+0x180ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x8_);
    x_PUNPCKLQDQ(&x6_, x2_);
    x_PSHUFD(&x4_, x4_, 0);
    x_CVTTPS2DQ(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x0_, x0_, 12);
    x1_ = x2_;
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x_XORPS(&x0_, x0_);
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    x_PSRLDQ(&x1_, x1_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    if (CC_G(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint32_t)x7_.q[0]);
    x_XORPS(&x0_, x0_);
    x1_ = x2_;
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    x_PSRLDQ(&x1_, x1_, 4);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = x4_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    x_PUNPCKLQDQ(&x3_, x2_);
    x_PSRLDQ(&x0_, x0_, 8);
    x1_ = x3_;
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x1_, x1_, 8);
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    if (CC_L(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    x_PUNPCKLDQ(&x2_, x1_);
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x0_ = x3_;
    x1_ = x3_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x3_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x_PSRLDQ(&x1_, x1_, 4);
    R(1) = (uint32_t)((uint32_t)x1_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    x_PUNPCKLDQ(&x4_, x0_);
    x0_ = x10_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x_PUNPCKLQDQ(&x4_, x2_);
    R(1) = (uint32_t)((uint32_t)x10_.q[0]);
    x1_ = x9_;
    x_PSRLDQ(&x1_, x1_, 12);
    x0_ = x10_;
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x9_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x10_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    if (CC_L(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    x_PSRLDQ(&x1_, x1_, 8);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x9_;
    x_PSRLDQ(&x1_, x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    x_PUNPCKLDQ(&x2_, x1_);
    R(0) = (uint32_t)((uint32_t)x9_.q[0]);
    x1_ = x6_;
    x_PSRLDQ(&x1_, x1_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    R(2) = (uint32_t)((uint32_t)x1_.q[0]);
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x5_ = t_; }
    x_PUNPCKLDQ(&x5_, x0_);
    x0_ = x6_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x6_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    x_PUNPCKLQDQ(&x5_, x2_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    R(0) = (uint32_t)((uint32_t)x6_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_PUNPCKLDQ(&x2_, x1_);
    x1_ = x4_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSRLDQ(&x1_, x1_, 8);
    R(2) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = x4_;
    x_PUNPCKLQDQ(&x3_, x2_);
    x_PSRLDQ(&x0_, x0_, 12);
    x_PADDD(&x5_, x3_);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x_PADDD(&x5_, x3_);
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(14)+0x158ull));
    R(2) = (R(5)+0x230ull);
    x0_ = XLD((R(0)+R(1)*8), 4);
    XSTS((R(5)+0x90ull), x0_, 16);
    x0_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    XSTS((R(5)+0x70ull), x0_, 16);
    x0_ = XLD((R(0)+R(1)*8+0x8ull), 4);
    XSTS((R(5)+0xa0ull), x0_, 16);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 8);
    x_PSRLDQ(&x5_, x5_, 12);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x158ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x14_ = XLD((R(0)+R(1)*8), 4);
    x8_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    x11_ = XLD((R(0)+R(1)*8+0x8ull), 4);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = XLDS(0x1f6f260ull, 16);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x158ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x13_ = XLD((R(0)+R(1)*8), 4);
    x7_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    x10_ = XLD((R(0)+R(1)*8+0x8ull), 4);
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x158ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x12_ = XLD((R(0)+R(1)*8), 4);
    x6_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    x9_ = XLD((R(0)+R(1)*8+0x8ull), 4);
    R(1) = (R(5)+0x240ull);
    XSTS((R(5)+0x230ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15c0db3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b5330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x240ull);
    R(2) = (R(14)+0x110ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xef8ull);
    R(1) = (R(5)+0x270ull);
    R(4) -= 8; STS64(R(4), 0x15c0ddeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6f240ull, 16);
    R(2) = (R(5)+0x250ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0xfa0ull);
    XSTS((R(5)+0x250ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15c0e07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b43d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x750ull);
    R(1) = (R(5)+0xfa0ull);
    R(4) -= 8; STS64(R(4), 0x15c0e1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b42e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(5)+0x260ull);
    R(4) -= 8; STS64(R(4), 0x15c0e29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x260ull);
    R(2) = (R(14)+0x130ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xf30ull);
    R(1) = (R(5)+0x760ull);
    R(4) -= 8; STS64(R(4), 0x15c0e54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(5)+0x70ull), 16);
    x1_ = x15_;
    x_PSHUFD(&x15_, XLD((R(6)+0x10ull), 16), 0);
    x_SHUFPS(&x3_, x3_, 225);
    x0_ = XLD((R(0)), 16);
    memcpy(&x3_, &x8_, 4);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x7_, 4);
    x_MULPS(&x0_, XLD((R(7)), 16));
    x_MULPS(&x0_, XLDS(0x1f6fcb0ull, 16));
    x_ANDNPS(&x1_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 0);
    XSTS((R(5)+0x80ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 0);
    x2_ = XLDS((R(5)+0xa0ull), 16);
    R(2) = (R(5)+0x1100ull);
    x4_ = XLDS((R(5)+0x90ull), 16);
    R(1) = (R(13)+0x60ull);
    x_PSHUFD(&x7_, XLD((R(6)+0x10ull), 16), 85);
    R(8) = R(15);
    x_SHUFPS(&x2_, x2_, 225);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x2_, &x11_, 4);
    memcpy(&x4_, &x14_, 4);
    x_SHUFPS(&x2_, x2_, 198);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x2_, &x10_, 4);
    memcpy(&x4_, &x13_, 4);
    x_SHUFPS(&x2_, x2_, 39);
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x2_, &x9_, 4);
    memcpy(&x3_, &x6_, 4);
    x_SHUFPS(&x2_, x2_, 57);
    x_PSHUFD(&x6_, XLD((R(6)+0x20ull), 16), 170);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x3_, x3_, 57);
    x_MULPS(&x15_, x3_);
    x_MULPS(&x7_, x3_);
    x_MULPS(&x6_, x2_);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x4_, x4_, 39);
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 85);
    memcpy(&x4_, &x12_, 4);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x4_, x4_, 57);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x7_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 170);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x15_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 85);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x6_, x0_);
    x0_ = XLDS((R(5)+0x270ull), 16);
    x_MULPS(&x15_, x0_);
    x_ADDPS(&x7_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 170);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x6_, x0_);
    R(4) -= 8; STS64(R(4), 0x15c0f6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(5)+0x80ull), 16);
    R(8) = (R(5)+0x490ull);
    R(2) = R(15);
    R(1) = (R(13)+0x60ull);
    x_SUBPS(&x6_, XLD((R(0)+0x20ull), 16));
    x_SUBPS(&x7_, XLD((R(0)+0x10ull), 16));
    x_SUBPS(&x15_, XLD((R(0)), 16));
    x_MULPS(&x6_, x1_);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x15_, x1_);
    x_ADDPS(&x6_, XLD((R(0)+0x20ull), 16));
    x_ADDPS(&x7_, XLD((R(0)+0x10ull), 16));
    x_ADDPS(&x15_, XLD((R(0)), 16));
    XSTS((R(5)+0x4b0ull), x6_, 16);
    XSTS((R(5)+0x4a0ull), x7_, 16);
    XSTS((R(5)+0x490ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x15c0fc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS((R(5)+0x280ull), 16);
    x_XORPS(&x14_, x14_);
    x_XORPS(&x8_, x8_);
    goto L_15c0fd1;
L_15c0fd1:
    x0_ = XLD((R(14)+0xf4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_15c0fe6; }
    goto L_15c0fe0;
L_15c0fe0:
    if (CC_E(&F)) { goto L_15c1207; }
    goto L_15c0fe6;
L_15c0fe6:
    x0_ = XLDS(0x1f6ff40ull, 16);
    R(2) = (R(5)+0x290ull);
    x_PADDD(&x0_, XLDS((R(4)+0x30ull), 16));
    R(1) = (R(5)+0xfe0ull);
    XSTS((R(5)+0x290ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15c100full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b43d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x7a0ull);
    R(1) = (R(5)+0xfe0ull);
    R(4) -= 8; STS64(R(4), 0x15c1022ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b42e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(5)+0x2a0ull);
    R(4) -= 8; STS64(R(4), 0x15c1031ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x2a0ull);
    R(2) = (R(14)+0xe8ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0xf68ull);
    R(1) = (R(5)+0x2b0ull);
    R(4) -= 8; STS64(R(4), 0x15c105cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(13)+0xc0ull);
    R(8) = R(15);
    R(2) = (R(5)+0x120ull);
    R(4) -= 8; STS64(R(4), 0x15c1072ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(15);
    R(2) = (R(5)+0x1130ull);
    R(1) = (R(13)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x15c1085ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(5)+0x120ull), 16);
    R(2) = (R(5)+0x60ull);
    R(3) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(8) = R(15);
    R(1) = R(3);
    x_ADDPS(&x9_, XLD((R(0)), 16));
    x11_ = XLD((R(0)+0x20ull), 16);
    x_ADDPS(&x11_, XLDS((R(5)+0x140ull), 16));
    x10_ = XLD((R(0)+0x10ull), 16);
    x_ADDPS(&x10_, XLDS((R(5)+0x130ull), 16));
    x1_ = x9_;
    x_MULPS(&x1_, x9_);
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x8_ = x10_;
    x_MULPS(&x8_, x10_);
    x_ADDPS(&x8_, x0_);
    x_ADDPS(&x8_, x1_);
    R(4) -= 8; STS64(R(4), 0x15c10deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(13)+0x7d4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x12_ = XLDS((R(5)+0x60ull), 16);
    if (CC_E(&F)) { goto L_15c1106; }
    goto L_15c10ed;
L_15c10ed:
    R(0) = LD64((R(3)+0x40ull));
    x0_ = XLD((R(0)+R(15)*4), 16);
    R(0) = LD64((R(3)+0x20ull));
    x1_ = XLD((R(0)+R(15)*4), 16);
    x_MAXPS(&x1_, x0_);
    x_MAXPS(&x12_, x1_);
    goto L_15c1106;
L_15c1106:
    x_MULPS(&x12_, XLDS(0x1f6f6c0ull, 16));
    R(8) = (R(5)+0x4c0ull);
    R(1) = (R(13)+0x60ull);
    R(0) = LDS64((R(5)+0x1290ull));
    x2_ = XLDS(0x1f6fb90ull, 16);
    R(2) = R(15);
    x0_ = XLDS((R(5)+0xc0ull), 16);
    x3_ = XLDS((R(5)+0xd0ull), 16);
    x7_ = XLDS(0x1f6f2b0ull, 16);
    x_SQRTPS(&x5_, x8_);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_MULPS(&x2_, x12_);
    x_CMPPS(&x7_, x5_, 1);
    x_DIVPS(&x9_, x5_);
    x_MULPS(&x2_, x12_);
    x_DIVPS(&x10_, x5_);
    x_ANDPS(&x2_, x0_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_ANDNPS(&x0_, XLDS(0x1f6f970ull, 16));
    x4_ = x7_;
    x_ORPS(&x2_, x0_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MULPS(&x2_, XLDS((R(5)+0x2b0ull), 16));
    x6_ = x7_;
    x_DIVPS(&x11_, x5_);
    { XMM t_ = x15_; x_PSRAD(&t_, immx(31)); x15_ = t_; }
    x0_ = x3_;
    x_ANDNPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_ANDPS(&x8_, x3_);
    x_ORPS(&x0_, x8_);
    XSTS((R(5)+0x60ull), x12_, 16);
    x_MULPS(&x2_, x0_);
    x_ANDPS(&x4_, x10_);
    x0_ = x14_;
    x_ANDPS(&x6_, x11_);
    x_ANDPS(&x7_, x9_);
    x_ANDNPS(&x15_, x2_);
    x_MULPS(&x15_, XLDS((R(4)+0x50ull), 16));
    x_MULPS(&x15_, XLD((R(0)), 16));
    x_SUBPS(&x5_, x15_);
    x_MAXPS(&x0_, x5_);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x6_, x0_);
    x_SUBPS(&x7_, XLDS((R(5)+0x120ull), 16));
    x_SUBPS(&x4_, XLDS((R(5)+0x130ull), 16));
    x_SUBPS(&x6_, XLDS((R(5)+0x140ull), 16));
    XSTS((R(5)+0x4c0ull), x7_, 16);
    XSTS((R(5)+0x4d0ull), x4_, 16);
    XSTS((R(5)+0x4e0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15c1203ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x8_, x8_);
    goto L_15c1207;
L_15c1207:
    R(3) = (uint32_t)(LDS8((R(5)+0x1288ull)));
    goto L_15c120e;
L_15c120e:
    x11_ = XLDS((R(4)+0x70ull), 16);
    R(0) = (R(13)+0x380ull);
    x12_ = XLDS(0x1f6ffe0ull, 16);
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x15_ = XLDS((R(5)+0xe0ull), 16);
    x9_ = XLDS((R(5)+0x2c0ull), 16);
    x10_ = XLDS((R(5)+0x2d0ull), 16);
    { uint64_t a_ = R(15), b_ = LDS64((R(5)+0x1270ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15c1247ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15bfa80; }
    goto L_15c124d;
L_15c124d:
    x14_ = XLDS((R(4)+0x12a0ull), 16);
    x13_ = XLDS((R(4)+0x12b0ull), 16);
    x12_ = XLDS((R(4)+0x12c0ull), 16);
    x11_ = XLDS((R(4)+0x12d0ull), 16);
    x7_ = XLDS((R(4)+0x1310ull), 16);
    x6_ = XLDS((R(4)+0x1320ull), 16);
    goto L_15c1281;
L_15c1281:
    x10_ = XLDS((R(4)+0x12e0ull), 16);
    x9_ = XLDS((R(4)+0x12f0ull), 16);
    R(7) = LDS64((R(4)+0x1368ull));
    R(3) = LDS64((R(4)+0x1360ull));
    x15_ = XLDS((R(4)+0x1290ull), 16);
    goto L_15c12ac;
L_15c12ac:
    R(11) = (R(4)+0x1330ull);
    R(6) = LD64((R(11)+0x48ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
