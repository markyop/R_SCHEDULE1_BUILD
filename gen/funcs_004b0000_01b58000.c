#define LIFTED 1
#include "rt.h"
void F_18b7180(CPU* __restrict);
void F_1a75da0(CPU* __restrict);
void F_1a84ac0(CPU* __restrict);
void F_1a85340(CPU* __restrict);
void F_1b472b0(CPU* __restrict);
void F_1b56fe0(CPU* __restrict);
void F_1b589a0(CPU* __restrict);
void F_1b58fb0(CPU* __restrict);
void F_1b597f0(CPU* __restrict);
void F_1b59da0(CPU* __restrict);
void F_1b59fb0(CPU* __restrict);
void F_1b5a4a0(CPU* __restrict);
void F_1b5a910(CPU* __restrict);
void F_1b5b640(CPU* __restrict);
void F_1b5bb20(CPU* __restrict);
void F_1b5c2f0(CPU* __restrict);
void F_1b5c960(CPU* __restrict);
void F_1b5d0a0(CPU* __restrict);
void F_1b5d590(CPU* __restrict);
void F_1b5da00(CPU* __restrict);
void F_1b5e5c0(CPU* __restrict);
void F_1b5ee40(CPU* __restrict);
void F_1b60240(CPU* __restrict);

void F_1b589a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b589a0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x430ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(12) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(5) = (uint32_t)(0x1ull);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b589e0;
L_1b589e0:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LD32((R(4)+R(5)*4+0x20ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b58b68; }
    goto L_1b58a09;
L_1b58a09:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2cull))));
    x_XORPS(&x5_, x5_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1cull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xcull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2eull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1eull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xeull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x468ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x468ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b58b68; }
    goto L_1b58ac1;
L_1b58ac1:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x5_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x5_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b58b68; }
    goto L_1b58b1f;
L_1b58b1f:
    R(7) = (uint32_t)(LD32((R(14)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b58b61; }
    goto L_1b58b29;
L_1b58b29:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b58b40;
L_1b58b40:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b58b4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b5a910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b58fa9; }
    goto L_1b58b55;
L_1b58b55:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b58b5dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b58b40; }
    goto L_1b58b5f;
L_1b58b5f:
    goto L_1b58b68;
L_1b58b61:
    ST32((R(4)+R(5)*4+0x20ull), (uint64_t)(uint32_t)R(7));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1b58b68;
L_1b58b68:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b58cc9; }
    goto L_1b58b71;
L_1b58b71:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x28ull))));
    x_XORPS(&x5_, x5_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x18ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x8ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2aull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1aull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xaull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x468ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x468ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b58cc9; }
    goto L_1b58c29;
L_1b58c29:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x5_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x5_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b58cc9; }
    goto L_1b58c87;
L_1b58c87:
    R(7) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b58cc1; }
    goto L_1b58c91;
L_1b58c91:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b58ca0;
L_1b58ca0:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b58cadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b5a910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b58fa9; }
    goto L_1b58cb5;
L_1b58cb5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b58cbdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b58ca0; }
    goto L_1b58cbf;
L_1b58cbf:
    goto L_1b58cc9;
L_1b58cc1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(7));
    goto L_1b58cc9;
L_1b58cc9:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x24ull))));
    x_XORPS(&x6_, x6_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x14ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x4ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x26ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x16ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x6ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x468ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x468ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b58e29; }
    goto L_1b58d81;
L_1b58d81:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b58e29; }
    goto L_1b58de2;
L_1b58de2:
    R(7) = (uint32_t)(LD32((R(14)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b58e21; }
    goto L_1b58dec;
L_1b58dec:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b58e00;
L_1b58e00:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b58e0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b5a910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b58fa9; }
    goto L_1b58e15;
L_1b58e15:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b58e1dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b58e00; }
    goto L_1b58e1f;
L_1b58e1f:
    goto L_1b58e29;
L_1b58e21:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(7));
    goto L_1b58e29;
L_1b58e29:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x20ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x10ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x22ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x12ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x468ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x468ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b58f76; }
    goto L_1b58edd;
L_1b58edd:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x6_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x6_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b58f76; }
    goto L_1b58f3b;
L_1b58f3b:
    R(7) = (uint32_t)(LD32((R(14)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b58f6e; }
    goto L_1b58f45;
L_1b58f45:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b58f51;
L_1b58f51:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b58f5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b5a910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b58fa9; }
    goto L_1b58f62;
L_1b58f62:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b58f6aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b58f51; }
    goto L_1b58f6c;
L_1b58f6c:
    goto L_1b58f76;
L_1b58f6e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(7));
    goto L_1b58f76;
L_1b58f76:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b58f78ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b589e0; }
    goto L_1b58f7e;
L_1b58f7e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b58f80;
L_1b58f80:
    x6_ = XLDS((R(4)+0x420ull), 16);
    R(11) = (R(4)+0x430ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_1b58fa9:
    R(0) = (uint32_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b58faeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b58f80;
}

void F_1b58fb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1b58fb0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc38ull);
    { uint64_t a_ = R(4), b_ = 0x488ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(6) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(8) = R(1);
    STS64((R(4)+0x40ull), R(1));
    R(3) = (uint32_t)(0x1ull);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)(LD32((R(6)+0x108ull)));
    x_XORPS(&x6_, x6_);
    R(0) = (uint32_t)(LD32((R(6)+0x10cull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0x3d8ull), 0x3f000000ull);
    x8_ = XLD((R(5)+0x3d8ull), 4);
    R(0) = (uint32_t)(LD32((R(6)+0x104ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x9fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0x3d8ull), 0x3f000000ull);
    x7_ = XLD((R(5)+0x3d8ull), 4);
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    ST32((R(5)+0x3e0ull), (uint64_t)(uint32_t)R(9));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x8_, x8_, 0);
    x_SHUFPS(&x7_, x7_, 0);
    goto L_1b59060;
L_1b59060:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0x3e8ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(4)+R(3)*4+0x50ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    ST32((R(5)+0x3d8ull), (uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x20ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x10ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x22ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x12ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(6)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x0_, x3_);
    x_MULPS(&x0_, XLD((R(6)+0x10ull), 16));
    x3_ = x0_;
    x_ADDPS(&x0_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(6)+0x20ull), 16);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x3_, x8_);
    x_SUBPS(&x4_, x0_);
    x0_ = x6_;
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(6)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b591e5; }
    goto L_1b59142;
L_1b59142:
    x0_ = XLD((R(6)+0x50ull), 16);
    x2_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(6)+0x90ull), 16));
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, XLD((R(6)+0x60ull), 16));
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(6)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(6)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(6)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, XLD((R(6)+0x40ull), 16));
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b591e5; }
    goto L_1b591a3;
L_1b591a3:
    R(15) = (uint32_t)(LD32((R(14)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b591e0; }
    goto L_1b591ad;
L_1b591ad:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    goto L_1b591c0;
L_1b591c0:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b591ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b5a910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b591d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b591c0; }
    goto L_1b591db;
L_1b591db:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b591e5;
L_1b591e0:
    R(7) = (uint32_t)(0x1ull);
    goto L_1b591e5;
L_1b591e5:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x24ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x14ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x4ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x26ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x16ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x6ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(6)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x0_, x3_);
    x_MULPS(&x0_, XLD((R(6)+0x10ull), 16));
    x3_ = x0_;
    x_ADDPS(&x0_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(6)+0x20ull), 16);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x3_, x7_);
    x_SUBPS(&x4_, x0_);
    x0_ = x6_;
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(6)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b59323; }
    goto L_1b59282;
L_1b59282:
    x0_ = XLD((R(6)+0x50ull), 16);
    x2_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(6)+0x90ull), 16));
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, XLD((R(6)+0x60ull), 16));
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(6)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(6)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(6)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, XLD((R(6)+0x40ull), 16));
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b59323; }
    goto L_1b592e3;
L_1b592e3:
    R(15) = (uint32_t)(LD32((R(14)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59320; }
    goto L_1b592ed;
L_1b592ed:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    goto L_1b59300;
L_1b59300:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b5930eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b5a910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b59319ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b59300; }
    goto L_1b5931b;
L_1b5931b:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b59323;
L_1b59320:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b59323;
L_1b59323:
    R(8) = (uint32_t)(LD32((R(5)+0x3d8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59489; }
    goto L_1b59333;
L_1b59333:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x28ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x18ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x8ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2aull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1aull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xaull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    ST32((R(5)+0x3d0ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(6)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLD((R(5)+0x3d0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(6)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(6)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(6)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b59489; }
    goto L_1b593e6;
L_1b593e6:
    x0_ = XLD((R(6)+0x50ull), 16);
    x2_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(6)+0x90ull), 16));
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, XLD((R(6)+0x60ull), 16));
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(6)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(6)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(6)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, XLD((R(6)+0x40ull), 16));
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b59489; }
    goto L_1b59447;
L_1b59447:
    R(15) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59486; }
    goto L_1b59451;
L_1b59451:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    goto L_1b59462;
L_1b59462:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b59470ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b5a910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b5947bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b59462; }
    goto L_1b5947d;
L_1b5947d:
    R(8) = (uint32_t)(LD32((R(5)+0x3d8ull)));
    goto L_1b59489;
L_1b59486:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b59489;
L_1b59489:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b595f3; }
    goto L_1b59496;
L_1b59496:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2cull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1cull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xcull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2eull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1eull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xeull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    ST32((R(5)+0x3d8ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(6)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLD((R(5)+0x3d8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(6)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(6)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(6)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b595f3; }
    goto L_1b59549;
L_1b59549:
    x0_ = XLD((R(6)+0x50ull), 16);
    x2_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(6)+0x90ull), 16));
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, XLD((R(6)+0x60ull), 16));
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(6)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(6)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(6)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, XLD((R(6)+0x40ull), 16));
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b595f3; }
    goto L_1b595aa;
L_1b595aa:
    R(15) = (uint32_t)(LD32((R(14)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b595f0; }
    goto L_1b595b4;
L_1b595b4:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    goto L_1b595d0;
L_1b595d0:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b595deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b5a910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b595e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b595d0; }
    goto L_1b595eb;
L_1b595eb:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b595f3;
L_1b595f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b595f3;
L_1b595f3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b597b0; }
    goto L_1b595fb;
L_1b595fb:
    R(2) = (uint32_t)(LD32((R(14)+0x30ull)));
    R(9) = (uint32_t)(LD32((R(5)+0x3e0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b596f0; }
    goto L_1b5960f;
L_1b5960f:
    R(8) = (uint32_t)(LD32((R(14)+0x34ull)));
    R(1) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59687; }
    goto L_1b5961c;
L_1b5961c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59667; }
    goto L_1b59621;
L_1b59621:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59635; }
    goto L_1b59627;
L_1b59627:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    ST32((R(4)+R(3)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(LD32((R(5)+0x3e8ull)));
    goto L_1b59635;
L_1b59635:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59643; }
    goto L_1b5963b;
L_1b5963b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    goto L_1b59641;
L_1b59641:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b59643;
L_1b59643:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59652; }
    goto L_1b59649;
L_1b59649:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(8));
    goto L_1b59652;
L_1b59652:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b597b0; }
    goto L_1b5965c;
L_1b5965c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(2));
    goto L_1b597ae;
L_1b59667:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59675; }
    goto L_1b5966d;
L_1b5966d:
    ST32((R(4)+R(3)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1b59675;
L_1b59675:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b59679ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b59643; }
    goto L_1b5967b;
L_1b5967b:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(1)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b59685ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b59641;
L_1b59687:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b596d0; }
    goto L_1b5968c;
L_1b5968c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5969e; }
    goto L_1b59692;
L_1b59692:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    ST32((R(4)+R(3)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(LDS32((R(4)+0x24ull)));
    goto L_1b5969e;
L_1b5969e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b596ac; }
    goto L_1b596a4;
L_1b596a4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    goto L_1b596aa;
L_1b596aa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b596ac;
L_1b596ac:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b596ba; }
    goto L_1b596b2;
L_1b596b2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(2));
    goto L_1b596ba;
L_1b596ba:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    goto L_1b596be;
L_1b596be:
    if (CC_E(&F)) { goto L_1b597b0; }
    goto L_1b596c4;
L_1b596c4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(8));
    goto L_1b597ae;
L_1b596d0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b596de; }
    goto L_1b596d6;
L_1b596d6:
    ST32((R(4)+R(3)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LDS32((R(4)+0x28ull)));
    goto L_1b596de;
L_1b596de:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b596e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b596ac; }
    goto L_1b596e4;
L_1b596e4:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(1)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b596eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b596aa;
L_1b596f0:
    R(1) = (uint32_t)(LD32((R(14)+0x34ull)));
    R(8) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59752; }
    goto L_1b596fd;
L_1b596fd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59736; }
    goto L_1b59702;
L_1b59702:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59710; }
    goto L_1b59708;
L_1b59708:
    ST32((R(4)+R(3)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LDS32((R(4)+0x2cull)));
    goto L_1b59710;
L_1b59710:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5971e; }
    goto L_1b59716;
L_1b59716:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(2));
    goto L_1b5971c;
L_1b5971c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b5971e;
L_1b5971e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59730; }
    goto L_1b59724;
L_1b59724:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(4)+R(1)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    goto L_1b59730;
L_1b59730:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b59734ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b596be;
L_1b59736:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59744; }
    goto L_1b5973c;
L_1b5973c:
    ST32((R(4)+R(3)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LDS32((R(4)+0x30ull)));
    goto L_1b59744;
L_1b59744:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5978f; }
    goto L_1b5974a;
L_1b5974a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(2));
    goto L_1b5978d;
L_1b59752:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59773; }
    goto L_1b59757;
L_1b59757:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59765; }
    goto L_1b5975d;
L_1b5975d:
    ST32((R(4)+R(3)*4+0x50ull), (uint64_t)(uint32_t)R(2));
    R(3) = (uint32_t)(LDS32((R(4)+0x34ull)));
    goto L_1b59765;
L_1b59765:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b59769ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b5971e; }
    goto L_1b5976b;
L_1b5976b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b59771ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b5971c;
L_1b59773:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59781; }
    goto L_1b59779;
L_1b59779:
    ST32((R(4)+R(3)*4+0x50ull), (uint64_t)(uint32_t)R(2));
    R(3) = (uint32_t)(LDS32((R(4)+0x38ull)));
    goto L_1b59781;
L_1b59781:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5978f; }
    goto L_1b59787;
L_1b59787:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    goto L_1b5978d;
L_1b5978d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b5978f;
L_1b5978f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5979e; }
    goto L_1b59795;
L_1b59795:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(8));
    goto L_1b5979e;
L_1b5979e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b597b0; }
    goto L_1b597a4;
L_1b597a4:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(1)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    goto L_1b597ae;
L_1b597ae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b597b0;
L_1b597b0:
    R(8) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b597b7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b59060; }
    goto L_1b597bd;
L_1b597bd:
    R(11) = (R(4)+0x488ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1b597f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x14_ = c->x[14], x15_ = c->x[15];
L_1b597f0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd38ull);
    { uint64_t a_ = R(4), b_ = 0x3b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(5)+0x2f8ull)));
    x1_ = x2_;
    x_ADDSS(&x1_, XLDS(0x1f6d91cull, 4));
    x0_ = XLDS(0x1f6dca8ull, 4);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(6) = R(2);
    ST64((R(0)+0x8ull), R(7));
    R(2) = (R(4)+0x60ull);
    R(7) = LD64((R(9)));
    R(0) = (uint32_t)(0x0ull);
    XST((R(5)+0x214ull), x0_, 4);
    x6_ = x2_;
    x0_ = XLD((R(9)+0x2cull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x6ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(3) = R(9);
    XST((R(5)+0x218ull), x1_, 4);
    R(14) = R(1);
    x1_ = XLD((R(9)+0x38ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(1)), 16);
    ST32((R(5)+0x108ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x20ull));
    XST((R(5)), x1_, 16);
    x1_ = XLD((R(1)+0x10ull), 4);
    ST64((R(5)+0xa0ull), R(0));
    R(0) = LD64((R(7)+0x28ull));
    XST((R(5)+0x1f0ull), x1_, 4);
    x1_ = XLD((R(1)+0x18ull), 4);
    ST64((R(5)+0xa8ull), R(0));
    R(0) = LD64((R(7)+0x8ull));
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = XLD((R(1)+0x14ull), 4);
    ST32((R(5)+0x10cull), (uint64_t)(uint32_t)R(8));
    R(8) = (R(5)+0x208ull);
    XST((R(5)+0x1f8ull), x1_, 4);
    XST((R(5)+0x21cull), x6_, 4);
    XST((R(5)+0x1f4ull), x0_, 4);
    ST32((R(5)+0x104ull), 0xffffffffull);
    ST64((R(5)+0xb0ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b598f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_1b59da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    R(9) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    R(1) = (R(4)+0x60ull);
    XST((R(5)+0x1fcull), x0_, 4);
    x2_ = x6_;
    x0_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    R(2) = R(6);
    XST((R(5)+0x204ull), x0_, 4);
    XST((R(5)+0x200ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1b59931ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_1b56fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59958; }
    goto L_1b5993a;
L_1b5993a:
    { uint64_t a_ = LD32((R(5)+0x10cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    if (CC_E(&F)) { goto L_1b59951; }
    goto L_1b5994a;
L_1b5994a:
    R(4) -= 8; STS64(R(4), 0x1b5994full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_1b589a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b599a8;
L_1b59951:
    R(4) -= 8; STS64(R(4), 0x1b59956ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_1b58fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b599a8;
L_1b59958:
    R(3) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(5)+0x10cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59990; }
    goto L_1b5996e;
L_1b5996e:
    goto L_1b59970;
L_1b59970:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1b5997eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_1b5a910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b599a8; }
    goto L_1b59982;
L_1b59982:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5998aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b59970; }
    goto L_1b5998c;
L_1b5998c:
    goto L_1b599a8;
L_1b59990:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1b5999eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_1b5a910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b599a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b59990; }
    goto L_1b599a8;
L_1b599a8:
    R(1) = (uint32_t)(LD32((R(5)+0x104ull)));
    R(7) = LDS64((R(4)+0x3d0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b599c2; }
    goto L_1b599bb;
L_1b599bb:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b59d79;
L_1b599c2:
    R(3) = LD64((R(5)+0x2f0ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59d74; }
    goto L_1b599d2;
L_1b599d2:
    x5_ = XLD((R(5)+0x100ull), 4);
    XSTS((R(4)+0x370ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    rt_ucomi(&F, x5_.f[0], (x9_).f[0]);
    ST32((R(3)), (uint64_t)(uint32_t)R(1));
    XST((R(3)+0x4ull), x5_, 4);
    if (CC_NE(&F)) { goto L_1b59a36; }
    goto L_1b599f4;
L_1b599f4:
    x1_ = XLDS(0x1f70010ull, 4);
    x3_ = XLD((R(6)), 4);
    x2_ = XLD((R(6)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(6)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    ST64((R(3)+0x8ull), 0x0ull);
    x_XORPS(&x0_, x1_);
    ST32((R(3)+0x10ull), 0x0ull);
    XST((R(3)+0x14ull), x3_, 4);
    XST((R(3)+0x18ull), x2_, 4);
    XST((R(3)+0x1cull), x0_, 4);
    goto L_1b59d6b;
L_1b59a36:
    x0_ = XLD((R(5)+0x124ull), 16);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    x6_ = XLD((R(5)+0x110ull), 4);
    R(9) = (R(5)+0xffffffffffffffb0ull);
    XSTS((R(4)+0x74ull), x0_, 16);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x30ull), R(0));
    XSTS((R(4)+0x390ull), x7_, 16);
    R(0) = (R(5)+0xffffffffffffffe0ull);
    x7_ = XLD((R(5)+0x118ull), 4);
    R(2) = (R(4)+0x40ull);
    XSTS((R(4)+0x380ull), x8_, 16);
    R(1) = (R(4)+0x50ull);
    x8_ = XLD((R(5)+0x114ull), 4);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(6)), 4));
    x3_ = x5_;
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x_MULSS(&x5_, XLD((R(6)+0x8ull), 4));
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x3_, XLD((R(6)+0x4ull), 4));
    x2_ = x4_;
    x_ADDSS(&x2_, XLD((R(14)), 4));
    x_ADDSS(&x4_, XLD((R(14)+0xcull), 4));
    x0_ = x5_;
    XSTS((R(4)+0x360ull), x10_, 16);
    x_ADDSS(&x0_, XLD((R(14)+0x8ull), 4));
    x_ADDSS(&x5_, XLD((R(14)+0x14ull), 4));
    x1_ = x3_;
    XSTS((R(4)+0x50ull), x2_, 4);
    x_ADDSS(&x1_, XLD((R(14)+0x4ull), 4));
    x2_ = XLDS(0x1d3c980ull, 16);
    x_ADDSS(&x3_, XLD((R(14)+0x10ull), 4));
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLDS((R(4)+0x78ull), 16);
    XSTS((R(4)+0x54ull), x1_, 4);
    x_ANDPS(&x0_, x2_);
    XSTS((R(4)+0x350ull), x11_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XSTS((R(4)+0x40ull), x4_, 4);
    XSTS((R(4)+0x44ull), x3_, 4);
    XSTS((R(4)+0x48ull), x5_, 4);
    XSTS((R(4)+0x340ull), x12_, 16);
    XSTS((R(4)+0x330ull), x14_, 16);
    x14_ = XLD((R(5)+0x11cull), 4);
    XSTS((R(4)+0x6cull), x14_, 4);
    XSTS((R(4)+0x320ull), x15_, 16);
    x15_ = XLD((R(5)+0x120ull), 4);
    XSTS((R(4)+0x60ull), x6_, 4);
    XSTS((R(4)+0x64ull), x8_, 4);
    XSTS((R(4)+0x68ull), x7_, 4);
    x1_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x70ull), x15_, 4);
    x0_ = XLDS((R(4)+0x6cull), 16);
    x_ANDPS(&x1_, x2_);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_ANDPS(&x1_, x2_);
    x_ANDPS(&x0_, x2_);
    XSTS((R(4)+0x50ull), x1_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1b59ba7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_1a75da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x11_ = x10_;
    x5_ = x3_;
    x_SHUFPS(&x11_, x10_, 85);
    x_SHUFPS(&x5_, x3_, 85);
    x4_ = x3_;
    x_SUBSS(&x5_, x11_);
    x_SHUFPS(&x3_, x3_, 170);
    x12_ = x10_;
    x_SUBSS(&x4_, x10_);
    x_SHUFPS(&x12_, x10_, 170);
    x_SUBSS(&x3_, x12_);
    x2_ = x5_;
    x_MULSS(&x2_, x5_);
    x1_ = x3_;
    x0_ = x4_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b59ca4; }
    goto L_1b59c10;
L_1b59c10:
    x1_ = x7_;
    x3_ = x6_;
    x_SUBSS(&x1_, XLD((R(5)+0x130ull), 4));
    x_SUBSS(&x7_, XLD((R(5)+0x124ull), 4));
    x_SUBSS(&x3_, XLD((R(5)+0x128ull), 4));
    x_SUBSS(&x6_, x14_);
    x2_ = x8_;
    x_SUBSS(&x2_, XLD((R(5)+0x12cull), 4));
    x_SUBSS(&x8_, x15_);
    x0_ = x7_;
    x_MULSS(&x7_, x3_);
    x_MULSS(&x0_, x2_);
    x4_ = x8_;
    x_MULSS(&x8_, x3_);
    x_MULSS(&x4_, x1_);
    x_SUBSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x6_, x2_);
    x_SUBSS(&x7_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x6_, x8_);
    x5_ = x7_;
    x2_ = x7_;
    x_MULSS(&x2_, x5_);
    x1_ = x6_;
    x3_ = x6_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1b59cbc; }
    goto L_1b59ca4;
L_1b59ca4:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    goto L_1b59cbc;
L_1b59cbc:
    x15_ = XLDS((R(4)+0x320ull), 16);
    x14_ = XLDS((R(4)+0x330ull), 16);
    x8_ = XLDS((R(4)+0x380ull), 16);
    x7_ = XLDS((R(4)+0x390ull), 16);
    XST((R(3)+0x8ull), x10_, 4);
    x10_ = XLDS((R(4)+0x360ull), 16);
    XST((R(3)+0xcull), x11_, 4);
    x11_ = XLDS((R(4)+0x350ull), 16);
    XST((R(3)+0x10ull), x12_, 4);
    x12_ = XLDS((R(4)+0x340ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b59d5c; }
    goto L_1b59d12;
L_1b59d12:
    x2_ = XLD((R(5)+0x134ull), 4);
    x_MULSS(&x2_, XLD((R(6)), 4));
    x0_ = XLD((R(5)+0x138ull), 4);
    x_MULSS(&x0_, XLD((R(6)+0x4ull), 4));
    x1_ = XLD((R(5)+0x13cull), 4);
    x_MULSS(&x1_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b59d5c; }
    goto L_1b59d4b;
L_1b59d4b:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x4_, x0_);
    x_XORPS(&x5_, x0_);
    x_XORPS(&x3_, x0_);
    goto L_1b59d5c;
L_1b59d5c:
    XST((R(3)+0x14ull), x4_, 4);
    XST((R(3)+0x18ull), x5_, 4);
    XST((R(3)+0x1cull), x3_, 4);
    goto L_1b59d6b;
L_1b59d6b:
    x9_ = XLDS((R(4)+0x370ull), 16);
    goto L_1b59d74;
L_1b59d74:
    R(0) = (uint32_t)(0x1ull);
    goto L_1b59d79;
L_1b59d79:
    R(11) = (R(4)+0x3b0ull);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b59da0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1b59da0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(1)), 4);
    x_XORPS(&x4_, x4_);
    x_ADDSS(&x2_, XLD((R(1)+0xcull), 4));
    x1_ = XLD((R(1)+0x10ull), 4);
    R(3) = R(2);
    x_ADDSS(&x1_, XLD((R(1)+0x4ull), 4));
    x0_ = XLD((R(1)+0x14ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x8ull), 4));
    x3_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x3_);
    XST((R(2)+0x24ull), x2_, 4);
    x_MULSS(&x0_, x3_);
    XST((R(2)+0x28ull), x1_, 4);
    XST((R(2)+0x2cull), x0_, 4);
    x1_ = XLD((R(1)), 4);
    x_SUBSS(&x1_, XLD((R(1)+0xcull), 4));
    x0_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x14ull), 4));
    x2_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x3_);
    XST((R(8)), x1_, 4);
    x_MULSS(&x2_, x3_);
    XST((R(8)+0x8ull), x0_, 4);
    x_MULSS(&x1_, x1_);
    XST((R(8)+0x4ull), x2_, 4);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    x0_ = x1_;
    x_ADDSS(&x0_, XLD((R(1)+0x18ull), 4));
    XST((R(2)+0x30ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_1b59e8b; }
    goto L_1b59e62;
L_1b59e62:
    ST64((R(2)), 0x3f800000ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(2)+0x8ull), R(0));
    ST64((R(2)+0x10ull), 0x3f800000ull);
    ST64((R(2)+0x18ull), R(0));
    ST32((R(2)+0x20ull), 0x3f800000ull);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_1b59e8b:
    XSTS((R(4)+0x70ull), x6_, 16);
    x_XORPS(&x3_, x3_);
    x6_ = XLD((R(1)+0xcull), 4);
    x_SUBSS(&x6_, XLD((R(1)), 4));
    XSTS((R(4)+0x60ull), x7_, 16);
    x7_ = XLD((R(1)+0x10ull), 4);
    x_SUBSS(&x7_, XLD((R(1)+0x4ull), 4));
    XSTS((R(4)+0x50ull), x8_, 16);
    x8_ = XLD((R(1)+0x14ull), 4);
    x0_ = x6_;
    x_SUBSS(&x8_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x0_, x6_);
    x2_ = x7_;
    XSTS((R(4)+0x20ull), x6_, 4);
    x_MULSS(&x2_, x7_);
    x1_ = x8_;
    XSTS((R(4)+0x24ull), x7_, 4);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x28ull), x8_, 4);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1b59f24; }
    goto L_1b59ef8;
L_1b59ef8:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    XSTS((R(4)+0x20ull), x6_, 4);
    XSTS((R(4)+0x24ull), x7_, 4);
    XSTS((R(4)+0x28ull), x8_, 4);
    goto L_1b59f24;
L_1b59f24:
    R(8) = (R(4)+0x40ull);
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1b59f38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18b7180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x30ull), 4);
    x1_ = XLDS((R(4)+0x34ull), 4);
    XST((R(3)), x6_, 4);
    x6_ = XLDS((R(4)+0x70ull), 16);
    XST((R(3)+0x4ull), x7_, 4);
    x7_ = XLDS((R(4)+0x60ull), 16);
    XST((R(3)+0x8ull), x8_, 4);
    x8_ = XLDS((R(4)+0x50ull), 16);
    XST((R(3)+0xcull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    XST((R(3)+0x10ull), x1_, 4);
    x1_ = XLDS((R(4)+0x40ull), 4);
    XST((R(3)+0x14ull), x0_, 4);
    x0_ = XLDS((R(4)+0x44ull), 4);
    XST((R(3)+0x18ull), x1_, 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    XST((R(3)+0x20ull), x1_, 4);
    XST((R(3)+0x1cull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1b59fb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b59fb0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x4ull), 4);
    R(10) = LDS64((R(4)+0x160ull));
    R(3) = LDS64((R(4)+0x178ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x15_ = XLD((R(2)), 4);
    XSTS((R(4)+0x40ull), x15_, 4);
    XST((R(0)+0x8ull), x1_, 4);
    x2_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    XST((R(0)+0x10ull), x2_, 4);
    x0_ = XLD((R(8)), 4);
    x3_ = XLD((R(8)+0x4ull), 4);
    x4_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x1_, x3_);
    x5_ = XLD((R(9)), 4);
    x7_ = XLD((R(9)+0x4ull), 4);
    R(0) = LDS64((R(4)+0x150ull));
    x8_ = XLD((R(9)+0x8ull), 4);
    x12_ = XLD((R(10)+0x4ull), 4);
    x13_ = XLD((R(10)+0x8ull), 4);
    x9_ = XLD((R(0)), 4);
    x10_ = XLD((R(0)+0x4ull), 4);
    x11_ = XLD((R(0)+0x8ull), 4);
    x6_ = XLD((R(3)), 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x_ADDSS(&x0_, x15_);
    XSTS((R(4)+0x50ull), x3_, 4);
    x3_ = x5_;
    XSTS((R(4)+0x64ull), x9_, 4);
    XSTS((R(4)+0x54ull), x4_, 4);
    XSTS((R(4)+0x58ull), x5_, 4);
    x5_ = x10_;
    x_ADDSS(&x3_, x0_);
    XSTS((R(4)+0x5cull), x7_, 4);
    x0_ = x8_;
    XSTS((R(4)+0x60ull), x8_, 4);
    x8_ = x11_;
    XSTS((R(4)+0x68ull), x10_, 4);
    XSTS((R(4)+0x6cull), x11_, 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    x_ADDSS(&x2_, x4_);
    x4_ = x7_;
    x7_ = x9_;
    x_ADDSS(&x4_, x1_);
    x1_ = x13_;
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x5_, x4_);
    x4_ = XLD((R(10)), 4);
    x9_ = x4_;
    x_ADDSS(&x8_, x0_);
    x0_ = XLDS(0x1f6da20ull, 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x8_, x0_);
    x10_ = x7_;
    x_SUBSS(&x10_, XLD((R(1)+0x20cull), 4));
    x3_ = x5_;
    x0_ = x12_;
    x_SUBSS(&x3_, XLD((R(1)+0x210ull), 4));
    x11_ = x8_;
    x_SUBSS(&x11_, XLD((R(1)+0x214ull), 4));
    x_MULSS(&x9_, x10_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x9_, x1_);
    rt_ucomi(&F, x9_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { goto L_1b5a162; }
    goto L_1b5a15e;
L_1b5a15e:
    x9_ = x14_;
    goto L_1b5a162;
L_1b5a162:
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b5a16c; }
    goto L_1b5a168;
L_1b5a168:
    x9_ = x6_;
    goto L_1b5a16c;
L_1b5a16c:
    x2_ = x4_;
    x1_ = x12_;
    x_MULSS(&x2_, x9_);
    x0_ = x13_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x10_, x2_);
    x9_ = XLDS((R(4)+0x168ull), 4);
    x_SUBSS(&x3_, x1_);
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x10_, x10_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x11_, x11_);
    x_ADDSS(&x3_, x10_);
    x_ADDSS(&x3_, x11_);
    x_SQRTSS(&x3_, x3_);
    x_SUBSS(&x3_, x9_);
    x_SUBSS(&x3_, XLDS(0x1f6d8f0ull, 4));
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1b5a2af; }
    goto L_1b5a1d1;
L_1b5a1d1:
    x10_ = XLD((R(2)+0x4ull), 4);
    x1_ = x7_;
    x11_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x1_, x15_);
    x2_ = x5_;
    x_MULSS(&x3_, x3_);
    x_SUBSS(&x2_, x10_);
    x0_ = x8_;
    x_SUBSS(&x0_, x11_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b5a2c3; }
    goto L_1b5a217;
L_1b5a217:
    x1_ = x7_;
    x2_ = x5_;
    x_SUBSS(&x2_, XLD((R(8)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(8)), 4));
    x0_ = x8_;
    x_SUBSS(&x0_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b5a2c3; }
    goto L_1b5a24b;
L_1b5a24b:
    x1_ = x7_;
    x2_ = x5_;
    x_SUBSS(&x2_, XLD((R(9)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(9)), 4));
    x0_ = x8_;
    x_SUBSS(&x0_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b5a2c3; }
    goto L_1b5a27f;
L_1b5a27f:
    x_SUBSS(&x5_, XLD((R(0)+0x4ull), 4));
    x_SUBSS(&x7_, XLD((R(0)), 4));
    x_SUBSS(&x8_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x5_, x5_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x5_, x7_);
    x_ADDSS(&x5_, x8_);
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1b5a45b; }
    goto L_1b5a2ad;
L_1b5a2ad:
    goto L_1b5a2c3;
L_1b5a2af:
    x10_ = XLDS((R(4)+0x130ull), 4);
    x11_ = XLDS((R(4)+0x138ull), 4);
    goto L_1b5a2c3;
L_1b5a2c3:
    x0_ = x4_;
    x5_ = x12_;
    x_MULSS(&x0_, x15_);
    x1_ = x13_;
    x_MULSS(&x1_, x11_);
    x3_ = x12_;
    x_MULSS(&x3_, XLD((R(8)+0x4ull), 4));
    x2_ = x12_;
    x_MULSS(&x2_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x12_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x5_, x10_);
    x_ADDSS(&x5_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x4_, XLD((R(0)), 4));
    x_MULSS(&x0_, XLD((R(9)), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x4_, x12_);
    x_MULSS(&x13_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    x_ADDSS(&x2_, x1_);
    x1_ = x5_;
    x_ADDSS(&x4_, x13_);
    if (CC_B(&F)) { goto L_1b5a352; }
    goto L_1b5a34f;
L_1b5a34f:
    x1_ = x3_;
    goto L_1b5a352;
L_1b5a352:
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1b5a35a; }
    goto L_1b5a357;
L_1b5a357:
    x1_ = x2_;
    goto L_1b5a35a;
L_1b5a35a:
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1b5a362; }
    goto L_1b5a35f;
L_1b5a35f:
    x1_ = x4_;
    goto L_1b5a362;
L_1b5a362:
    x0_ = XLDS((R(4)+0x170ull), 4);
    x7_ = x9_;
    x_ADDSS(&x7_, XLDS(0x1f6d91cull, 4));
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x7_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1b5a45b; }
    goto L_1b5a388;
L_1b5a388:
    x_SUBSS(&x0_, x7_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b5a3a4; }
    goto L_1b5a391;
L_1b5a391:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b5a3a4; }
    goto L_1b5a396;
L_1b5a396:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b5a3a4; }
    goto L_1b5a39b;
L_1b5a39b:
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b5a45b; }
    goto L_1b5a3a4;
L_1b5a3a4:
    R(0) = LDS64((R(4)+0x158ull));
    x5_ = XLD((R(0)+0x4ull), 4);
    x4_ = XLD((R(0)), 4);
    x0_ = x5_;
    x6_ = XLD((R(0)+0x8ull), 4);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    if (CC_E(&F)) { goto L_1b5a45b; }
    goto L_1b5a3e4;
L_1b5a3e4:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(4)+0x168ull);
    x_DIVSS(&x0_, x1_);
    R(8) = (R(1)+0x20cull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(10));
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x40ull);
    x3_ = x9_;
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    XSTS((R(4)+0x30ull), x4_, 4);
    XSTS((R(4)+0x34ull), x5_, 4);
    XSTS((R(4)+0x38ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1b5a43aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5ee40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5a45b; }
    goto L_1b5a43e;
L_1b5a43e:
    x0_ = XLDS((R(4)+0x168ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1b5a45b; }
    goto L_1b5a44c;
L_1b5a44c:
    R(0) = LDS64((R(4)+0x180ull));
    XST((R(3)), x0_, 4);
    ST8((R(0)), 0x1ull);
    goto L_1b5a45b;
L_1b5a45b:
    R(11) = (R(4)+0x120ull);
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b5a4a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b5a4a0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x4ull), 4);
    R(10) = LDS64((R(4)+0x158ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x15_ = XLD((R(2)), 4);
    XSTS((R(4)+0x50ull), x15_, 4);
    XST((R(0)+0x8ull), x1_, 4);
    x2_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    XST((R(0)+0x10ull), x2_, 4);
    x0_ = XLD((R(8)), 4);
    x3_ = XLD((R(8)+0x4ull), 4);
    x4_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x1_, x3_);
    x5_ = XLD((R(9)), 4);
    x8_ = XLD((R(9)+0x4ull), 4);
    x7_ = x5_;
    x9_ = XLD((R(9)+0x8ull), 4);
    x12_ = XLD((R(10)+0x4ull), 4);
    x13_ = XLD((R(10)+0x8ull), 4);
    R(3) = LDS64((R(4)+0x170ull));
    XSTS((R(4)+0x5cull), x0_, 4);
    x_ADDSS(&x0_, x15_);
    XSTS((R(4)+0x70ull), x9_, 4);
    XSTS((R(4)+0x64ull), x4_, 4);
    x6_ = XLD((R(3)), 4);
    XSTS((R(4)+0x6cull), x8_, 4);
    x_ADDSS(&x7_, x0_);
    XSTS((R(4)+0x68ull), x5_, 4);
    x0_ = XLDS(0x1f6da40ull, 4);
    XSTS((R(4)+0x58ull), x2_, 4);
    x_ADDSS(&x2_, x4_);
    x4_ = x8_;
    XSTS((R(4)+0x60ull), x3_, 4);
    x3_ = XLD((R(10)), 4);
    x_ADDSS(&x4_, x1_);
    x8_ = x9_;
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x8_, x2_);
    x9_ = x3_;
    x1_ = x13_;
    x_MULSS(&x4_, x0_);
    x10_ = x7_;
    x_SUBSS(&x10_, XLD((R(1)+0x20cull), 4));
    x_MULSS(&x8_, x0_);
    x0_ = x12_;
    x5_ = x4_;
    x_SUBSS(&x5_, XLD((R(1)+0x210ull), 4));
    x_MULSS(&x9_, x10_);
    x11_ = x8_;
    x_SUBSS(&x11_, XLD((R(1)+0x214ull), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x9_, x1_);
    rt_ucomi(&F, x9_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { goto L_1b5a60e; }
    goto L_1b5a60a;
L_1b5a60a:
    x9_ = x14_;
    goto L_1b5a60e;
L_1b5a60e:
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b5a618; }
    goto L_1b5a614;
L_1b5a614:
    x9_ = x6_;
    goto L_1b5a618;
L_1b5a618:
    x2_ = x3_;
    x1_ = x12_;
    x_MULSS(&x2_, x9_);
    x0_ = x13_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x10_, x2_);
    x9_ = XLDS((R(4)+0x160ull), 4);
    x_SUBSS(&x5_, x1_);
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x10_, x10_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x11_, x11_);
    x_ADDSS(&x5_, x10_);
    x_ADDSS(&x5_, x11_);
    x_SQRTSS(&x5_, x5_);
    x_SUBSS(&x5_, x9_);
    x_SUBSS(&x5_, XLDS(0x1f6d8f0ull, 4));
    rt_ucomi(&F, x5_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1b5a76e; }
    goto L_1b5a67d;
L_1b5a67d:
    x10_ = XLD((R(2)+0x4ull), 4);
    x1_ = x7_;
    x11_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x1_, x15_);
    x2_ = x4_;
    x_MULSS(&x5_, x5_);
    x_SUBSS(&x2_, x10_);
    x0_ = x8_;
    x_SUBSS(&x0_, x11_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b5a782; }
    goto L_1b5a6c3;
L_1b5a6c3:
    x1_ = x7_;
    x2_ = x4_;
    x_SUBSS(&x2_, XLD((R(8)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(8)), 4));
    x0_ = x8_;
    x_SUBSS(&x0_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b5a782; }
    goto L_1b5a6fb;
L_1b5a6fb:
    x_SUBSS(&x4_, XLD((R(9)+0x4ull), 4));
    x_SUBSS(&x7_, XLD((R(9)), 4));
    x_SUBSS(&x8_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x4_, x4_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x4_, x8_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1b5a782; }
    goto L_1b5a727;
L_1b5a727:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b5a729;
L_1b5a729:
    R(11) = (R(4)+0x120ull);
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b5a76e:
    x10_ = XLDS((R(4)+0x130ull), 4);
    x11_ = XLDS((R(4)+0x138ull), 4);
    goto L_1b5a782;
L_1b5a782:
    x0_ = x3_;
    x4_ = x12_;
    x_MULSS(&x4_, x10_);
    x1_ = x13_;
    x_MULSS(&x0_, x15_);
    x2_ = x12_;
    x_MULSS(&x2_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x12_, XLD((R(9)+0x4ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x3_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x3_, XLD((R(9)), 4));
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x13_;
    x_MULSS(&x13_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x3_, x12_);
    x_ADDSS(&x2_, x0_);
    x5_ = x4_;
    x_ADDSS(&x3_, x13_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1b5a7ee; }
    goto L_1b5a7eb;
L_1b5a7eb:
    x5_ = x2_;
    goto L_1b5a7ee;
L_1b5a7ee:
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_1b5a7f6; }
    goto L_1b5a7f3;
L_1b5a7f3:
    x5_ = x3_;
    goto L_1b5a7f6;
L_1b5a7f6:
    x0_ = XLDS((R(4)+0x168ull), 4);
    x1_ = x9_;
    x_ADDSS(&x1_, XLDS(0x1d3be88ull, 4));
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x1_);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5a816ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5a727; }
    goto L_1b5a81c;
L_1b5a81c:
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b5a833; }
    goto L_1b5a825;
L_1b5a825:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b5a833; }
    goto L_1b5a82a;
L_1b5a82a:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5a82dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5a727; }
    goto L_1b5a833;
L_1b5a833:
    R(0) = LDS64((R(4)+0x150ull));
    x4_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)), 4);
    x0_ = x4_;
    x5_ = XLD((R(0)+0x8ull), 4);
    x2_ = x3_;
    x_MULSS(&x2_, x3_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5a871ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5a727; }
    goto L_1b5a877;
L_1b5a877:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(4)+0x160ull);
    x_DIVSS(&x0_, x1_);
    STS8((R(4)+0x38ull), 0x1ull);
    R(8) = (R(1)+0x20cull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = (R(4)+0x170ull);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(10));
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    XSTS((R(4)+0x40ull), x3_, 4);
    x3_ = x9_;
    XSTS((R(4)+0x44ull), x4_, 4);
    XSTS((R(4)+0x48ull), x5_, 4);
    R(4) -= 8; STS64(R(4), 0x1b5a8dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b60240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5a900; }
    goto L_1b5a8e3;
L_1b5a8e3:
    x0_ = XLDS((R(4)+0x170ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1b5a900; }
    goto L_1b5a8f1;
L_1b5a8f1:
    R(0) = LDS64((R(4)+0x178ull));
    XST((R(3)), x0_, 4);
    ST8((R(0)), 0x1ull);
    goto L_1b5a900;
L_1b5a900:
    R(0) = (uint32_t)(LDS8((R(4)+0x160ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5a908ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5a729;
}

void F_1b5a910(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b5a910:
    R(0) = R(4);
    ST8((R(0)+0x18ull), (uint64_t)(uint8_t)R(8));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe98ull);
    { uint64_t a_ = R(4), b_ = 0x230ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(3) = R(1);
    R(1) = LD64((R(1)+0xb0ull));
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5a994; }
    goto L_1b5a980;
L_1b5a980:
    R(9) = (R(0)+R(0)*2);
    R(2) = (uint32_t)(LD32((R(1)+R(9)*4)));
    R(10) = (uint32_t)(LD32((R(1)+R(9)*4+0x4ull)));
    R(11) = (uint32_t)(LD32((R(1)+R(9)*4+0x8ull)));
    goto L_1b5a9af;
L_1b5a994:
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0xb8ull));
    R(2) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b5a9af;
L_1b5a9af:
    R(6) = LD64((R(3)+0xc0ull));
    R(7) = (R(3)+0x104ull);
    x14_ = XLD((R(7)+0x4ull), 4);
    x13_ = XLDS(0x1f70010ull, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(4)+0x1b0ull), x12_, 16);
    R(14) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x9_ = XLD((R(6)+R(14)*4+0x4ull), 4);
    x10_ = XLD((R(6)+R(14)*4+0x8ull), 4);
    x7_ = x9_;
    x15_ = XLD((R(6)+R(14)*4), 4);
    x3_ = x10_;
    R(15) = (R(0)+R(0)*2);
    XST((R(5)+0xffffffffffffff8cull), x9_, 4);
    x5_ = XLD((R(6)+R(15)*4+0x4ull), 4);
    x11_ = x15_;
    x4_ = XLD((R(6)+R(15)*4), 4);
    x8_ = x15_;
    x6_ = XLD((R(6)+R(15)*4+0x8ull), 4);
    x_SUBSS(&x11_, x4_);
    XST((R(5)+0xffffffffffffffccull), x9_, 4);
    XST((R(5)+0xffffffffffffffd4ull), x4_, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    XST((R(5)+0xffffffffffffffd8ull), x5_, 4);
    XST((R(5)+0xffffffffffffff90ull), x10_, 4);
    XST((R(5)+0xffffffffffffffd0ull), x10_, 4);
    R(12) = (R(0)+R(0)*2);
    XST((R(5)+0xffffffffffffffc8ull), x15_, 4);
    x1_ = XLD((R(6)+R(12)*4+0x4ull), 4);
    x2_ = XLD((R(6)+R(12)*4+0x8ull), 4);
    x_SUBSS(&x7_, x1_);
    x0_ = XLD((R(6)+R(12)*4), 4);
    x_SUBSS(&x3_, x2_);
    x_SUBSS(&x8_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffe4ull), x1_, 4);
    x1_ = x9_;
    x_SUBSS(&x1_, x5_);
    XST((R(5)+0xffffffffffffffe8ull), x2_, 4);
    x5_ = XLD((R(7)+0x8ull), 4);
    x9_ = x10_;
    x_SUBSS(&x9_, x6_);
    XST((R(5)+0xffffffffffffffdcull), x6_, 4);
    x_XORPS(&x10_, x10_);
    x4_ = x1_;
    x_MULSS(&x1_, x8_);
    x0_ = x9_;
    x_MULSS(&x4_, x3_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x9_, x8_);
    x_SUBSS(&x4_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x3_);
    x3_ = XLD((R(7)), 4);
    x_MULSS(&x11_, x7_);
    x2_ = x3_;
    x_SUBSS(&x9_, x0_);
    x_MULSS(&x2_, x4_);
    x0_ = x14_;
    XST((R(5)+0xfffffffffffffffcull), x4_, 4);
    x_SUBSS(&x11_, x1_);
    x1_ = x5_;
    x_MULSS(&x0_, x9_);
    XST((R(5)+0xfffffffffffffff8ull), x9_, 4);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)), x11_, 4);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5ab2a; }
    goto L_1b5ab11;
L_1b5ab11:
    { uint64_t a_ = LD32((R(3)+0x118ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5b5dd; }
    goto L_1b5ab1e;
L_1b5ab1e:
    x_XORPS(&x4_, x13_);
    x_XORPS(&x9_, x13_);
    x_XORPS(&x11_, x13_);
    goto L_1b5ab2a;
L_1b5ab2a:
    x_MULSS(&x3_, XLD((R(3)+0x20cull), 4));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x_MULSS(&x5_, XLD((R(3)+0x214ull), 4));
    STS64((R(4)+0x228ull), R(13));
    x6_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_MULSS(&x14_, XLD((R(3)+0x210ull), 4));
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(8) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(0x2ull);
    x0_ = XLD((R(3)+0x110ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x2_ = XLD((R(3)+0x218ull), 4);
    x1_ = XLD((R(3)+0x21cull), 4);
    x_ADDSS(&x14_, x3_);
    x7_ = XLD((R(3)+0x218ull), 4);
    x3_ = XLD((R(3)+0x21cull), 4);
    x_ADDSS(&x2_, XLD((R(5)+R(8)*4+0xffffffffffffffc8ull), 4));
    x_ADDSS(&x1_, XLD((R(5)+R(8)*4+0xffffffffffffffccull), 4));
    x12_ = XLD((R(3)+0x208ull), 4);
    x_ADDSS(&x14_, x5_);
    x5_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x8_ = XLD((R(3)+0x220ull), 4);
    XST((R(5)+0x188ull), x0_, 4);
    x0_ = x15_;
    x_SUBSS(&x0_, XLD((R(3)+0x218ull), 4));
    x_ADDSS(&x15_, XLD((R(3)+0x218ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    XSTS((R(4)+0x68ull), x12_, 4);
    XST((R(5)+0x28ull), x2_, 4);
    XST((R(5)+0xffffffffffffff84ull), x0_, 4);
    XST((R(5)+0x58ull), x0_, 4);
    R(1) = (R(0)+R(0)*2);
    x_ADDSS(&x7_, XLD((R(5)+R(1)*4+0xffffffffffffffc8ull), 4));
    x_ADDSS(&x3_, XLD((R(5)+R(1)*4+0xffffffffffffffccull), 4));
    x0_ = x5_;
    XST((R(5)+0xffffffffffffffb8ull), x15_, 4);
    x_SUBSS(&x0_, XLD((R(3)+0x21cull), 4));
    x_ADDSS(&x5_, XLD((R(3)+0x21cull), 4));
    XST((R(5)+0x48ull), x15_, 4);
    XST((R(5)+0x2cull), x1_, 4);
    XST((R(5)+0x8ull), x7_, 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    XST((R(5)+0x5cull), x0_, 4);
    x0_ = x6_;
    x_SUBSS(&x0_, XLD((R(3)+0x220ull), 4));
    x_ADDSS(&x6_, XLD((R(3)+0x220ull), 4));
    XST((R(5)+0xffffffffffffff8cull), x5_, 4);
    XST((R(5)+0x4cull), x5_, 4);
    XST((R(5)+0xcull), x3_, 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    XST((R(5)+0x60ull), x0_, 4);
    x0_ = XLD((R(5)+R(8)*4+0xffffffffffffffc8ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x218ull), 4));
    XST((R(5)+0xffffffffffffff90ull), x6_, 4);
    XST((R(5)+0x50ull), x6_, 4);
    ST8((R(5)+0x170ull), 0x0ull);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    XST((R(5)+0x38ull), x0_, 4);
    x0_ = XLD((R(5)+R(8)*4+0xffffffffffffffccull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x21cull), 4));
    XST((R(5)+0xffffffffffffff9cull), x0_, 4);
    XST((R(5)+0x3cull), x0_, 4);
    x0_ = XLD((R(5)+R(8)*4+0xffffffffffffffd0ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x220ull), 4));
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    XST((R(5)+0x40ull), x0_, 4);
    x0_ = XLD((R(5)+R(1)*4+0xffffffffffffffc8ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x218ull), 4));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XST((R(5)+0x18ull), x0_, 4);
    x0_ = XLD((R(5)+R(1)*4+0xffffffffffffffccull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x21cull), 4));
    XST((R(5)+0xffffffffffffffa4ull), x0_, 4);
    XST((R(5)+0x1cull), x0_, 4);
    x0_ = XLD((R(5)+R(1)*4+0xffffffffffffffd0ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x220ull), 4));
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    XST((R(5)+0x20ull), x0_, 4);
    x0_ = XLD((R(3)+0x220ull), 4);
    x_ADDSS(&x0_, XLD((R(5)+R(8)*4+0xffffffffffffffd0ull), 4));
    XST((R(5)+0x30ull), x0_, 4);
    x_MULSS(&x4_, XLD((R(3)+0x218ull), 4));
    x_SUBSS(&x7_, x2_);
    x_ADDSS(&x8_, XLD((R(5)+R(1)*4+0xffffffffffffffd0ull), 4));
    x_MULSS(&x11_, XLD((R(3)+0x220ull), 4));
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x9_, XLD((R(3)+0x21cull), 4));
    XST((R(5)+0x68ull), x7_, 4);
    XST((R(5)+0xffffffffffffffc4ull), x3_, 4);
    x_ADDSS(&x9_, x4_);
    XST((R(5)+0x10ull), x8_, 4);
    x_SUBSS(&x8_, x0_);
    x4_ = x15_;
    x_SUBSS(&x4_, x2_);
    x2_ = x5_;
    x_SUBSS(&x2_, x1_);
    x1_ = x6_;
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(3)+0x218ull), 4);
    x_ADDSS(&x0_, x0_);
    XST((R(5)+0xffffffffffffff94ull), x8_, 4);
    x_ADDSS(&x9_, x11_);
    x8_ = XLD((R(3)+0x220ull), 4);
    XST((R(5)+0xffffffffffffff88ull), x4_, 4);
    x_ADDSS(&x8_, x8_);
    x4_ = XLD((R(3)+0x21cull), 4);
    x11_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x_ADDSS(&x4_, x4_);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    x0_ = x2_;
    XST((R(5)+0xfffffffffffffff4ull), x2_, 4);
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffff94ull), 4));
    x_XORPS(&x11_, x13_);
    x_MULSS(&x2_, x7_);
    x15_ = x4_;
    XST((R(5)+0xffffffffffffffb0ull), x4_, 4);
    x4_ = x1_;
    XST((R(5)+0xffffffffffffffacull), x8_, 4);
    x_MULSS(&x4_, x3_);
    x_XORPS(&x15_, x13_);
    x3_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_XORPS(&x8_, x13_);
    x_MULSS(&x3_, XLD((R(5)+0xffffffffffffff94ull), 4));
    x_SUBSS(&x4_, x0_);
    x0_ = x1_;
    x1_ = XLD((R(3)+0x20cull), 4);
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffffb8ull), 4));
    x_MULSS(&x0_, x7_);
    x7_ = XLD((R(3)+0x210ull), 4);
    x_SUBSS(&x7_, x5_);
    XST((R(5)+0x70ull), x4_, 4);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x1_, x4_);
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffc4ull), 4));
    x4_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_SUBSS(&x4_, XLD((R(5)+0xffffffffffffff98ull), 4));
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x7_, x3_);
    x0_ = XLD((R(3)+0x214ull), 4);
    x_SUBSS(&x0_, x6_);
    XST((R(5)+0x74ull), x3_, 4);
    x6_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_ADDSS(&x7_, x1_);
    x3_ = XLDS((R(4)+0x60ull), 4);
    x1_ = XLDS((R(4)+0x64ull), 4);
    x_SUBSS(&x6_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_SUBSS(&x3_, XLD((R(5)+0xffffffffffffff9cull), 4));
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_MULSS(&x0_, x2_);
    XST((R(5)+0x78ull), x2_, 4);
    x2_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x_SUBSS(&x2_, XLD((R(5)+0xffffffffffffff9cull), 4));
    x_ADDSS(&x7_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x3_);
    x5_ = x2_;
    XST((R(5)+0xffffffffffffffbcull), x7_, 4);
    x7_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_SUBSS(&x7_, XLD((R(5)+0xffffffffffffff98ull), 4));
    x_MULSS(&x5_, x1_);
    rt_ucomi(&F, x9_.f[0], (x10_).f[0]);
    R(0) = (R(5)+0x170ull);
    R(1) = R(3);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x188ull);
    STS64((R(4)+0x40ull), R(0));
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x2_, x4_);
    x0_ = x7_;
    XSTS((R(4)+0x38ull), x14_, 4);
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(3)+0x20cull), 4);
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffff84ull), 4));
    x_MULSS(&x7_, x3_);
    x_MULSS(&x6_, x4_);
    x_SUBSS(&x7_, x2_);
    x_MULSS(&x1_, x5_);
    x2_ = XLD((R(3)+0x210ull), 4);
    x_SUBSS(&x6_, x0_);
    x_SUBSS(&x2_, XLDS((R(4)+0x60ull), 4));
    x0_ = XLD((R(3)+0x214ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x64ull), 4));
    XSTS((R(4)+0x30ull), x12_, 4);
    XSTS((R(4)+0x70ull), x5_, 4);
    x_MULSS(&x2_, x6_);
    STS64((R(4)+0x28ull), R(7));
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x74ull), x6_, 4);
    XSTS((R(4)+0x78ull), x7_, 4);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x2_, x13_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 4);
    if (CC_B(&F)) { goto L_1b5af63; }
    goto L_1b5af51;
L_1b5af51:
    R(0) = (R(5)+0x70ull);
    R(9) = (R(5)+0x8ull);
    R(8) = (R(5)+0x28ull);
    R(2) = (R(5)+0x48ull);
    goto L_1b5af74;
L_1b5af63:
    R(0) = (R(4)+0x70ull);
    R(9) = (R(5)+0x18ull);
    R(8) = (R(5)+0x38ull);
    R(2) = (R(5)+0x58ull);
    goto L_1b5af74;
L_1b5af74:
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b5af7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5a4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)+0x20cull), 4);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffff94ull), 4));
    x3_ = x8_;
    R(13) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x_MULSS(&x3_, XLD((R(5)+0xffffffffffffffc4ull), 4));
    x2_ = x11_;
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffff94ull), 4));
    x4_ = x15_;
    x_MULSS(&x4_, XLD((R(5)+0x68ull), 4));
    x_SUBSS(&x3_, x0_);
    x12_ = XLD((R(3)+0x210ull), 4);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(5)+0x68ull), 4));
    x6_ = XLDS((R(4)+0x68ull), 4);
    XSTS((R(4)+0x70ull), x3_, 4);
    x_SUBSS(&x2_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffc4ull), 4));
    x_SUBSS(&x12_, XLD((R(5)+0xffffffffffffff9cull), 4));
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffff98ull), 4));
    XSTS((R(4)+0x74ull), x2_, 4);
    x_SUBSS(&x4_, x0_);
    x0_ = XLD((R(3)+0x214ull), 4);
    x_SUBSS(&x0_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_MULSS(&x12_, x2_);
    x_MULSS(&x1_, x3_);
    XSTS((R(4)+0x78ull), x4_, 4);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x12_, x1_);
    x_ADDSS(&x12_, x0_);
    x_XORPS(&x12_, x13_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5b096; }
    goto L_1b5b024;
L_1b5b024:
    x_MULSS(&x2_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x3_, XLD((R(7)), 4));
    x_MULSS(&x4_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x2_, x3_);
    x_ADDSS(&x2_, x4_);
    x_MULSS(&x2_, x9_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b5b096; }
    goto L_1b5b045;
L_1b5b045:
    R(0) = (R(5)+0x170ull);
    R(1) = R(3);
    STS64((R(4)+0x50ull), R(0));
    R(9) = (R(5)+0x18ull);
    R(0) = (R(5)+0x188ull);
    STS64((R(4)+0x48ull), R(0));
    R(8) = (R(5)+0x28ull);
    XSTS((R(4)+0x40ull), x14_, 4);
    R(0) = (R(4)+0x70ull);
    XSTS((R(4)+0x38ull), x6_, 4);
    R(2) = (R(5)+0x38ull);
    STS64((R(4)+0x30ull), R(7));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b5b096ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b59fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b5b096;
L_1b5b096:
    x7_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x1_ = XLDS((R(4)+0x64ull), 4);
    x2_ = x7_;
    x4_ = XLDS((R(4)+0x60ull), 4);
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffffa8ull), 4));
    x_SUBSS(&x4_, XLD((R(5)+0xffffffffffffffa4ull), 4));
    x_SUBSS(&x2_, XLD((R(5)+0xffffffffffffffa0ull), 4));
    x5_ = x1_;
    x_MULSS(&x1_, XLD((R(5)+0xfffffffffffffff0ull), 4));
    x_MULSS(&x5_, XLD((R(5)+0xffffffffffffffb0ull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffacull), 4));
    x3_ = x2_;
    x_MULSS(&x3_, XLD((R(5)+0xffffffffffffffacull), 4));
    x_MULSS(&x4_, XLD((R(5)+0xfffffffffffffff0ull), 4));
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffffb0ull), 4));
    x_SUBSS(&x3_, x1_);
    x1_ = XLD((R(3)+0x20cull), 4);
    x0_ = XLD((R(3)+0x214ull), 4);
    x_SUBSS(&x1_, x7_);
    x7_ = XLD((R(3)+0x210ull), 4);
    x_SUBSS(&x4_, x2_);
    XSTS((R(4)+0x70ull), x5_, 4);
    XSTS((R(4)+0x74ull), x3_, 4);
    x_SUBSS(&x7_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x1_, x5_);
    XSTS((R(4)+0x78ull), x4_, 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x64ull), 4));
    x_MULSS(&x7_, x3_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x7_, x0_);
    x_XORPS(&x7_, x13_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5b1b5; }
    goto L_1b5b143;
L_1b5b143:
    x_MULSS(&x3_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(7)), 4));
    x_MULSS(&x4_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x3_, x4_);
    x_MULSS(&x3_, x9_);
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b5b1b5; }
    goto L_1b5b164;
L_1b5b164:
    R(0) = (R(5)+0x170ull);
    R(1) = R(3);
    STS64((R(4)+0x50ull), R(0));
    R(9) = (R(5)+0x58ull);
    R(0) = (R(5)+0x188ull);
    STS64((R(4)+0x48ull), R(0));
    R(8) = (R(5)+0x8ull);
    XSTS((R(4)+0x40ull), x14_, 4);
    R(0) = (R(4)+0x70ull);
    XSTS((R(4)+0x38ull), x6_, 4);
    R(2) = (R(5)+0x18ull);
    STS64((R(4)+0x30ull), R(7));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x48ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b5b1b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b59fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b5b1b5;
L_1b5b1b5:
    x1_ = XLD((R(3)+0x20cull), 4);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(5)+0xfffffffffffffff4ull), 4));
    x2_ = x15_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(13) = LDS64((R(4)+0x228ull));
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffffb4ull), 4));
    x_MULSS(&x8_, XLD((R(5)+0xffffffffffffff88ull), 4));
    x6_ = XLD((R(3)+0x210ull), 4);
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x6_, XLD((R(5)+0xffffffffffffff8cull), 4));
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffffb8ull), 4));
    x_MULSS(&x15_, XLD((R(5)+0xffffffffffffff88ull), 4));
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffb4ull), 4));
    x_MULSS(&x11_, XLD((R(5)+0xfffffffffffffff4ull), 4));
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = XLD((R(3)+0x214ull), 4);
    x_SUBSS(&x11_, x15_);
    x_SUBSS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 4));
    XSTS((R(4)+0x70ull), x2_, 4);
    x_MULSS(&x6_, x8_);
    XSTS((R(4)+0x74ull), x8_, 4);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x6_, x1_);
    XSTS((R(4)+0x78ull), x11_, 4);
    x_ADDSS(&x6_, x0_);
    x_XORPS(&x6_, x13_);
    if (CC_NE(&F)) { goto L_1b5b2ce; }
    goto L_1b5b252;
L_1b5b252:
    x_MULSS(&x8_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(7)), 4));
    x_MULSS(&x11_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x8_, x11_);
    x_MULSS(&x8_, x9_);
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b5b2ce; }
    goto L_1b5b277;
L_1b5b277:
    x0_ = XLDS((R(4)+0x68ull), 4);
    R(0) = (R(5)+0x170ull);
    STS64((R(4)+0x50ull), R(0));
    R(9) = (R(5)+0x38ull);
    R(0) = (R(5)+0x188ull);
    R(1) = R(3);
    STS64((R(4)+0x48ull), R(0));
    R(8) = (R(5)+0x48ull);
    XSTS((R(4)+0x40ull), x14_, 4);
    R(0) = (R(4)+0x70ull);
    XSTS((R(4)+0x38ull), x0_, 4);
    R(2) = (R(5)+0x58ull);
    STS64((R(4)+0x30ull), R(7));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x28ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b5b2ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b59fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b5b2ce;
L_1b5b2ce:
    rt_ucomi(&F, x9_.f[0], (x10_).f[0]);
    x1_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    if (CC_AE(&F)) { goto L_1b5b59d; }
    goto L_1b5b2dd;
L_1b5b2dd:
    x0_ = XLDS(0x1f6e120ull, 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b5b308; }
    goto L_1b5b2ea;
L_1b5b2ea:
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b5b308; }
    goto L_1b5b2f4;
L_1b5b2f4:
    rt_ucomi(&F, x12_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b5b308; }
    goto L_1b5b2fa;
L_1b5b2fa:
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b5b308; }
    goto L_1b5b2ff;
L_1b5b2ff:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b5b5d4; }
    goto L_1b5b308;
L_1b5b308:
    { uint64_t a_ = LD8((R(5)+0x170ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5b5dd; }
    goto L_1b5b315;
L_1b5b315:
    x3_ = XLD((R(5)+0x188ull), 4);
    goto L_1b5b31d;
L_1b5b31d:
    rt_ucomi(&F, x3_.f[0], (XLD((R(3)+0x22cull), 4)).f[0]);
    x7_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    x6_ = XLD((R(5)+0xfffffffffffffffcull), 4);
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(7)+0x4ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x8_ = XLD((R(5)), 4);
    x5_ = XLD((R(3)+0x224ull), 4);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x4_ = XLD((R(3)+0x228ull), 4);
    x_ADDSS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_XORPS(&x2_, x13_);
    if (CC_A(&F)) { goto L_1b5b5dd; }
    goto L_1b5b375;
L_1b5b375:
    x1_ = x4_;
    x0_ = x4_;
    x_MAXSS(&x1_, x3_);
    x_MAXSS(&x1_, XLDS(0x1f6db88ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d91cull, 4));
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b5b3bd; }
    goto L_1b5b398;
L_1b5b398:
    x0_ = x4_;
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b5b3a9; }
    goto L_1b5b3a4;
L_1b5b3a4:
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1b5b3bd; }
    goto L_1b5b3a9;
L_1b5b3a9:
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_NE(&F)) { goto L_1b5b3b3; }
    goto L_1b5b3ae;
L_1b5b3ae:
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1b5b3bd; }
    goto L_1b5b3b3;
L_1b5b3b3:
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_1b5b5dd; }
    goto L_1b5b3bd;
L_1b5b3bd:
    { uint64_t a_ = LD8((R(5)+0x180ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(5)+0x178ull)));
    ST32((R(3)+0x114ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(14)*4)));
    XST((R(3)+0x110ull), x3_, 4);
    ST32((R(3)+0x120ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(14)*4+0x4ull)));
    ST32((R(3)+0x124ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(14)*4+0x8ull)));
    ST32((R(3)+0x128ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(15)*4)));
    ST32((R(3)+0x12cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(15)*4+0x4ull)));
    ST32((R(3)+0x130ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(15)*4+0x8ull)));
    ST32((R(3)+0x134ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(12)*4)));
    ST32((R(3)+0x138ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(12)*4+0x4ull)));
    ST32((R(3)+0x13cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(12)*4+0x8ull)));
    ST32((R(3)+0x140ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)+0x228ull), 4);
    XST((R(3)+0x224ull), x2_, 4);
    x_MINSS(&x0_, x3_);
    XST((R(3)+0x228ull), x0_, 4);
    XST((R(3)+0x144ull), x6_, 4);
    XST((R(3)+0x148ull), x7_, 4);
    XST((R(3)+0x14cull), x8_, 4);
    if (CC_E(&F)) { goto L_1b5b599; }
    goto L_1b5b473;
L_1b5b473:
    x0_ = XLDS(0x1f6da9cull, 4);
    x5_ = x3_;
    x_MULSS(&x5_, XLD((R(3)+0x154ull), 4));
    x4_ = x3_;
    R(0) = (uint32_t)(LDS32((R(4)+0x7cull)));
    x_MULSS(&x4_, XLD((R(3)+0x15cull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(7)), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x6_ = x3_;
    x_MULSS(&x3_, XLD((R(7)+0x8ull), 4));
    x_MULSS(&x6_, XLD((R(3)+0x158ull), 4));
    x_ADDSS(&x5_, XLD((R(3)+0x160ull), 4));
    x_ADDSS(&x4_, XLD((R(3)+0x168ull), 4));
    x_ADDSS(&x6_, XLD((R(3)+0x164ull), 4));
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = x5_;
    x_ADDSS(&x2_, XLD((R(3)+0xecull), 4));
    x_ADDSS(&x1_, XLD((R(3)+0xf0ull), 4));
    x_ADDSS(&x3_, XLD((R(3)+0xf4ull), 4));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x7cull)));
    XST((R(3)+0x20ull), x2_, 4);
    x2_ = x6_;
    XST((R(3)+0x24ull), x1_, 4);
    x1_ = x4_;
    XST((R(3)+0x28ull), x3_, 4);
    x3_ = x6_;
    XST((R(3)+0x44ull), x6_, 4);
    XST((R(3)+0x40ull), x5_, 4);
    XST((R(3)+0x48ull), x4_, 4);
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, XLD((R(3)+0x16cull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x184ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0x178ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    XST((R(3)+0x30ull), x2_, 4);
    x_MULSS(&x3_, XLD((R(3)+0x17cull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x170ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x188ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    XST((R(3)+0x34ull), x3_, 4);
    x_MULSS(&x6_, XLD((R(3)+0x180ull), 4));
    x_MULSS(&x5_, XLD((R(3)+0x174ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x18cull), 4));
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x6_, x4_);
    XST((R(3)+0x38ull), x6_, 4);
    goto L_1b5b599;
L_1b5b599:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b5b5df;
L_1b5b59d:
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5b5a1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5b308; }
    goto L_1b5b5a7;
L_1b5b5a7:
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5b5b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5b308; }
    goto L_1b5b5b6;
L_1b5b5b6:
    rt_ucomi(&F, x12_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5b5baull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5b308; }
    goto L_1b5b5c0;
L_1b5b5c0:
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5b5c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5b308; }
    goto L_1b5b5ca;
L_1b5b5ca:
    rt_ucomi(&F, x6_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5b5ceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5b308; }
    goto L_1b5b5d4;
L_1b5b5d4:
    x3_ = x10_;
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5b5d8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5b31d;
L_1b5b5dd:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b5b5df;
L_1b5b5df:
    x12_ = XLDS((R(4)+0x1b0ull), 16);
    R(11) = (R(4)+0x230ull);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff50ull), 16);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b5b640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b5b640:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x580ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(8)+0x48ull), 16);
    R(6) = R(8);
    R(13) = R(1);
    x0_ = XLD((R(8)+0xe0ull), 16);
    R(5) = (uint32_t)(0x1ull);
    ST32((R(0)+0xfffffffffffffb38ull), (uint64_t)(uint32_t)R(2));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x2_ = x1_;
    x_ADDPS(&x0_, XLD(0x21050d0ull, 16));
    x_PAND(&x2_, XLD(0x21050a0ull, 16));
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x_PSHUFD(&x13_, x0_, 0);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    x_PSHUFD(&x14_, x0_, 85);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x_PSHUFD(&x15_, x0_, 170);
    x0_ = XLD((R(8)+0x54ull), 4);
    XST((R(0)+0x10ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x9_ = XLD((R(0)+0x10ull), 4);
    x_SUBPS(&x0_, x1_);
    ST32((R(0)+0x10ull), 0xffffull);
    x10_ = XLD((R(0)+0x10ull), 4);
    ST32((R(0)+0x10ull), 0xffffull);
    x11_ = XLD((R(0)+0x10ull), 4);
    x_MAXPS(&x1_, x0_);
    ST32((R(0)+0x10ull), 0xffffull);
    x12_ = XLD((R(0)+0x10ull), 4);
    x_MAXPS(&x1_, XLD(0x21050c0ull, 16));
    x_SHUFPS(&x9_, x9_, 0);
    x_POR(&x2_, x1_);
    x_SHUFPS(&x10_, x10_, 0);
    x1_ = XLD(0x2105090ull, 16);
    x_RCPPS(&x3_, x2_);
    x_SHUFPS(&x11_, x11_, 0);
    x0_ = x3_;
    x_SHUFPS(&x12_, x12_, 0);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(8)+0x20ull), 16);
    x_MULPS(&x3_, x1_);
    x1_ = XLD(0x21050b0ull, 16);
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x4_, x3_, 0);
    x_PSHUFD(&x5_, x3_, 85);
    x_PSHUFD(&x3_, x3_, 170);
    x_SUBPS(&x1_, x0_);
    XSTS((R(4)+0x30ull), x4_, 16);
    XSTS((R(4)+0x40ull), x5_, 16);
    XSTS((R(4)+0x50ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 85);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLD((R(8)), 16);
    x_PSHUFD(&x2_, x1_, 170);
    XSTS((R(4)+0xa0ull), x2_, 16);
    x_PSHUFD(&x2_, x0_, 0);
    x_PSHUFD(&x7_, x1_, 0);
    x1_ = XLD((R(8)+0x10ull), 16);
    XSTS((R(4)+0x70ull), x2_, 16);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 170);
    XSTS((R(4)+0x90ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 0);
    XSTS((R(4)+0xb0ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 85);
    XSTS((R(4)+0xc0ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 170);
    XSTS((R(4)+0xd0ull), x0_, 16);
    XSTS((R(4)+0x60ull), x7_, 16);
    XSTS((R(4)+0x80ull), x2_, 16);
    goto L_1b5b800;
L_1b5b800:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)(LD32((R(4)+R(5)*4+0xe0ull)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(15) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(15) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x1_ = XLD((R(15)), 16);
    x2_ = XLD((R(15)+0x10ull), 16);
    x0_ = x1_;
    x6_ = XLD((R(15)+0x20ull), 16);
    x_PAND(&x0_, x10_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x8_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(16)); x1_ = t_; }
    x0_ = x2_;
    x_MULPS(&x8_, XLDS((R(4)+0x70ull), 16));
    x_PAND(&x0_, x11_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x2_; x_PSRAD(&t_, immx(16)); x2_ = t_; }
    x_SUBPS(&x8_, x13_);
    x_MULPS(&x8_, x4_);
    x_CVTDQ2PS(&x4_, x1_);
    x_ADDPS(&x8_, x7_);
    x_MULPS(&x4_, XLDS((R(4)+0xb0ull), 16));
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = x6_;
    x_ADDPS(&x4_, x13_);
    x_PAND(&x0_, x12_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(16)); x6_ = t_; }
    x_MULPS(&x7_, XLDS((R(4)+0x80ull), 16));
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    x_SUBPS(&x7_, x14_);
    x_CVTDQ2PS(&x1_, x6_);
    x_ADDPS(&x4_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x1_, XLDS((R(4)+0xd0ull), 16));
    x_MULPS(&x7_, x5_);
    x_CVTDQ2PS(&x5_, x0_);
    x_ADDPS(&x7_, XLDS((R(4)+0x20ull), 16));
    x_MULPS(&x5_, XLDS((R(4)+0x90ull), 16));
    x_ADDPS(&x1_, x15_);
    x0_ = x7_;
    x_MULPS(&x1_, XLDS((R(4)+0x50ull), 16));
    x_SUBPS(&x5_, x15_);
    x_ADDPS(&x1_, XLDS((R(4)+0xa0ull), 16));
    x_MULPS(&x5_, x3_);
    x_CVTDQ2PS(&x3_, x2_);
    x_ADDPS(&x5_, XLDS((R(4)+0xa0ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0xc0ull), 16));
    x2_ = x8_;
    x_MAXPS(&x8_, x4_);
    x_ADDPS(&x3_, x14_);
    x_MINPS(&x2_, x4_);
    x_MULPS(&x3_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x3_, XLDS((R(4)+0x20ull), 16));
    x_MINPS(&x0_, x3_);
    x_MAXPS(&x7_, x3_);
    x_MAXPS(&x2_, x0_);
    x0_ = x5_;
    x_MINPS(&x0_, x1_);
    x_MAXPS(&x5_, x1_);
    x_MAXPS(&x2_, x0_);
    x_MINPS(&x8_, x7_);
    x0_ = x9_;
    x_MINPS(&x8_, x5_);
    x_CMPPS(&x0_, x2_, 1);
    x1_ = x8_;
    x_CMPPS(&x1_, XLD(0x21050c0ull, 16), 1);
    x_ORPS(&x1_, x0_);
    x_CMPPS(&x8_, x2_, 1);
    x_ORPS(&x1_, x8_);
    R(12) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5ba9b; }
    goto L_1b5b95e;
L_1b5b95e:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5b9ba; }
    goto L_1b5b96b;
L_1b5b96b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b5b9ba; }
    goto L_1b5b971;
L_1b5b971:
    R(3) = (uint32_t)(LD32((R(15)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5b9b1; }
    goto L_1b5b97a;
L_1b5b97a:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b5b990;
L_1b5b990:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b5b99dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5da00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5bab8; }
    goto L_1b5b9a5;
L_1b5b9a5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5b9adull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5b990; }
    goto L_1b5b9af;
L_1b5b9af:
    goto L_1b5b9ba;
L_1b5b9b1:
    ST32((R(4)+R(5)*4+0xe0ull), (uint64_t)(uint32_t)R(3));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1b5b9ba;
L_1b5b9ba:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5ba0c; }
    goto L_1b5b9c0;
L_1b5b9c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5ba0c; }
    goto L_1b5b9c5;
L_1b5b9c5:
    R(3) = (uint32_t)(LD32((R(15)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5ba01; }
    goto L_1b5b9ce;
L_1b5b9ce:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b5b9e0;
L_1b5b9e0:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b5b9edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5da00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5bab8; }
    goto L_1b5b9f5;
L_1b5b9f5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5b9fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5b9e0; }
    goto L_1b5b9ff;
L_1b5b9ff:
    goto L_1b5ba0c;
L_1b5ba01:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0xe0ull), (uint64_t)(uint32_t)R(3));
    goto L_1b5ba0c;
L_1b5ba0c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5ba58; }
    goto L_1b5ba12;
L_1b5ba12:
    R(3) = (uint32_t)(LD32((R(15)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5ba4d; }
    goto L_1b5ba1b;
L_1b5ba1b:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b5ba30;
L_1b5ba30:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b5ba3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5da00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5bab8; }
    goto L_1b5ba41;
L_1b5ba41:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5ba49ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5ba30; }
    goto L_1b5ba4b;
L_1b5ba4b:
    goto L_1b5ba58;
L_1b5ba4d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0xe0ull), (uint64_t)(uint32_t)R(3));
    goto L_1b5ba58;
L_1b5ba58:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5ba9b; }
    goto L_1b5ba5e;
L_1b5ba5e:
    R(3) = (uint32_t)(LD32((R(15)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5ba90; }
    goto L_1b5ba67;
L_1b5ba67:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b5ba73;
L_1b5ba73:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b5ba80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5da00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5bab8; }
    goto L_1b5ba84;
L_1b5ba84:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5ba8cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5ba73; }
    goto L_1b5ba8e;
L_1b5ba8e:
    goto L_1b5ba9b;
L_1b5ba90:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0xe0ull), (uint64_t)(uint32_t)R(3));
    goto L_1b5ba9b;
L_1b5ba9b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5babf; }
    goto L_1b5ba9f;
L_1b5ba9f:
    x4_ = XLDS((R(4)+0x30ull), 16);
    x5_ = XLDS((R(4)+0x40ull), 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5bab3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5b800;
L_1b5bab8:
    R(0) = (uint32_t)(0x1ull);
    goto L_1b5bac1;
L_1b5babf:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b5bac1;
L_1b5bac1:
    R(11) = (R(4)+0x580ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b5bb20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b5bb20:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xfffffffffffffad8ull);
    { uint64_t a_ = R(4), b_ = 0x5f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = R(8);
    XST((R(11)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(11)+0xffffffffffffff98ull), x7_, 16);
    R(8) = R(1);
    XST((R(11)+0xffffffffffffff88ull), x8_, 16);
    R(3) = (uint32_t)(0x1ull);
    XST((R(11)+0xffffffffffffff78ull), x9_, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x0_ = XLD((R(15)+0xe0ull), 16);
    R(1) = (uint32_t)(LD32((R(15)+0x4cull)));
    R(0) = (uint32_t)(LD32((R(15)+0x50ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_ADDPS(&x0_, XLD(0x21050d0ull, 16));
    XST((R(11)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLD((R(15)+0x54ull), 4);
    XST((R(11)+0xffffffffffffff58ull), x11_, 16);
    XST((R(11)+0xffffffffffffff48ull), x12_, 16);
    x_PSHUFD(&x1_, x0_, 170);
    x_PSHUFD(&x4_, x0_, 85);
    XST((R(5)), x1_, 16);
    x1_ = XLD((R(15)+0x48ull), 16);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    XST((R(11)+0xffffffffffffff38ull), x13_, 16);
    XST((R(11)+0xffffffffffffff28ull), x14_, 16);
    XST((R(11)+0xffffffffffffff18ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(15)+0x48ull)));
    x2_ = x1_;
    x_PAND(&x2_, XLD(0x21050a0ull, 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x9fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_PSHUFD(&x15_, x0_, 0);
    x_XORPS(&x0_, x0_);
    x_SUBPS(&x0_, x1_);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(5)+0x538ull), x10_, 4);
    x9_ = XLD((R(5)+0x538ull), 4);
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0x40ull), (uint64_t)(uint32_t)R(2));
    x_MAXPS(&x1_, x0_);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    x_MAXPS(&x1_, XLD(0x21050c0ull, 16));
    x_SHUFPS(&x9_, x9_, 0);
    x_POR(&x2_, x1_);
    x1_ = XLD(0x2105090ull, 16);
    x_RCPPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(15)+0x20ull), 16);
    x_MULPS(&x3_, x1_);
    x1_ = XLD(0x21050b0ull, 16);
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x5_, x3_, 0);
    XST((R(5)+0xffffffffffffffa0ull), x5_, 16);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 85);
    XSTS((R(4)+0x60ull), x0_, 16);
    x_PSHUFD(&x3_, x3_, 170);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 85);
    XSTS((R(4)+0x70ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 170);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(15)), 16);
    x_PSHUFD(&x2_, x0_, 0);
    x_PSHUFD(&x7_, x1_, 0);
    x1_ = XLD((R(15)+0x10ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 170);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 0);
    XST((R(5)+0x10ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 85);
    XST((R(5)+0x20ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x7_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x2_, 16);
    x11_ = XLDS(0x1f6d91cull, 4);
    ST32((R(5)+0x538ull), 0xffffull);
    x12_ = XLD((R(5)+0x538ull), 4);
    ST32((R(5)+0x538ull), 0xffffull);
    x13_ = XLD((R(5)+0x538ull), 4);
    ST32((R(5)+0x538ull), 0xffffull);
    x14_ = XLD((R(5)+0x538ull), 4);
    x_PSHUFD(&x0_, x1_, 170);
    x_SHUFPS(&x14_, x14_, 0);
    XST((R(5)+0x30ull), x0_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    x_SHUFPS(&x13_, x13_, 0);
    ST64((R(11)+0xffffffffffffffc0ull), R(7));
    goto L_1b5bd20;
L_1b5bd20:
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(5)+R(3)*4+0x40ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x1_ = XLD((R(14)), 16);
    x2_ = XLD((R(14)+0x10ull), 16);
    x0_ = x1_;
    x6_ = XLD((R(14)+0x20ull), 16);
    x_PAND(&x0_, x12_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x8_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(16)); x1_ = t_; }
    x0_ = x2_;
    x_MULPS(&x8_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_PAND(&x0_, x13_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x2_; x_PSRAD(&t_, immx(16)); x2_ = t_; }
    x_SUBPS(&x8_, x15_);
    x_MULPS(&x8_, x5_);
    x_ADDPS(&x8_, x7_);
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = x6_;
    { XMM t_ = x6_; x_PSRAD(&t_, immx(16)); x6_ = t_; }
    x_MULPS(&x7_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_PAND(&x0_, x14_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x5_, x0_);
    x_SUBPS(&x7_, x4_);
    x_MULPS(&x5_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_CVTDQ2PS(&x4_, x1_);
    x_SUBPS(&x5_, XLD((R(5)), 16));
    x_MULPS(&x4_, XLD((R(5)+0x10ull), 16));
    x_MULPS(&x7_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x5_, x3_);
    x_CVTDQ2PS(&x3_, x2_);
    x_ADDPS(&x7_, XLDS((R(4)+0x70ull), 16));
    x_MULPS(&x3_, XLD((R(5)+0x20ull), 16));
    x_ADDPS(&x4_, x15_);
    x_ADDPS(&x5_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x2_ = x8_;
    x0_ = x7_;
    x_ADDPS(&x3_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_CVTDQ2PS(&x1_, x6_);
    x_ADDPS(&x4_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x1_, XLD((R(5)+0x30ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0x60ull), 16));
    x_MINPS(&x2_, x4_);
    x_ADDPS(&x1_, XLD((R(5)), 16));
    x_ADDPS(&x3_, XLDS((R(4)+0x70ull), 16));
    x_MAXPS(&x8_, x4_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_MINPS(&x0_, x3_);
    x_ADDPS(&x1_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_MAXPS(&x2_, x0_);
    x0_ = x5_;
    x_MINPS(&x0_, x1_);
    x_MAXPS(&x5_, x1_);
    x_MAXPS(&x2_, x0_);
    x_MAXPS(&x7_, x3_);
    x0_ = x9_;
    XSTS((R(4)+0x50ull), x2_, 16);
    x_MINPS(&x8_, x7_);
    x_CMPPS(&x0_, x2_, 1);
    x_MINPS(&x8_, x5_);
    x1_ = x8_;
    x_CMPPS(&x1_, XLD(0x21050c0ull, 16), 1);
    x_ORPS(&x1_, x0_);
    x_CMPPS(&x8_, x2_, 1);
    x_ORPS(&x1_, x8_);
    R(1) = (uint32_t)(x_MOVMSKPS(x1_));
    ST32((R(5)+0x538ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c271; }
    goto L_1b5be82;
L_1b5be82:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x548ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5bf19; }
    goto L_1b5be98;
L_1b5be98:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b5bf19; }
    goto L_1b5bea1;
L_1b5bea1:
    x0_ = XLDS((R(4)+0x5cull), 4);
    x1_ = x10_;
    x_ADDSS(&x1_, x11_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1b5bf19; }
    goto L_1b5beb5;
L_1b5beb5:
    R(6) = (uint32_t)(LD32((R(14)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5bf14; }
    goto L_1b5bebf;
L_1b5bebf:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    goto L_1b5bed0;
L_1b5bed0:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1b5beddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5da00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5bee7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5bed0; }
    goto L_1b5bee9;
L_1b5bee9:
    x10_ = XLD((R(15)+0x54ull), 4);
    R(0) = (uint32_t)(LD32((R(5)+0x548ull)));
    R(1) = (uint32_t)(LD32((R(5)+0x538ull)));
    XST((R(5)+0x540ull), x10_, 4);
    x9_ = XLD((R(5)+0x540ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1b5bf19;
L_1b5bf14:
    R(7) = (uint32_t)(0x8ull);
    goto L_1b5bf19;
L_1b5bf19:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5bf91; }
    goto L_1b5bf1e;
L_1b5bf1e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5bf91; }
    goto L_1b5bf22;
L_1b5bf22:
    x0_ = XLDS((R(4)+0x58ull), 4);
    x1_ = x10_;
    x_ADDSS(&x1_, x11_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1b5bf91; }
    goto L_1b5bf36;
L_1b5bf36:
    R(6) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5bf8e; }
    goto L_1b5bf40;
L_1b5bf40:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    goto L_1b5bf50;
L_1b5bf50:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1b5bf5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5da00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5bf67ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5bf50; }
    goto L_1b5bf69;
L_1b5bf69:
    x10_ = XLD((R(15)+0x54ull), 4);
    R(1) = (uint32_t)(LD32((R(5)+0x538ull)));
    XST((R(5)+0x540ull), x10_, 4);
    x9_ = XLD((R(5)+0x540ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1b5bf91;
L_1b5bf8e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b5bf91;
L_1b5bf91:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5c004; }
    goto L_1b5bf96;
L_1b5bf96:
    x0_ = XLDS((R(4)+0x54ull), 4);
    x1_ = x10_;
    x_ADDSS(&x1_, x11_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1b5c004; }
    goto L_1b5bfaa;
L_1b5bfaa:
    R(6) = (uint32_t)(LD32((R(14)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c001; }
    goto L_1b5bfb4;
L_1b5bfb4:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    goto L_1b5bfc3;
L_1b5bfc3:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1b5bfd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5da00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5bfdaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5bfc3; }
    goto L_1b5bfdc;
L_1b5bfdc:
    x10_ = XLD((R(15)+0x54ull), 4);
    R(1) = (uint32_t)(LD32((R(5)+0x538ull)));
    XST((R(5)+0x540ull), x10_, 4);
    x9_ = XLD((R(5)+0x540ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1b5c004;
L_1b5c001:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b5c004;
L_1b5c004:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5c07b; }
    goto L_1b5c009;
L_1b5c009:
    x0_ = XLDS((R(4)+0x50ull), 4);
    x1_ = x10_;
    x_ADDSS(&x1_, x11_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1b5c07b; }
    goto L_1b5c01d;
L_1b5c01d:
    R(6) = (uint32_t)(LD32((R(14)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c078; }
    goto L_1b5c027;
L_1b5c027:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    goto L_1b5c040;
L_1b5c040:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1b5c04dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5da00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5c057ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5c040; }
    goto L_1b5c059;
L_1b5c059:
    x10_ = XLD((R(15)+0x54ull), 4);
    XST((R(5)+0x538ull), x10_, 4);
    x9_ = XLD((R(5)+0x538ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1b5c07b;
L_1b5c078:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b5c07b;
L_1b5c07b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c26a; }
    goto L_1b5c083;
L_1b5c083:
    R(2) = (uint32_t)(LD32((R(14)+0x30ull)));
    R(9) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c17d; }
    goto L_1b5c095;
L_1b5c095:
    R(8) = (uint32_t)(LD32((R(14)+0x34ull)));
    R(1) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c114; }
    goto L_1b5c0a2;
L_1b5c0a2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c0c7; }
    goto L_1b5c0a7;
L_1b5c0a7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c0b9; }
    goto L_1b5c0ad;
L_1b5c0ad:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    ST32((R(5)+R(3)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(LDS32((R(4)+0x24ull)));
    goto L_1b5c0b9;
L_1b5c0b9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c0e7; }
    goto L_1b5c0bf;
L_1b5c0bf:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(1));
    goto L_1b5c0e5;
L_1b5c0c7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c0d5; }
    goto L_1b5c0cd;
L_1b5c0cd:
    ST32((R(5)+R(3)*4+0x40ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LDS32((R(4)+0x28ull)));
    goto L_1b5c0d5;
L_1b5c0d5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c0e7; }
    goto L_1b5c0db;
L_1b5c0db:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(1)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1b5c0e5;
L_1b5c0e5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b5c0e7;
L_1b5c0e7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c0f6; }
    goto L_1b5c0ed;
L_1b5c0ed:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(8));
    goto L_1b5c0f6;
L_1b5c0f6:
    R(8) = LD64((R(5)+0x530ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c271; }
    goto L_1b5c107;
L_1b5c107:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(2));
    goto L_1b5c271;
L_1b5c114:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c15d; }
    goto L_1b5c119;
L_1b5c119:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c12b; }
    goto L_1b5c11f;
L_1b5c11f:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    ST32((R(5)+R(3)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(LDS32((R(4)+0x2cull)));
    goto L_1b5c12b;
L_1b5c12b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c139; }
    goto L_1b5c131;
L_1b5c131:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(1));
    goto L_1b5c137;
L_1b5c137:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b5c139;
L_1b5c139:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c147; }
    goto L_1b5c13f;
L_1b5c13f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(2));
    goto L_1b5c147;
L_1b5c147:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    goto L_1b5c14b;
L_1b5c14b:
    if (CC_E(&F)) { goto L_1b5c26a; }
    goto L_1b5c151;
L_1b5c151:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(8));
    goto L_1b5c268;
L_1b5c15d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c16b; }
    goto L_1b5c163;
L_1b5c163:
    ST32((R(5)+R(3)*4+0x40ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LDS32((R(4)+0x30ull)));
    goto L_1b5c16b;
L_1b5c16b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5c16full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5c139; }
    goto L_1b5c171;
L_1b5c171:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(1)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5c17bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5c137;
L_1b5c17d:
    R(1) = (uint32_t)(LD32((R(14)+0x34ull)));
    R(8) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c209; }
    goto L_1b5c18a;
L_1b5c18a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c1c3; }
    goto L_1b5c18f;
L_1b5c18f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c19d; }
    goto L_1b5c195;
L_1b5c195:
    ST32((R(5)+R(3)*4+0x40ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LDS32((R(4)+0x34ull)));
    goto L_1b5c19d;
L_1b5c19d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c1ab; }
    goto L_1b5c1a3;
L_1b5c1a3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(2));
    goto L_1b5c1a9;
L_1b5c1a9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b5c1ab;
L_1b5c1ab:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c1bd; }
    goto L_1b5c1b1;
L_1b5c1b1:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(1)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1b5c1bd;
L_1b5c1bd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5c1c1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5c14b;
L_1b5c1c3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c1d1; }
    goto L_1b5c1c9;
L_1b5c1c9:
    ST32((R(5)+R(3)*4+0x40ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LDS32((R(4)+0x38ull)));
    goto L_1b5c1d1;
L_1b5c1d1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c1df; }
    goto L_1b5c1d7;
L_1b5c1d7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(2));
    goto L_1b5c1df;
L_1b5c1df:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c1ee; }
    goto L_1b5c1e5;
L_1b5c1e5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(8));
    goto L_1b5c1ee;
L_1b5c1ee:
    R(8) = LD64((R(5)+0x530ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c271; }
    goto L_1b5c1fb;
L_1b5c1fb:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(1)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1b5c271;
L_1b5c209:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c22d; }
    goto L_1b5c20e;
L_1b5c20e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c21c; }
    goto L_1b5c214;
L_1b5c214:
    ST32((R(5)+R(3)*4+0x40ull), (uint64_t)(uint32_t)R(2));
    R(3) = (uint32_t)(LDS32((R(4)+0x3cull)));
    goto L_1b5c21c;
L_1b5c21c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5c220ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5c1ab; }
    goto L_1b5c222;
L_1b5c222:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5c228ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5c1a9;
L_1b5c22d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c23b; }
    goto L_1b5c233;
L_1b5c233:
    ST32((R(5)+R(3)*4+0x40ull), (uint64_t)(uint32_t)R(2));
    R(3) = (uint32_t)(LDS32((R(4)+0x40ull)));
    goto L_1b5c23b;
L_1b5c23b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c249; }
    goto L_1b5c241;
L_1b5c241:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(1));
    goto L_1b5c249;
L_1b5c249:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c258; }
    goto L_1b5c24f;
L_1b5c24f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(8));
    goto L_1b5c258;
L_1b5c258:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c26a; }
    goto L_1b5c25e;
L_1b5c25e:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(1)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1b5c268;
L_1b5c268:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b5c26a;
L_1b5c26a:
    R(8) = LD64((R(5)+0x530ull));
    goto L_1b5c271;
L_1b5c271:
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x7_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5c283ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5bd20; }
    goto L_1b5c289;
L_1b5c289:
    R(7) = LDS64((R(4)+0x5e8ull));
    R(11) = (R(4)+0x5f0ull);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff50ull), 16);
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

void F_1b5c2f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b5c2f0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe08ull);
    { uint64_t a_ = R(4), b_ = 0x2e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(5)+0x228ull)));
    x1_ = x2_;
    x_ADDSS(&x1_, XLDS(0x1f6d91cull, 4));
    x0_ = XLDS(0x1f6dca8ull, 4);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x6ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(2) = (R(4)+0x40ull);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    R(3) = R(9);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    R(14) = R(1);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = x2_;
    ST64((R(0)+0x8ull), R(7));
    R(0) = (uint32_t)(0x0ull);
    R(7) = LD64((R(9)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    XST((R(5)+0xf4ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x0_ = XLD((R(9)+0x2cull), 16);
    ST32((R(5)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x20ull));
    XST((R(5)+0xf8ull), x1_, 4);
    x1_ = XLD((R(9)+0x38ull), 16);
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(7)+0x28ull));
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(1)), 16);
    ST64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(7)+0x8ull));
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x1_ = XLD((R(1)+0x10ull), 4);
    XST((R(5)+0xd0ull), x1_, 4);
    x1_ = XLD((R(1)+0x18ull), 4);
    XST((R(5)+0xc0ull), x0_, 16);
    x0_ = XLD((R(1)+0x14ull), 4);
    ST32((R(5)+0x10ull), (uint64_t)(uint32_t)R(8));
    R(8) = (R(5)+0xe8ull);
    ST64((R(5)+0xfffffffffffffff0ull), R(0));
    XST((R(5)+0xfcull), x11_, 4);
    XST((R(5)+0xd4ull), x0_, 4);
    XST((R(5)+0xd8ull), x1_, 4);
    ST32((R(5)+0x8ull), 0xffffffffull);
    R(4) -= 8; STS64(R(4), 0x1b5c3feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b59da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS(0x1f6da9cull, 4);
    x1_ = XLDS((R(4)+0x68ull), 4);
    x2_ = XLD((R(5)+0xd4ull), 4);
    x7_ = XLD((R(5)+0xc0ull), 4);
    x8_ = x2_;
    x6_ = XLD((R(5)+0xc4ull), 4);
    x10_ = x7_;
    x5_ = XLD((R(5)+0xc8ull), 4);
    x0_ = XLDS((R(4)+0x64ull), 4);
    x_ADDSS(&x8_, x5_);
    x_SUBSS(&x7_, XLD((R(5)+0xccull), 4));
    x_ADDSS(&x10_, XLD((R(5)+0xccull), 4));
    x4_ = XLD((R(5)+0xd8ull), 4);
    x_SUBSS(&x5_, x2_);
    XST((R(5)+0xdcull), x0_, 4);
    x0_ = XLDS((R(4)+0x6cull), 4);
    XST((R(5)+0xe0ull), x1_, 4);
    x1_ = XLD((R(5)+0xd0ull), 4);
    x9_ = x1_;
    XST((R(5)+0xe4ull), x0_, 4);
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_ADDSS(&x9_, x6_);
    x_SUBSS(&x6_, x1_);
    x_MULSS(&x10_, x3_);
    x_ANDPS(&x7_, x0_);
    x_MULSS(&x8_, x3_);
    x_ANDPS(&x5_, x0_);
    x_MULSS(&x7_, x3_);
    x_ANDPS(&x6_, x0_);
    x_MULSS(&x9_, x3_);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x5_, x3_);
    x3_ = x4_;
    x0_ = XLDS(0x1f6e410ull, 16);
    x_ADDSS(&x3_, x7_);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffacull)));
    R(9) = (R(5)+0xffffffffffffffb0ull);
    x2_ = x4_;
    XST((R(5)+0xffffffffffffffd0ull), x10_, 4);
    x_ADDSS(&x2_, x6_);
    XST((R(5)+0xffffffffffffffd4ull), x9_, 4);
    x6_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x4_, x5_);
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffd8ull), x8_, 4);
    R(2) = R(6);
    XSTS((R(4)+0x64ull), x10_, 4);
    R(1) = (R(4)+0x40ull);
    XSTS((R(4)+0x68ull), x9_, 4);
    XSTS((R(4)+0x74ull), x2_, 4);
    x2_ = x11_;
    XSTS((R(4)+0x6cull), x8_, 4);
    XSTS((R(4)+0x70ull), x3_, 4);
    XSTS((R(4)+0x78ull), x4_, 4);
    ST32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x40ull), x0_, 16);
    STS32((R(4)+0x60ull), 0x3f800000ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1b5c545ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5c960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c569; }
    goto L_1b5c54e;
L_1b5c54e:
    { uint64_t a_ = LD32((R(5)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(5)+0xffffffffffffffb0ull);
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    if (CC_E(&F)) { goto L_1b5c562; }
    goto L_1b5c55b;
L_1b5c55b:
    R(4) -= 8; STS64(R(4), 0x1b5c560ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5b640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b5c5b8;
L_1b5c562:
    R(4) -= 8; STS64(R(4), 0x1b5c567ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5bb20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b5c5b8;
L_1b5c569:
    R(3) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(5)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c5a0; }
    goto L_1b5c57c;
L_1b5c57c:
    goto L_1b5c580;
L_1b5c580:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1b5c58eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5da00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5c5b8; }
    goto L_1b5c592;
L_1b5c592:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5c59aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5c580; }
    goto L_1b5c59c;
L_1b5c59c:
    goto L_1b5c5b8;
L_1b5c5a0:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1b5c5aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5da00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5c5b6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5c5a0; }
    goto L_1b5c5b8;
L_1b5c5b8:
    R(1) = (uint32_t)(LD32((R(5)+0x8ull)));
    R(7) = LDS64((R(4)+0x300ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5c5cf; }
    goto L_1b5c5c8;
L_1b5c5c8:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b5c922;
L_1b5c5cf:
    R(3) = LD64((R(5)+0x220ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c91d; }
    goto L_1b5c5df;
L_1b5c5df:
    x5_ = XLD((R(5)+0x4ull), 4);
    x_XORPS(&x10_, x10_);
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    ST32((R(3)), (uint64_t)(uint32_t)R(1));
    XST((R(3)+0x4ull), x5_, 4);
    if (CC_NE(&F)) { goto L_1b5c637; }
    goto L_1b5c5f5;
L_1b5c5f5:
    x1_ = XLDS(0x1f70010ull, 4);
    x3_ = XLD((R(6)), 4);
    x2_ = XLD((R(6)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(6)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    ST64((R(3)+0x8ull), 0x0ull);
    x_XORPS(&x0_, x1_);
    ST32((R(3)+0x10ull), 0x0ull);
    XST((R(3)+0x14ull), x3_, 4);
    XST((R(3)+0x18ull), x2_, 4);
    XST((R(3)+0x1cull), x0_, 4);
    goto L_1b5c91d;
L_1b5c637:
    x0_ = XLD((R(5)+0x28ull), 16);
    R(0) = (R(5)+0x130ull);
    x7_ = XLD((R(5)+0x14ull), 4);
    R(9) = (R(5)+0x110ull);
    x9_ = XLD((R(5)+0x18ull), 4);
    R(8) = (R(5)+0x120ull);
    x8_ = XLD((R(5)+0x1cull), 4);
    R(2) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(4)+0x54ull), x0_, 16);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x4_ = x5_;
    XSTS((R(4)+0x270ull), x12_, 16);
    x_MULSS(&x4_, XLD((R(6)), 4));
    R(1) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x100ull);
    x3_ = x5_;
    XSTS((R(4)+0x260ull), x13_, 16);
    x_MULSS(&x5_, XLD((R(6)+0x8ull), 4));
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x3_, XLD((R(6)+0x4ull), 4));
    x2_ = x4_;
    x_ADDSS(&x2_, XLD((R(14)), 4));
    x_ADDSS(&x4_, XLD((R(14)+0xcull), 4));
    x0_ = x5_;
    XSTS((R(4)+0x250ull), x14_, 16);
    x_ADDSS(&x0_, XLD((R(14)+0x8ull), 4));
    x_ADDSS(&x5_, XLD((R(14)+0x14ull), 4));
    x14_ = XLD((R(5)+0x20ull), 4);
    x1_ = x3_;
    x_ADDSS(&x1_, XLD((R(14)+0x4ull), 4));
    x_ADDSS(&x3_, XLD((R(14)+0x10ull), 4));
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 16);
    XST((R(5)+0xffffffffffffff94ull), x1_, 4);
    XST((R(5)+0xffffffffffffff90ull), x2_, 4);
    x2_ = XLDS(0x1d3c990ull, 16);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0xffffffffffffff80ull), x4_, 4);
    XST((R(5)+0x100ull), x0_, 16);
    XST((R(5)+0xffffffffffffff84ull), x3_, 4);
    XST((R(5)+0xffffffffffffff88ull), x5_, 4);
    XSTS((R(4)+0x4cull), x14_, 4);
    XSTS((R(4)+0x240ull), x15_, 16);
    x15_ = XLD((R(5)+0x24ull), 4);
    XSTS((R(4)+0x40ull), x7_, 4);
    XSTS((R(4)+0x44ull), x9_, 4);
    XSTS((R(4)+0x48ull), x8_, 4);
    x1_ = XLDS((R(4)+0x40ull), 16);
    XSTS((R(4)+0x50ull), x15_, 4);
    x0_ = XLDS((R(4)+0x4cull), 16);
    x_ANDPS(&x1_, x2_);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0x120ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0x110ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_ANDPS(&x1_, x2_);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1b5c787ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLD((R(5)+0x130ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x12_ = x11_;
    x4_ = x3_;
    x_SHUFPS(&x12_, x11_, 85);
    x5_ = x3_;
    x_SUBSS(&x4_, x11_);
    x_SHUFPS(&x5_, x3_, 85);
    x13_ = x11_;
    x_SUBSS(&x5_, x12_);
    x_SHUFPS(&x3_, x3_, 170);
    x_SHUFPS(&x13_, x11_, 170);
    x_SUBSS(&x3_, x13_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x2_ = x5_;
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x2_, x0_);
    x1_ = x3_;
    x_XORPS(&x0_, x0_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b5c881; }
    goto L_1b5c7f3;
L_1b5c7f3:
    x1_ = x8_;
    x3_ = x7_;
    x_SUBSS(&x8_, XLD((R(5)+0x28ull), 4));
    x_SUBSS(&x1_, XLD((R(5)+0x34ull), 4));
    x_SUBSS(&x3_, XLD((R(5)+0x2cull), 4));
    x_SUBSS(&x7_, x14_);
    x2_ = x9_;
    x_SUBSS(&x2_, XLD((R(5)+0x30ull), 4));
    x0_ = x8_;
    x_SUBSS(&x9_, x15_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x0_, x2_);
    x4_ = x9_;
    x_MULSS(&x9_, x3_);
    x_MULSS(&x4_, x1_);
    x_SUBSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x7_, x2_);
    x_SUBSS(&x8_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x7_, x9_);
    x5_ = x8_;
    x2_ = x5_;
    x_MULSS(&x2_, x5_);
    x3_ = x7_;
    x1_ = x7_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_1b5c891; }
    goto L_1b5c881;
L_1b5c881:
    x_DIVSS(&x6_, x0_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x5_, x6_);
    x_MULSS(&x4_, x6_);
    goto L_1b5c891;
L_1b5c891:
    x15_ = XLDS((R(4)+0x240ull), 16);
    x14_ = XLDS((R(4)+0x250ull), 16);
    XST((R(3)+0xcull), x12_, 4);
    x12_ = XLDS((R(4)+0x270ull), 16);
    XST((R(3)+0x10ull), x13_, 4);
    x13_ = XLDS((R(4)+0x260ull), 16);
    XST((R(3)+0x8ull), x11_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5c90e; }
    goto L_1b5c8cd;
L_1b5c8cd:
    x2_ = XLD((R(5)+0x3cull), 4);
    x_MULSS(&x2_, XLD((R(6)+0x4ull), 4));
    x0_ = XLD((R(5)+0x38ull), 4);
    x_MULSS(&x0_, XLD((R(6)), 4));
    x1_ = XLD((R(5)+0x40ull), 4);
    x_MULSS(&x1_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5c90e; }
    goto L_1b5c8fd;
L_1b5c8fd:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x4_, x0_);
    x_XORPS(&x5_, x0_);
    x_XORPS(&x3_, x0_);
    goto L_1b5c90e;
L_1b5c90e:
    XST((R(3)+0x14ull), x4_, 4);
    XST((R(3)+0x18ull), x5_, 4);
    XST((R(3)+0x1cull), x3_, 4);
    goto L_1b5c91d;
L_1b5c91d:
    R(0) = (uint32_t)(0x1ull);
    goto L_1b5c922;
L_1b5c922:
    R(11) = (R(4)+0x2e0ull);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b5c960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b5c960:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(1)+0x24ull), 4);
    R(8) = R(1);
    x4_ = XLD((R(1)+0x28ull), 4);
    x3_ = XLDS(0x1f70010ull, 4);
    x1_ = XLD((R(1)+0x8ull), 4);
    XST((R(9)+0xc8ull), x1_, 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(1)+0x2cull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x7_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = x7_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = x7_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x2_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(1)), 4);
    R(0) = (uint32_t)(LD32((R(1)+0x30ull)));
    x0_ = x12_;
    XSTS((R(4)+0x30ull), x13_, 16);
    XSTS((R(4)+0x20ull), x14_, 16);
    XSTS((R(4)+0x10ull), x15_, 16);
    x13_ = XLD((R(1)+0x4ull), 4);
    x14_ = XLD((R(2)+0x4ull), 4);
    x2_ = x13_;
    x15_ = XLD((R(2)), 4);
    x_MULSS(&x2_, x4_);
    XST((R(9)+0xb0ull), x12_, 4);
    XST((R(9)+0xbcull), x13_, 4);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(1)+0x14ull), 4);
    x_XORPS(&x2_, x3_);
    XST((R(9)+0xd4ull), x2_, 4);
    x2_ = XLD((R(1)+0x10ull), 4);
    XST((R(9)+0xc0ull), x2_, 4);
    XST((R(9)+0xb4ull), x0_, 4);
    XST((R(9)+0xccull), x1_, 4);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(1)+0x18ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(1)+0x20ull), 4);
    x_XORPS(&x2_, x3_);
    XST((R(9)+0xd8ull), x2_, 4);
    x2_ = XLD((R(1)+0x1cull), 4);
    XST((R(9)+0xc4ull), x2_, 4);
    XST((R(9)+0xb8ull), x0_, 4);
    XST((R(9)+0xd0ull), x1_, 4);
    x_MULSS(&x2_, x4_);
    x4_ = x14_;
    x_MULSS(&x0_, x5_);
    x5_ = x14_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = x15_;
    x_ADDSS(&x2_, x1_);
    x1_ = x15_;
    x_XORPS(&x2_, x3_);
    x3_ = x14_;
    XST((R(9)+0xdcull), x2_, 4);
    ST32((R(9)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x34ull)));
    ST32((R(9)+0xe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(9)+0xe8ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x9_, XLD((R(9)+0xc8ull), 4));
    x_MULSS(&x8_, XLD((R(9)+0xccull), 4));
    x_MULSS(&x10_, XLD((R(9)+0xd0ull), 4));
    x_MULSS(&x3_, XLD((R(9)+0xbcull), 4));
    x_MULSS(&x4_, XLD((R(9)+0xc0ull), 4));
    x_MULSS(&x5_, XLD((R(9)+0xc4ull), 4));
    x_MULSS(&x0_, XLD((R(9)+0xb0ull), 4));
    x_MULSS(&x1_, XLD((R(9)+0xb4ull), 4));
    x_ADDSS(&x0_, x3_);
    x2_ = x15_;
    x_XORPS(&x6_, x6_);
    x_MULSS(&x2_, XLD((R(9)+0xb8ull), 4));
    x_ADDSS(&x1_, x4_);
    x4_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x8_, x1_);
    XST((R(9)+0xecull), x9_, 4);
    x_ADDSS(&x10_, x2_);
    XST((R(9)+0xf0ull), x8_, 4);
    rt_ucomi(&F, x10_.f[0], (x6_).f[0]);
    XST((R(9)+0xf4ull), x10_, 4);
    if (CC_E(&F)) { goto L_1b5cb96; }
    goto L_1b5cb8c;
L_1b5cb8c:
    x5_ = x4_;
    x_DIVSS(&x5_, x10_);
    goto L_1b5cb99;
L_1b5cb96:
    x5_ = x6_;
    goto L_1b5cb99;
L_1b5cb99:
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    if (CC_E(&F)) { goto L_1b5cba9; }
    goto L_1b5cb9f;
L_1b5cb9f:
    x3_ = x4_;
    x_DIVSS(&x3_, x8_);
    goto L_1b5cbac;
L_1b5cba9:
    x3_ = x6_;
    goto L_1b5cbac;
L_1b5cbac:
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    if (CC_E(&F)) { goto L_1b5cbbc; }
    goto L_1b5cbb2;
L_1b5cbb2:
    x0_ = x4_;
    x_DIVSS(&x0_, x9_);
    goto L_1b5cbbf;
L_1b5cbbc:
    x0_ = x6_;
    goto L_1b5cbbf;
L_1b5cbbf:
    x8_ = XLDS(0x1f6ffe0ull, 4);
    x2_ = x4_;
    XST((R(9)+0x104ull), x0_, 4);
    R(10) = (uint32_t)(0x1ull);
    XST((R(9)+0x108ull), x3_, 4);
    XST((R(9)+0x10cull), x5_, 4);
    x_DIVSS(&x2_, x11_);
    x1_ = x2_;
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x3_);
    x3_ = x14_;
    x_MULSS(&x3_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x2_, x5_);
    x5_ = x14_;
    x_MULSS(&x5_, XLD((R(1)+0x1cull), 4));
    XST((R(9)+0xfcull), x0_, 4);
    x0_ = x14_;
    XST((R(9)+0xf8ull), x1_, 4);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    XST((R(9)+0x100ull), x2_, 4);
    x2_ = x15_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x2_, x12_);
    XST((R(9)+0x48ull), x15_, 4);
    XST((R(9)+0x4cull), x14_, 4);
    x_ADDSS(&x2_, x0_);
    XST((R(9)+0x50ull), x7_, 4);
    x0_ = x15_;
    XST((R(9)+0x54ull), x11_, 4);
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x3_, x1_);
    x_ANDPS(&x2_, x8_);
    x1_ = x7_;
    XSTS((R(4)), x2_, 4);
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x5_, x0_);
    x_ANDPS(&x3_, x8_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    x_ADDSS(&x5_, x1_);
    XSTS((R(4)+0x4ull), x3_, 4);
    x_ANDPS(&x5_, x8_);
    XSTS((R(4)+0x8ull), x5_, 4);
    if (CC_BE(&F)) { goto L_1b5ccc4; }
    goto L_1b5ccbe;
L_1b5ccbe:
    x2_ = x3_;
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b5ccc4;
L_1b5ccc4:
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    R(11) = (uint32_t)(0x2ull);
    if (CC_BE(&F)) { goto L_1b5ccd8; }
    goto L_1b5cccf;
L_1b5cccf:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(0x1ull);
    goto L_1b5ccd8;
L_1b5ccd8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x0_ = XLD((R(4)+R(0)*4), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(4)+R(1)*4), 4)).f[0]);
    if (CC_B(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(10) = (uint32_t)R(10); }
    R(1) = (R(10)+R(10)*2);
    x12_ = XLD((R(8)+R(1)*4), 4);
    x11_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x3_ = x12_;
    x13_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x0_ = x11_;
    x_MULSS(&x0_, x14_);
    x1_ = x13_;
    x_MULSS(&x3_, x15_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x2_ = x3_;
    x0_ = x3_;
    x_MULSS(&x2_, x15_);
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x12_, x2_);
    x_MULSS(&x3_, x7_);
    x_SUBSS(&x11_, x0_);
    x_SUBSS(&x13_, x3_);
    x0_ = x12_;
    x_MULSS(&x0_, x12_);
    x2_ = x11_;
    x_MULSS(&x2_, x11_);
    x1_ = x13_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1b5cd8a; }
    goto L_1b5cd77;
L_1b5cd77:
    x_DIVSS(&x4_, x0_);
    x_MULSS(&x12_, x4_);
    x_MULSS(&x11_, x4_);
    x_MULSS(&x13_, x4_);
    goto L_1b5cd8a;
L_1b5cd8a:
    x3_ = XLD((R(2)+0x8ull), 4);
    x9_ = x13_;
    x4_ = XLD((R(8)+0x34ull), 4);
    x0_ = x11_;
    x5_ = XLD((R(8)+0x30ull), 4);
    x10_ = x12_;
    x6_ = XLD((R(8)+0x38ull), 4);
    x8_ = x11_;
    x_MULSS(&x0_, x7_);
    x2_ = x12_;
    ST32((R(9)+0x98ull), 0x3f000000ull);
    x_MULSS(&x2_, x15_);
    x1_ = x13_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x10_, x7_);
    x_MULSS(&x9_, x14_);
    x_MULSS(&x8_, x15_);
    x_SUBSS(&x9_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x10_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x8_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x2_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x2_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x7_);
    x7_ = x14_;
    x_MULSS(&x7_, XLD((R(8)+0x10ull), 4));
    x_MULSS(&x2_, XLDS(0x1f6da9cull, 4));
    XST((R(9)+0x9cull), x2_, 4);
    x2_ = x9_;
    x_MULSS(&x2_, x15_);
    x_ADDSS(&x2_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x7_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_MULSS(&x2_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x7_, x1_);
    x1_ = x3_;
    x3_ = x14_;
    x_MULSS(&x3_, XLD((R(8)+0x1cull), 4));
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    XST((R(9)+0xa0ull), x2_, 4);
    x2_ = x14_;
    x_MULSS(&x2_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x7_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(8)+0x18ull), 4));
    x_ANDPS(&x7_, XLDS(0x1f6ffe0ull, 16));
    x_ADDSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x20ull), 4));
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x3_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_ADDSS(&x7_, x2_);
    x_MULSS(&x3_, x6_);
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    x_ADDSS(&x7_, x3_);
    x3_ = x11_;
    x_MULSS(&x3_, XLD((R(8)+0x10ull), 4));
    x_ADDSS(&x3_, x0_);
    XST((R(9)+0xa4ull), x7_, 4);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x14_, XLD((R(8)+0x28ull), 4));
    R(11) = (R(4)+0xb8ull);
    x_MULSS(&x15_, XLD((R(8)+0x24ull), 4));
    x2_ = x11_;
    x_MULSS(&x2_, XLD((R(8)+0x4ull), 4));
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x14_, x15_);
    x_MULSS(&x11_, XLD((R(8)+0x1cull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x12_, XLD((R(8)+0x18ull), 4));
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_MULSS(&x13_, XLD((R(8)+0x20ull), 4));
    x_ADDSS(&x2_, x1_);
    x15_ = XLDS((R(4)+0x10ull), 16);
    x_ADDSS(&x11_, x12_);
    x12_ = XLDS(0x1f6ffe0ull, 4);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_MULSS(&x3_, x4_);
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x11_, x13_);
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    x13_ = XLDS((R(4)+0x30ull), 16);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_ADDSS(&x3_, x2_);
    x_MULSS(&x11_, x6_);
    x2_ = x10_;
    x_MULSS(&x2_, XLD((R(8)+0x4ull), 4));
    x_ANDPS(&x11_, x12_);
    x_ADDSS(&x3_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(9)+0xa8ull), x3_, 4);
    x3_ = x10_;
    x_MULSS(&x3_, XLD((R(8)+0x10ull), 4));
    x_MULSS(&x10_, XLD((R(8)+0x1cull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_MULSS(&x9_, XLD((R(8)+0x18ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x8_;
    x_MULSS(&x8_, XLD((R(8)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x10_, x9_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x0_, XLD((R(8)+0x2cull), 4));
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x10_, x8_);
    x_MULSS(&x3_, x4_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_ADDSS(&x14_, x0_);
    x_ANDPS(&x3_, x12_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x10_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_ADDSS(&x14_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_ANDPS(&x2_, x12_);
    x_ANDPS(&x10_, x12_);
    x_ADDSS(&x3_, x2_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_ADDSS(&x3_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    XST((R(9)+0xacull), x3_, 4);
    XST((R(9)+0x94ull), x14_, 4);
    x14_ = XLDS((R(4)+0x20ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b5d0a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b5d0a0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x4ull), 4);
    R(10) = LDS64((R(4)+0x160ull));
    R(3) = LDS64((R(4)+0x178ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x15_ = XLD((R(2)), 4);
    XSTS((R(4)+0x40ull), x15_, 4);
    XST((R(0)+0x8ull), x1_, 4);
    x2_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    XST((R(0)+0x10ull), x2_, 4);
    x0_ = XLD((R(8)), 4);
    x3_ = XLD((R(8)+0x4ull), 4);
    x4_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x1_, x3_);
    x5_ = XLD((R(9)), 4);
    x7_ = XLD((R(9)+0x4ull), 4);
    R(0) = LDS64((R(4)+0x150ull));
    x8_ = XLD((R(9)+0x8ull), 4);
    x12_ = XLD((R(10)+0x4ull), 4);
    x13_ = XLD((R(10)+0x8ull), 4);
    x9_ = XLD((R(0)), 4);
    x10_ = XLD((R(0)+0x4ull), 4);
    x11_ = XLD((R(0)+0x8ull), 4);
    x6_ = XLD((R(3)), 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x_ADDSS(&x0_, x15_);
    XSTS((R(4)+0x50ull), x3_, 4);
    x3_ = x5_;
    XSTS((R(4)+0x64ull), x9_, 4);
    XSTS((R(4)+0x54ull), x4_, 4);
    XSTS((R(4)+0x58ull), x5_, 4);
    x5_ = x10_;
    x_ADDSS(&x3_, x0_);
    XSTS((R(4)+0x5cull), x7_, 4);
    x0_ = x8_;
    XSTS((R(4)+0x60ull), x8_, 4);
    x8_ = x11_;
    XSTS((R(4)+0x68ull), x10_, 4);
    XSTS((R(4)+0x6cull), x11_, 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    x_ADDSS(&x2_, x4_);
    x4_ = x7_;
    x7_ = x9_;
    x_ADDSS(&x4_, x1_);
    x1_ = x13_;
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x5_, x4_);
    x4_ = XLD((R(10)), 4);
    x9_ = x4_;
    x_ADDSS(&x8_, x0_);
    x0_ = XLDS(0x1f6da20ull, 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x8_, x0_);
    x10_ = x7_;
    x_SUBSS(&x10_, XLD((R(1)+0x12cull), 4));
    x3_ = x5_;
    x0_ = x12_;
    x_SUBSS(&x3_, XLD((R(1)+0x130ull), 4));
    x11_ = x8_;
    x_SUBSS(&x11_, XLD((R(1)+0x134ull), 4));
    x_MULSS(&x9_, x10_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x9_, x1_);
    rt_ucomi(&F, x9_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { goto L_1b5d252; }
    goto L_1b5d24e;
L_1b5d24e:
    x9_ = x14_;
    goto L_1b5d252;
L_1b5d252:
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b5d25c; }
    goto L_1b5d258;
L_1b5d258:
    x9_ = x6_;
    goto L_1b5d25c;
L_1b5d25c:
    x2_ = x4_;
    x1_ = x12_;
    x_MULSS(&x2_, x9_);
    x0_ = x13_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x10_, x2_);
    x9_ = XLDS((R(4)+0x168ull), 4);
    x_SUBSS(&x3_, x1_);
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x10_, x10_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x11_, x11_);
    x_ADDSS(&x3_, x10_);
    x_ADDSS(&x3_, x11_);
    x_SQRTSS(&x3_, x3_);
    x_SUBSS(&x3_, x9_);
    x_SUBSS(&x3_, XLDS(0x1f6d8f0ull, 4));
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1b5d39f; }
    goto L_1b5d2c1;
L_1b5d2c1:
    x10_ = XLD((R(2)+0x4ull), 4);
    x1_ = x7_;
    x11_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x1_, x15_);
    x2_ = x5_;
    x_MULSS(&x3_, x3_);
    x_SUBSS(&x2_, x10_);
    x0_ = x8_;
    x_SUBSS(&x0_, x11_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b5d3b3; }
    goto L_1b5d307;
L_1b5d307:
    x1_ = x7_;
    x2_ = x5_;
    x_SUBSS(&x2_, XLD((R(8)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(8)), 4));
    x0_ = x8_;
    x_SUBSS(&x0_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b5d3b3; }
    goto L_1b5d33b;
L_1b5d33b:
    x1_ = x7_;
    x2_ = x5_;
    x_SUBSS(&x2_, XLD((R(9)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(9)), 4));
    x0_ = x8_;
    x_SUBSS(&x0_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b5d3b3; }
    goto L_1b5d36f;
L_1b5d36f:
    x_SUBSS(&x5_, XLD((R(0)+0x4ull), 4));
    x_SUBSS(&x7_, XLD((R(0)), 4));
    x_SUBSS(&x8_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x5_, x5_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x5_, x7_);
    x_ADDSS(&x5_, x8_);
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1b5d54b; }
    goto L_1b5d39d;
L_1b5d39d:
    goto L_1b5d3b3;
L_1b5d39f:
    x10_ = XLDS((R(4)+0x130ull), 4);
    x11_ = XLDS((R(4)+0x138ull), 4);
    goto L_1b5d3b3;
L_1b5d3b3:
    x0_ = x4_;
    x5_ = x12_;
    x_MULSS(&x0_, x15_);
    x1_ = x13_;
    x_MULSS(&x1_, x11_);
    x3_ = x12_;
    x_MULSS(&x3_, XLD((R(8)+0x4ull), 4));
    x2_ = x12_;
    x_MULSS(&x2_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x12_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x5_, x10_);
    x_ADDSS(&x5_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x4_, XLD((R(0)), 4));
    x_MULSS(&x0_, XLD((R(9)), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x4_, x12_);
    x_MULSS(&x13_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    x_ADDSS(&x2_, x1_);
    x1_ = x5_;
    x_ADDSS(&x4_, x13_);
    if (CC_B(&F)) { goto L_1b5d442; }
    goto L_1b5d43f;
L_1b5d43f:
    x1_ = x3_;
    goto L_1b5d442;
L_1b5d442:
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1b5d44a; }
    goto L_1b5d447;
L_1b5d447:
    x1_ = x2_;
    goto L_1b5d44a;
L_1b5d44a:
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1b5d452; }
    goto L_1b5d44f;
L_1b5d44f:
    x1_ = x4_;
    goto L_1b5d452;
L_1b5d452:
    x0_ = XLDS((R(4)+0x170ull), 4);
    x7_ = x9_;
    x_ADDSS(&x7_, XLDS(0x1f6d91cull, 4));
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x7_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1b5d54b; }
    goto L_1b5d478;
L_1b5d478:
    x_SUBSS(&x0_, x7_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b5d494; }
    goto L_1b5d481;
L_1b5d481:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b5d494; }
    goto L_1b5d486;
L_1b5d486:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b5d494; }
    goto L_1b5d48b;
L_1b5d48b:
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b5d54b; }
    goto L_1b5d494;
L_1b5d494:
    R(0) = LDS64((R(4)+0x158ull));
    x5_ = XLD((R(0)+0x4ull), 4);
    x4_ = XLD((R(0)), 4);
    x0_ = x5_;
    x6_ = XLD((R(0)+0x8ull), 4);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    if (CC_E(&F)) { goto L_1b5d54b; }
    goto L_1b5d4d4;
L_1b5d4d4:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(4)+0x168ull);
    x_DIVSS(&x0_, x1_);
    R(8) = (R(1)+0x12cull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(10));
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x40ull);
    x3_ = x9_;
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    XSTS((R(4)+0x30ull), x4_, 4);
    XSTS((R(4)+0x34ull), x5_, 4);
    XSTS((R(4)+0x38ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1b5d52aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5ee40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5d54b; }
    goto L_1b5d52e;
L_1b5d52e:
    x0_ = XLDS((R(4)+0x168ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1b5d54b; }
    goto L_1b5d53c;
L_1b5d53c:
    R(0) = LDS64((R(4)+0x180ull));
    XST((R(3)), x0_, 4);
    ST8((R(0)), 0x1ull);
    goto L_1b5d54b;
L_1b5d54b:
    R(11) = (R(4)+0x120ull);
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b5d590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b5d590:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x4ull), 4);
    R(10) = LDS64((R(4)+0x158ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x15_ = XLD((R(2)), 4);
    XSTS((R(4)+0x50ull), x15_, 4);
    XST((R(0)+0x8ull), x1_, 4);
    x2_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    XST((R(0)+0x10ull), x2_, 4);
    x0_ = XLD((R(8)), 4);
    x3_ = XLD((R(8)+0x4ull), 4);
    x4_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x1_, x3_);
    x5_ = XLD((R(9)), 4);
    x8_ = XLD((R(9)+0x4ull), 4);
    x7_ = x5_;
    x9_ = XLD((R(9)+0x8ull), 4);
    x12_ = XLD((R(10)+0x4ull), 4);
    x13_ = XLD((R(10)+0x8ull), 4);
    R(3) = LDS64((R(4)+0x170ull));
    XSTS((R(4)+0x5cull), x0_, 4);
    x_ADDSS(&x0_, x15_);
    XSTS((R(4)+0x70ull), x9_, 4);
    XSTS((R(4)+0x64ull), x4_, 4);
    x6_ = XLD((R(3)), 4);
    XSTS((R(4)+0x6cull), x8_, 4);
    x_ADDSS(&x7_, x0_);
    XSTS((R(4)+0x68ull), x5_, 4);
    x0_ = XLDS(0x1f6da40ull, 4);
    XSTS((R(4)+0x58ull), x2_, 4);
    x_ADDSS(&x2_, x4_);
    x4_ = x8_;
    XSTS((R(4)+0x60ull), x3_, 4);
    x3_ = XLD((R(10)), 4);
    x_ADDSS(&x4_, x1_);
    x8_ = x9_;
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x8_, x2_);
    x9_ = x3_;
    x1_ = x13_;
    x_MULSS(&x4_, x0_);
    x10_ = x7_;
    x_SUBSS(&x10_, XLD((R(1)+0x12cull), 4));
    x_MULSS(&x8_, x0_);
    x0_ = x12_;
    x5_ = x4_;
    x_SUBSS(&x5_, XLD((R(1)+0x130ull), 4));
    x_MULSS(&x9_, x10_);
    x11_ = x8_;
    x_SUBSS(&x11_, XLD((R(1)+0x134ull), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x9_, x1_);
    rt_ucomi(&F, x9_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { goto L_1b5d6fe; }
    goto L_1b5d6fa;
L_1b5d6fa:
    x9_ = x14_;
    goto L_1b5d6fe;
L_1b5d6fe:
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b5d708; }
    goto L_1b5d704;
L_1b5d704:
    x9_ = x6_;
    goto L_1b5d708;
L_1b5d708:
    x2_ = x3_;
    x1_ = x12_;
    x_MULSS(&x2_, x9_);
    x0_ = x13_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x10_, x2_);
    x9_ = XLDS((R(4)+0x160ull), 4);
    x_SUBSS(&x5_, x1_);
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x10_, x10_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x11_, x11_);
    x_ADDSS(&x5_, x10_);
    x_ADDSS(&x5_, x11_);
    x_SQRTSS(&x5_, x5_);
    x_SUBSS(&x5_, x9_);
    x_SUBSS(&x5_, XLDS(0x1f6d8f0ull, 4));
    rt_ucomi(&F, x5_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1b5d85e; }
    goto L_1b5d76d;
L_1b5d76d:
    x10_ = XLD((R(2)+0x4ull), 4);
    x1_ = x7_;
    x11_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x1_, x15_);
    x2_ = x4_;
    x_MULSS(&x5_, x5_);
    x_SUBSS(&x2_, x10_);
    x0_ = x8_;
    x_SUBSS(&x0_, x11_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b5d872; }
    goto L_1b5d7b3;
L_1b5d7b3:
    x1_ = x7_;
    x2_ = x4_;
    x_SUBSS(&x2_, XLD((R(8)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(8)), 4));
    x0_ = x8_;
    x_SUBSS(&x0_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b5d872; }
    goto L_1b5d7eb;
L_1b5d7eb:
    x_SUBSS(&x4_, XLD((R(9)+0x4ull), 4));
    x_SUBSS(&x7_, XLD((R(9)), 4));
    x_SUBSS(&x8_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x4_, x4_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x4_, x8_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1b5d872; }
    goto L_1b5d817;
L_1b5d817:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b5d819;
L_1b5d819:
    R(11) = (R(4)+0x120ull);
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b5d85e:
    x10_ = XLDS((R(4)+0x130ull), 4);
    x11_ = XLDS((R(4)+0x138ull), 4);
    goto L_1b5d872;
L_1b5d872:
    x0_ = x3_;
    x4_ = x12_;
    x_MULSS(&x4_, x10_);
    x1_ = x13_;
    x_MULSS(&x0_, x15_);
    x2_ = x12_;
    x_MULSS(&x2_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x12_, XLD((R(9)+0x4ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x3_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x3_, XLD((R(9)), 4));
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x13_;
    x_MULSS(&x13_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x3_, x12_);
    x_ADDSS(&x2_, x0_);
    x5_ = x4_;
    x_ADDSS(&x3_, x13_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1b5d8de; }
    goto L_1b5d8db;
L_1b5d8db:
    x5_ = x2_;
    goto L_1b5d8de;
L_1b5d8de:
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_1b5d8e6; }
    goto L_1b5d8e3;
L_1b5d8e3:
    x5_ = x3_;
    goto L_1b5d8e6;
L_1b5d8e6:
    x0_ = XLDS((R(4)+0x168ull), 4);
    x1_ = x9_;
    x_ADDSS(&x1_, XLDS(0x1d3be88ull, 4));
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x1_);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5d906ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5d817; }
    goto L_1b5d90c;
L_1b5d90c:
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b5d923; }
    goto L_1b5d915;
L_1b5d915:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b5d923; }
    goto L_1b5d91a;
L_1b5d91a:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5d91dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5d817; }
    goto L_1b5d923;
L_1b5d923:
    R(0) = LDS64((R(4)+0x150ull));
    x4_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)), 4);
    x0_ = x4_;
    x5_ = XLD((R(0)+0x8ull), 4);
    x2_ = x3_;
    x_MULSS(&x2_, x3_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5d961ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5d817; }
    goto L_1b5d967;
L_1b5d967:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(4)+0x160ull);
    x_DIVSS(&x0_, x1_);
    STS8((R(4)+0x38ull), 0x1ull);
    R(8) = (R(1)+0x12cull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = (R(4)+0x170ull);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(10));
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    XSTS((R(4)+0x40ull), x3_, 4);
    x3_ = x9_;
    XSTS((R(4)+0x44ull), x4_, 4);
    XSTS((R(4)+0x48ull), x5_, 4);
    R(4) -= 8; STS64(R(4), 0x1b5d9cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b60240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5d9f0; }
    goto L_1b5d9d3;
L_1b5d9d3:
    x0_ = XLDS((R(4)+0x170ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1b5d9f0; }
    goto L_1b5d9e1;
L_1b5d9e1:
    R(0) = LDS64((R(4)+0x178ull));
    XST((R(3)), x0_, 4);
    ST8((R(0)), 0x1ull);
    goto L_1b5d9f0;
L_1b5d9f0:
    R(0) = (uint32_t)(LDS8((R(4)+0x160ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5d9f8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5d819;
}

void F_1b5da00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b5da00:
    R(0) = R(4);
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffea8ull);
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(3) = R(1);
    R(1) = LD64((R(1)+0x30ull));
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5da7a; }
    goto L_1b5da66;
L_1b5da66:
    R(8) = (R(0)+R(0)*2);
    R(2) = (uint32_t)(LD32((R(1)+R(8)*4)));
    R(9) = (uint32_t)(LD32((R(1)+R(8)*4+0x4ull)));
    R(10) = (uint32_t)(LD32((R(1)+R(8)*4+0x8ull)));
    goto L_1b5da92;
L_1b5da7a:
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x38ull));
    R(2) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(9) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b5da92;
L_1b5da92:
    R(6) = LD64((R(3)+0x40ull));
    R(7) = (R(3)+0x48ull);
    x14_ = XLD((R(7)+0x4ull), 4);
    x13_ = XLDS(0x1f70010ull, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(4)+0x1b0ull), x12_, 16);
    R(14) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x9_ = XLD((R(6)+R(14)*4+0x4ull), 4);
    x10_ = XLD((R(6)+R(14)*4+0x8ull), 4);
    x7_ = x9_;
    x15_ = XLD((R(6)+R(14)*4), 4);
    x3_ = x10_;
    R(15) = (R(0)+R(0)*2);
    XST((R(5)+0xffffffffffffff88ull), x9_, 4);
    x5_ = XLD((R(6)+R(15)*4+0x4ull), 4);
    x11_ = x15_;
    x4_ = XLD((R(6)+R(15)*4), 4);
    x8_ = x15_;
    x6_ = XLD((R(6)+R(15)*4+0x8ull), 4);
    x_SUBSS(&x11_, x4_);
    XST((R(5)+0xffffffffffffffccull), x9_, 4);
    XST((R(5)+0xffffffffffffffd4ull), x4_, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    XST((R(5)+0xffffffffffffffd8ull), x5_, 4);
    XST((R(5)+0xffffffffffffff8cull), x10_, 4);
    XST((R(5)+0xffffffffffffffd0ull), x10_, 4);
    R(12) = (R(0)+R(0)*2);
    XST((R(5)+0xffffffffffffffc8ull), x15_, 4);
    x1_ = XLD((R(6)+R(12)*4+0x4ull), 4);
    x2_ = XLD((R(6)+R(12)*4+0x8ull), 4);
    x_SUBSS(&x7_, x1_);
    x0_ = XLD((R(6)+R(12)*4), 4);
    x_SUBSS(&x3_, x2_);
    x_SUBSS(&x8_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffe4ull), x1_, 4);
    x1_ = x9_;
    x_SUBSS(&x1_, x5_);
    XST((R(5)+0xffffffffffffffe8ull), x2_, 4);
    x5_ = XLD((R(7)+0x8ull), 4);
    x9_ = x10_;
    x_SUBSS(&x9_, x6_);
    XST((R(5)+0xffffffffffffffdcull), x6_, 4);
    x_XORPS(&x10_, x10_);
    x4_ = x1_;
    x_MULSS(&x1_, x8_);
    x0_ = x9_;
    x_MULSS(&x4_, x3_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x9_, x8_);
    x_SUBSS(&x4_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x3_);
    x3_ = XLD((R(7)), 4);
    x_MULSS(&x11_, x7_);
    x_SUBSS(&x9_, x0_);
    XST((R(5)+0xfffffffffffffffcull), x4_, 4);
    x2_ = x4_;
    x_SUBSS(&x11_, x1_);
    x_MULSS(&x2_, x3_);
    x0_ = x9_;
    XST((R(5)+0xfffffffffffffff8ull), x9_, 4);
    x_MULSS(&x0_, x14_);
    x1_ = x11_;
    XST((R(5)), x11_, 4);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5dc04; }
    goto L_1b5dbee;
L_1b5dbee:
    { uint64_t a_ = LD32((R(3)+0x5cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5e56a; }
    goto L_1b5dbf8;
L_1b5dbf8:
    x_XORPS(&x4_, x13_);
    x_XORPS(&x9_, x13_);
    x_XORPS(&x11_, x13_);
    goto L_1b5dc04;
L_1b5dc04:
    x_MULSS(&x3_, XLD((R(3)+0x12cull), 4));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x_MULSS(&x5_, XLD((R(3)+0x134ull), 4));
    STS64((R(4)+0x270ull), R(13));
    x6_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_MULSS(&x14_, XLD((R(3)+0x130ull), 4));
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(8) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(0x2ull);
    x0_ = XLD((R(3)+0x54ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x2_ = XLD((R(3)+0x138ull), 4);
    x1_ = XLD((R(3)+0x13cull), 4);
    x_ADDSS(&x14_, x3_);
    x7_ = XLD((R(3)+0x138ull), 4);
    x3_ = XLD((R(3)+0x13cull), 4);
    x_ADDSS(&x2_, XLD((R(5)+R(8)*4+0xffffffffffffffc8ull), 4));
    x_ADDSS(&x1_, XLD((R(5)+R(8)*4+0xffffffffffffffccull), 4));
    x12_ = XLD((R(3)+0x128ull), 4);
    x_ADDSS(&x14_, x5_);
    x5_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x8_ = XLD((R(3)+0x140ull), 4);
    XST((R(5)+0x178ull), x0_, 4);
    x0_ = x15_;
    x_SUBSS(&x0_, XLD((R(3)+0x138ull), 4));
    x_ADDSS(&x15_, XLD((R(3)+0x138ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    XSTS((R(4)+0x78ull), x12_, 4);
    XST((R(5)+0x28ull), x2_, 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    XST((R(5)+0x58ull), x0_, 4);
    R(1) = (R(0)+R(0)*2);
    x_ADDSS(&x7_, XLD((R(5)+R(1)*4+0xffffffffffffffc8ull), 4));
    x_ADDSS(&x3_, XLD((R(5)+R(1)*4+0xffffffffffffffccull), 4));
    x0_ = x5_;
    XST((R(5)+0xffffffffffffffb4ull), x15_, 4);
    x_SUBSS(&x0_, XLD((R(3)+0x13cull), 4));
    x_ADDSS(&x5_, XLD((R(3)+0x13cull), 4));
    XST((R(5)+0x48ull), x15_, 4);
    XST((R(5)+0x2cull), x1_, 4);
    XST((R(5)+0x8ull), x7_, 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    XST((R(5)+0x5cull), x0_, 4);
    x0_ = x6_;
    x_SUBSS(&x0_, XLD((R(3)+0x140ull), 4));
    x_ADDSS(&x6_, XLD((R(3)+0x140ull), 4));
    XST((R(5)+0xffffffffffffff88ull), x5_, 4);
    XST((R(5)+0x4cull), x5_, 4);
    XST((R(5)+0xcull), x3_, 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    XST((R(5)+0x60ull), x0_, 4);
    x0_ = XLD((R(5)+R(8)*4+0xffffffffffffffc8ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x138ull), 4));
    XST((R(5)+0xffffffffffffff8cull), x6_, 4);
    XST((R(5)+0x50ull), x6_, 4);
    ST8((R(5)+0x160ull), 0x0ull);
    XST((R(5)+0xffffffffffffff94ull), x0_, 4);
    XST((R(5)+0x38ull), x0_, 4);
    x0_ = XLD((R(5)+R(8)*4+0xffffffffffffffccull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x13cull), 4));
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    XST((R(5)+0x3cull), x0_, 4);
    x0_ = XLD((R(5)+R(8)*4+0xffffffffffffffd0ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x140ull), 4));
    XSTS((R(4)+0x7cull), x0_, 4);
    XST((R(5)+0x40ull), x0_, 4);
    x0_ = XLD((R(5)+R(1)*4+0xffffffffffffffc8ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x138ull), 4));
    XST((R(5)+0xffffffffffffff9cull), x0_, 4);
    XST((R(5)+0x18ull), x0_, 4);
    x0_ = XLD((R(5)+R(1)*4+0xffffffffffffffccull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x13cull), 4));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XST((R(5)+0x1cull), x0_, 4);
    x0_ = XLD((R(5)+R(1)*4+0xffffffffffffffd0ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x140ull), 4));
    XST((R(5)+0xffffffffffffffa4ull), x0_, 4);
    XST((R(5)+0x20ull), x0_, 4);
    x0_ = XLD((R(3)+0x140ull), 4);
    x_ADDSS(&x0_, XLD((R(5)+R(8)*4+0xffffffffffffffd0ull), 4));
    XST((R(5)+0x30ull), x0_, 4);
    x_MULSS(&x4_, XLD((R(3)+0x138ull), 4));
    x_SUBSS(&x7_, x2_);
    x_ADDSS(&x8_, XLD((R(5)+R(1)*4+0xffffffffffffffd0ull), 4));
    x_MULSS(&x11_, XLD((R(3)+0x140ull), 4));
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x9_, XLD((R(3)+0x13cull), 4));
    XST((R(5)+0x68ull), x7_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x3_, 4);
    x_ADDSS(&x9_, x4_);
    XST((R(5)+0x10ull), x8_, 4);
    x_SUBSS(&x8_, x0_);
    x4_ = x15_;
    x_SUBSS(&x4_, x2_);
    x2_ = x5_;
    x_SUBSS(&x2_, x1_);
    x1_ = x6_;
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(3)+0x138ull), 4);
    x_ADDSS(&x0_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x8_, 4);
    x_ADDSS(&x9_, x11_);
    x8_ = XLD((R(3)+0x140ull), 4);
    XST((R(5)+0xffffffffffffff84ull), x4_, 4);
    x_ADDSS(&x8_, x8_);
    x4_ = XLD((R(3)+0x13cull), 4);
    x11_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x_ADDSS(&x4_, x4_);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 4);
    x0_ = x2_;
    XST((R(5)+0xfffffffffffffff4ull), x2_, 4);
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 4));
    x_XORPS(&x11_, x13_);
    x_MULSS(&x2_, x7_);
    x15_ = x4_;
    XST((R(5)+0xffffffffffffffacull), x4_, 4);
    x4_ = x1_;
    XST((R(5)+0xffffffffffffffa8ull), x8_, 4);
    x_MULSS(&x4_, x3_);
    x_XORPS(&x15_, x13_);
    x3_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_XORPS(&x8_, x13_);
    x_MULSS(&x3_, XLD((R(5)+0xffffffffffffff90ull), 4));
    x_SUBSS(&x4_, x0_);
    x0_ = x1_;
    x1_ = XLD((R(3)+0x12cull), 4);
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffffb4ull), 4));
    x_MULSS(&x0_, x7_);
    x7_ = XLD((R(3)+0x130ull), 4);
    x_SUBSS(&x7_, x5_);
    XST((R(5)+0x70ull), x4_, 4);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x1_, x4_);
    x0_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 4));
    x4_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_SUBSS(&x4_, XLD((R(5)+0xffffffffffffff94ull), 4));
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x7_, x3_);
    x0_ = XLD((R(3)+0x134ull), 4);
    x_SUBSS(&x0_, x6_);
    XST((R(5)+0x74ull), x3_, 4);
    x6_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x_ADDSS(&x7_, x1_);
    x3_ = XLDS((R(4)+0x70ull), 4);
    x1_ = XLDS((R(4)+0x74ull), 4);
    x_SUBSS(&x6_, XLDS((R(4)+0x7cull), 4));
    x_SUBSS(&x3_, XLD((R(5)+0xffffffffffffff98ull), 4));
    x_SUBSS(&x1_, XLDS((R(4)+0x7cull), 4));
    x_MULSS(&x0_, x2_);
    XST((R(5)+0x78ull), x2_, 4);
    x2_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_SUBSS(&x2_, XLD((R(5)+0xffffffffffffff98ull), 4));
    x_ADDSS(&x7_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x3_);
    x5_ = x2_;
    XST((R(5)+0xffffffffffffffb8ull), x7_, 4);
    x7_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x_SUBSS(&x7_, XLD((R(5)+0xffffffffffffff94ull), 4));
    x_MULSS(&x5_, x1_);
    rt_ucomi(&F, x9_.f[0], (x10_).f[0]);
    R(0) = (R(5)+0x160ull);
    R(1) = R(3);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x178ull);
    STS64((R(4)+0x40ull), R(0));
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x2_, x4_);
    x0_ = x7_;
    XSTS((R(4)+0x38ull), x14_, 4);
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(3)+0x12cull), 4);
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_MULSS(&x7_, x3_);
    x_MULSS(&x6_, x4_);
    x_SUBSS(&x7_, x2_);
    x_MULSS(&x1_, x5_);
    x2_ = XLD((R(3)+0x130ull), 4);
    x_SUBSS(&x6_, x0_);
    x_SUBSS(&x2_, XLDS((R(4)+0x70ull), 4));
    x0_ = XLD((R(3)+0x134ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x74ull), 4));
    XSTS((R(4)+0x30ull), x12_, 4);
    XSTS((R(4)+0x60ull), x5_, 4);
    x_MULSS(&x2_, x6_);
    STS64((R(4)+0x28ull), R(7));
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x64ull), x6_, 4);
    XSTS((R(4)+0x68ull), x7_, 4);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x2_, x13_);
    XST((R(5)+0xffffffffffffffbcull), x2_, 4);
    if (CC_B(&F)) { goto L_1b5e03d; }
    goto L_1b5e02b;
L_1b5e02b:
    R(0) = (R(5)+0x70ull);
    R(9) = (R(5)+0x8ull);
    R(8) = (R(5)+0x28ull);
    R(2) = (R(5)+0x48ull);
    goto L_1b5e04e;
L_1b5e03d:
    R(0) = (R(4)+0x60ull);
    R(9) = (R(5)+0x18ull);
    R(8) = (R(5)+0x38ull);
    R(2) = (R(5)+0x58ull);
    goto L_1b5e04e;
L_1b5e04e:
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b5e058ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5d590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)+0x12cull), 4);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 4));
    x3_ = x8_;
    R(13) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x_MULSS(&x3_, XLD((R(5)+0xffffffffffffffc0ull), 4));
    x2_ = x11_;
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffff90ull), 4));
    x4_ = x15_;
    x_MULSS(&x4_, XLD((R(5)+0x68ull), 4));
    x_SUBSS(&x3_, x0_);
    x12_ = XLD((R(3)+0x130ull), 4);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(5)+0x68ull), 4));
    x6_ = XLDS((R(4)+0x78ull), 4);
    XSTS((R(4)+0x60ull), x3_, 4);
    x_SUBSS(&x2_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 4));
    x_SUBSS(&x12_, XLD((R(5)+0xffffffffffffff98ull), 4));
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffff94ull), 4));
    XSTS((R(4)+0x64ull), x2_, 4);
    x_SUBSS(&x4_, x0_);
    x0_ = XLD((R(3)+0x134ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x7cull), 4));
    x_MULSS(&x12_, x2_);
    x_MULSS(&x1_, x3_);
    XSTS((R(4)+0x68ull), x4_, 4);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x12_, x1_);
    x_ADDSS(&x12_, x0_);
    x_XORPS(&x12_, x13_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5e171; }
    goto L_1b5e0ff;
L_1b5e0ff:
    x_MULSS(&x2_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x3_, XLD((R(7)), 4));
    x_MULSS(&x4_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x2_, x3_);
    x_ADDSS(&x2_, x4_);
    x_MULSS(&x2_, x9_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b5e171; }
    goto L_1b5e120;
L_1b5e120:
    R(0) = (R(5)+0x160ull);
    R(1) = R(3);
    STS64((R(4)+0x50ull), R(0));
    R(9) = (R(5)+0x18ull);
    R(0) = (R(5)+0x178ull);
    STS64((R(4)+0x48ull), R(0));
    R(8) = (R(5)+0x28ull);
    XSTS((R(4)+0x40ull), x14_, 4);
    R(0) = (R(4)+0x60ull);
    XSTS((R(4)+0x38ull), x6_, 4);
    R(2) = (R(5)+0x38ull);
    STS64((R(4)+0x30ull), R(7));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b5e171ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5d0a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b5e171;
L_1b5e171:
    x7_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x1_ = XLDS((R(4)+0x74ull), 4);
    x2_ = x7_;
    x4_ = XLDS((R(4)+0x70ull), 4);
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffffa4ull), 4));
    x_SUBSS(&x4_, XLD((R(5)+0xffffffffffffffa0ull), 4));
    x_SUBSS(&x2_, XLD((R(5)+0xffffffffffffff9cull), 4));
    x5_ = x1_;
    x_MULSS(&x1_, XLD((R(5)+0xfffffffffffffff0ull), 4));
    x_MULSS(&x5_, XLD((R(5)+0xffffffffffffffacull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffa8ull), 4));
    x3_ = x2_;
    x_MULSS(&x3_, XLD((R(5)+0xffffffffffffffa8ull), 4));
    x_MULSS(&x4_, XLD((R(5)+0xfffffffffffffff0ull), 4));
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffffacull), 4));
    x_SUBSS(&x3_, x1_);
    x1_ = XLD((R(3)+0x12cull), 4);
    x0_ = XLD((R(3)+0x134ull), 4);
    x_SUBSS(&x1_, x7_);
    x7_ = XLD((R(3)+0x130ull), 4);
    x_SUBSS(&x4_, x2_);
    XSTS((R(4)+0x60ull), x5_, 4);
    XSTS((R(4)+0x64ull), x3_, 4);
    x_SUBSS(&x7_, XLDS((R(4)+0x70ull), 4));
    x_MULSS(&x1_, x5_);
    XSTS((R(4)+0x68ull), x4_, 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x74ull), 4));
    x_MULSS(&x7_, x3_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x7_, x0_);
    x_XORPS(&x7_, x13_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5e290; }
    goto L_1b5e21e;
L_1b5e21e:
    x_MULSS(&x3_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(7)), 4));
    x_MULSS(&x4_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x3_, x4_);
    x_MULSS(&x3_, x9_);
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b5e290; }
    goto L_1b5e23f;
L_1b5e23f:
    R(0) = (R(5)+0x160ull);
    R(1) = R(3);
    STS64((R(4)+0x50ull), R(0));
    R(9) = (R(5)+0x58ull);
    R(0) = (R(5)+0x178ull);
    STS64((R(4)+0x48ull), R(0));
    R(8) = (R(5)+0x8ull);
    XSTS((R(4)+0x40ull), x14_, 4);
    R(0) = (R(4)+0x60ull);
    XSTS((R(4)+0x38ull), x6_, 4);
    R(2) = (R(5)+0x18ull);
    STS64((R(4)+0x30ull), R(7));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x48ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b5e290ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5d0a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b5e290;
L_1b5e290:
    x1_ = XLD((R(3)+0x12cull), 4);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(5)+0xfffffffffffffff4ull), 4));
    x2_ = x15_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(13) = LDS64((R(4)+0x270ull));
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffffb0ull), 4));
    x_MULSS(&x8_, XLD((R(5)+0xffffffffffffff84ull), 4));
    x6_ = XLD((R(3)+0x130ull), 4);
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x6_, XLD((R(5)+0xffffffffffffff88ull), 4));
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffffb4ull), 4));
    x_MULSS(&x15_, XLD((R(5)+0xffffffffffffff84ull), 4));
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 4));
    x_MULSS(&x11_, XLD((R(5)+0xfffffffffffffff4ull), 4));
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = XLD((R(3)+0x134ull), 4);
    x_SUBSS(&x11_, x15_);
    x_SUBSS(&x0_, XLD((R(5)+0xffffffffffffff8cull), 4));
    XSTS((R(4)+0x60ull), x2_, 4);
    x_MULSS(&x6_, x8_);
    XSTS((R(4)+0x64ull), x8_, 4);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x6_, x1_);
    XSTS((R(4)+0x68ull), x11_, 4);
    x_ADDSS(&x6_, x0_);
    x_XORPS(&x6_, x13_);
    if (CC_NE(&F)) { goto L_1b5e3a9; }
    goto L_1b5e32d;
L_1b5e32d:
    x_MULSS(&x8_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(7)), 4));
    x_MULSS(&x11_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x8_, x11_);
    x_MULSS(&x8_, x9_);
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b5e3a9; }
    goto L_1b5e352;
L_1b5e352:
    x0_ = XLDS((R(4)+0x78ull), 4);
    R(0) = (R(5)+0x160ull);
    STS64((R(4)+0x50ull), R(0));
    R(9) = (R(5)+0x38ull);
    R(0) = (R(5)+0x178ull);
    R(1) = R(3);
    STS64((R(4)+0x48ull), R(0));
    R(8) = (R(5)+0x48ull);
    XSTS((R(4)+0x40ull), x14_, 4);
    R(0) = (R(4)+0x60ull);
    XSTS((R(4)+0x38ull), x0_, 4);
    R(2) = (R(5)+0x58ull);
    STS64((R(4)+0x30ull), R(7));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x28ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b5e3a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5d0a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b5e3a9;
L_1b5e3a9:
    rt_ucomi(&F, x9_.f[0], (x10_).f[0]);
    x1_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    if (CC_AE(&F)) { goto L_1b5e52a; }
    goto L_1b5e3b8;
L_1b5e3b8:
    x0_ = XLDS(0x1f6e120ull, 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b5e3e3; }
    goto L_1b5e3c5;
L_1b5e3c5:
    x1_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b5e3e3; }
    goto L_1b5e3cf;
L_1b5e3cf:
    rt_ucomi(&F, x12_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b5e3e3; }
    goto L_1b5e3d5;
L_1b5e3d5:
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b5e3e3; }
    goto L_1b5e3da;
L_1b5e3da:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b5e561; }
    goto L_1b5e3e3;
L_1b5e3e3:
    { uint64_t a_ = LD8((R(5)+0x160ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5e56a; }
    goto L_1b5e3f0;
L_1b5e3f0:
    x3_ = XLD((R(5)+0x178ull), 4);
    goto L_1b5e3f8;
L_1b5e3f8:
    rt_ucomi(&F, x3_.f[0], (XLD((R(3)+0x14cull), 4)).f[0]);
    x7_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    x6_ = XLD((R(5)+0xfffffffffffffffcull), 4);
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(7)+0x4ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x8_ = XLD((R(5)), 4);
    x5_ = XLD((R(3)+0x144ull), 4);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x4_ = XLD((R(3)+0x148ull), 4);
    x_ADDSS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_XORPS(&x2_, x13_);
    if (CC_A(&F)) { goto L_1b5e56a; }
    goto L_1b5e450;
L_1b5e450:
    x1_ = x4_;
    x0_ = x4_;
    x_MAXSS(&x1_, x3_);
    x_MAXSS(&x1_, XLDS(0x1f6db88ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d91cull, 4));
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b5e498; }
    goto L_1b5e473;
L_1b5e473:
    x0_ = x4_;
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b5e484; }
    goto L_1b5e47f;
L_1b5e47f:
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1b5e498; }
    goto L_1b5e484;
L_1b5e484:
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_NE(&F)) { goto L_1b5e48e; }
    goto L_1b5e489;
L_1b5e489:
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1b5e498; }
    goto L_1b5e48e;
L_1b5e48e:
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_1b5e56a; }
    goto L_1b5e498;
L_1b5e498:
    R(0) = (uint32_t)(LD32((R(5)+0x168ull)));
    ST32((R(3)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(14)*4)));
    XST((R(3)+0x54ull), x3_, 4);
    ST32((R(3)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(14)*4+0x4ull)));
    ST32((R(3)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(14)*4+0x8ull)));
    ST32((R(3)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(15)*4)));
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(15)*4+0x4ull)));
    ST32((R(3)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(15)*4+0x8ull)));
    ST32((R(3)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(12)*4)));
    ST32((R(3)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(12)*4+0x4ull)));
    ST32((R(3)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(12)*4+0x8ull)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x0_ = XLD((R(3)+0x148ull), 4);
    XST((R(3)+0x144ull), x2_, 4);
    x_MINSS(&x0_, x3_);
    XST((R(3)+0x148ull), x0_, 4);
    XST((R(3)+0x88ull), x6_, 4);
    XST((R(3)+0x8cull), x7_, 4);
    XST((R(3)+0x90ull), x8_, 4);
    goto L_1b5e56c;
L_1b5e52a:
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5e52eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5e3e3; }
    goto L_1b5e534;
L_1b5e534:
    x1_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5e53dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5e3e3; }
    goto L_1b5e543;
L_1b5e543:
    rt_ucomi(&F, x12_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5e547ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5e3e3; }
    goto L_1b5e54d;
L_1b5e54d:
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5e551ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5e3e3; }
    goto L_1b5e557;
L_1b5e557:
    rt_ucomi(&F, x6_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5e55bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5e3e3; }
    goto L_1b5e561;
L_1b5e561:
    x3_ = x10_;
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5e565ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5e3f8;
L_1b5e56a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b5e56c;
L_1b5e56c:
    x12_ = XLDS((R(4)+0x1b0ull), 16);
    R(11) = (R(4)+0x220ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b5e5c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b5e5c0:
    XSTS((R(4)+0x20ull), x3_, 4);
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x158ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(8);
    R(8) = R(2);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5e5f1; }
    goto L_1b5e5e3;
L_1b5e5e3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x158ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b5e5f1:
    { uint64_t a_ = LDS8((R(4)+0x1b8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(4)+0x180ull), R(3));
    STS64((R(4)+0x150ull), R(5));
    STS64((R(4)+0x140ull), R(7));
    STS64((R(4)+0x130ull), R(15));
    XSTS((R(4)+0x120ull), x6_, 16);
    XSTS((R(4)+0xf0ull), x9_, 16);
    XSTS((R(4)+0xe0ull), x10_, 16);
    if (CC_NE(&F)) { goto L_1b5e643; }
    goto L_1b5e635;
L_1b5e635:
    { uint64_t a_ = LDS8((R(4)+0x1c0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5e643; }
    goto L_1b5e63f;
L_1b5e63f:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b5e645;
L_1b5e643:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b5e645;
L_1b5e645:
    R(0) = LDS64((R(4)+0x1a0ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    STS8((R(4)+0x170ull), (uint64_t)(uint8_t)R(2));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5e663; }
    goto L_1b5e661;
L_1b5e661:
    R(5) = (uint32_t)(LD32((R(0))));
    goto L_1b5e663;
L_1b5e663:
    R(3) = LDS64((R(4)+0x190ull));
    x_XORPS(&x10_, x10_);
    x0_ = XLD((R(14)), 4);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(14)+0x8ull), 4);
    x2_ = XLDS(0x1f6dca8ull, 4);
    x6_ = XLD((R(3)+0x4ull), 4);
    x_MULSS(&x6_, XLD((R(14)+0x4ull), 4));
    STS64((R(4)+0x148ull), R(6));
    x_MULSS(&x0_, XLD((R(3)), 4));
    STS64((R(4)+0x138ull), R(13));
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x9_ = XLDS((R(4)+0x198ull), 4);
    x_ADDSS(&x6_, x0_);
    XSTS((R(4)+0x110ull), x7_, 16);
    XSTS((R(4)+0x100ull), x8_, 16);
    XSTS((R(4)+0xd0ull), x11_, 16);
    XSTS((R(4)+0xc0ull), x12_, 16);
    XSTS((R(4)+0xb0ull), x13_, 16);
    x_ADDSS(&x6_, x1_);
    XSTS((R(4)+0xa0ull), x14_, 16);
    XSTS((R(4)+0x50ull), x2_, 4);
    XSTS((R(4)+0x40ull), x10_, 4);
    XSTS((R(4)+0x44ull), x10_, 4);
    XSTS((R(4)+0x6cull), x6_, 4);
    XSTS((R(4)+0x48ull), x10_, 4);
    XSTS((R(4)+0x90ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5ed9f; }
    goto L_1b5e722;
L_1b5e722:
    R(13) = (uint32_t)(LDS8((R(4)+0x1c8ull)));
    goto L_1b5e72b;
L_1b5e72b:
    x1_ = XLDS(0x1f6da40ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5e73b; }
    goto L_1b5e737;
L_1b5e737:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_1b5e742;
L_1b5e73b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_E(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(6) = (uint32_t)R(6); }
    goto L_1b5e742;
L_1b5e742:
    x11_ = XLD((R(3)+0x4ull), 4);
    x12_ = XLD((R(3)), 4);
    x13_ = XLD((R(3)+0x8ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(0)+R(0)*8);
    x0_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    R(1) = (R(8)+R(1)*4);
    x14_ = XLD((R(1)), 4);
    x6_ = x0_;
    x_ADDSS(&x6_, XLD((R(1)+0x14ull), 4));
    x15_ = XLD((R(1)+0x4ull), 4);
    x5_ = x14_;
    x_ADDSS(&x5_, XLD((R(1)+0xcull), 4));
    x3_ = x15_;
    XSTS((R(4)+0x68ull), x0_, 4);
    x_ADDSS(&x3_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x6_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x5_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x3_, XLD((R(1)+0x1cull), 4));
    x_MULSS(&x6_, x1_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x3_, x1_);
    x8_ = x6_;
    x_SUBSS(&x8_, XLD((R(14)+0x8ull), 4));
    x7_ = x5_;
    x_SUBSS(&x7_, XLD((R(14)), 4));
    x4_ = x3_;
    x_SUBSS(&x4_, XLD((R(14)+0x4ull), 4));
    x1_ = x8_;
    x_MULSS(&x1_, x13_);
    x2_ = x7_;
    x_MULSS(&x2_, x12_);
    x0_ = x4_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1b5e7f0; }
    goto L_1b5e7ec;
L_1b5e7ec:
    x2_ = x10_;
    goto L_1b5e7f0;
L_1b5e7f0:
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_1b5e7fa; }
    goto L_1b5e7f6;
L_1b5e7f6:
    x2_ = x9_;
    goto L_1b5e7fa;
L_1b5e7fa:
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x7_, x1_);
    x_MULSS(&x2_, x13_);
    x_SUBSS(&x4_, x0_);
    x_SUBSS(&x8_, x2_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x4_, x7_);
    x7_ = XLDS((R(4)+0x188ull), 4);
    x_ADDSS(&x4_, x8_);
    x_SQRTSS(&x4_, x4_);
    x_SUBSS(&x4_, x7_);
    x_SUBSS(&x4_, XLDS(0x1f6d8f0ull, 4));
    rt_ucomi(&F, x4_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b5e90e; }
    goto L_1b5e855;
L_1b5e855:
    x8_ = XLD((R(1)+0x8ull), 4);
    x1_ = x5_;
    x2_ = x3_;
    x_MULSS(&x4_, x4_);
    x_SUBSS(&x2_, x15_);
    x0_ = x6_;
    x_SUBSS(&x1_, x14_);
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b5e915; }
    goto L_1b5e894;
L_1b5e894:
    x1_ = x5_;
    x2_ = x3_;
    x_SUBSS(&x2_, XLD((R(1)+0x10ull), 4));
    x_SUBSS(&x1_, XLD((R(1)+0xcull), 4));
    x0_ = x6_;
    x_SUBSS(&x0_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b5e915; }
    goto L_1b5e8c5;
L_1b5e8c5:
    x_SUBSS(&x3_, XLD((R(1)+0x1cull), 4));
    x_SUBSS(&x5_, XLD((R(1)+0x18ull), 4));
    x_SUBSS(&x6_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x3_, x3_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x6_, x6_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x3_, x6_);
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1b5e915; }
    goto L_1b5e8ed;
L_1b5e8ed:
    x11_ = XLDS(0x1f70010ull, 4);
    x8_ = XLDS((R(4)+0x40ull), 4);
    x6_ = XLDS((R(4)+0x44ull), 4);
    x7_ = XLDS((R(4)+0x48ull), 4);
    goto L_1b5ebbb;
L_1b5e90e:
    x8_ = XLDS((R(4)+0x68ull), 4);
    goto L_1b5e915;
L_1b5e915:
    x4_ = x15_;
    x0_ = x14_;
    x_MULSS(&x0_, x12_);
    x1_ = x8_;
    x_MULSS(&x1_, x13_);
    x3_ = x11_;
    x_MULSS(&x3_, XLD((R(1)+0x10ull), 4));
    x2_ = x11_;
    x_MULSS(&x2_, XLD((R(1)+0x1cull), 4));
    x_MULSS(&x4_, x11_);
    x_ADDSS(&x4_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x3_, x1_);
    x5_ = x4_;
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    x_ADDSS(&x2_, x1_);
    if (CC_B(&F)) { goto L_1b5e989; }
    goto L_1b5e986;
L_1b5e986:
    x5_ = x3_;
    goto L_1b5e989;
L_1b5e989:
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1b5e991; }
    goto L_1b5e98e;
L_1b5e98e:
    x5_ = x2_;
    goto L_1b5e991;
L_1b5e991:
    x6_ = XLDS((R(4)+0x6cull), 4);
    x1_ = x7_;
    x_ADDSS(&x1_, XLDS(0x1d3be88ull, 4));
    x0_ = x6_;
    x_ADDSS(&x0_, x9_);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5e9b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5e8ed; }
    goto L_1b5e9b7;
L_1b5e9b7:
    x0_ = x6_;
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b5e9d1; }
    goto L_1b5e9c3;
L_1b5e9c3:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b5e9d1; }
    goto L_1b5e9c8;
L_1b5e9c8:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5e9cbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5e8ed; }
    goto L_1b5e9d1;
L_1b5e9d1:
    x2_ = XLD((R(1)+0x10ull), 4);
    x6_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x2_, x15_);
    x7_ = XLD((R(1)+0xcull), 4);
    x_SUBSS(&x6_, x8_);
    x3_ = XLD((R(1)+0x1cull), 4);
    x_SUBSS(&x7_, x14_);
    x1_ = XLD((R(1)+0x20ull), 4);
    x_SUBSS(&x3_, x15_);
    x4_ = XLD((R(1)+0x18ull), 4);
    x_SUBSS(&x1_, x8_);
    x_SUBSS(&x4_, x14_);
    x8_ = x2_;
    x0_ = x6_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x6_, x4_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x8_, x0_);
    x0_ = x7_;
    x_MULSS(&x7_, x3_);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x7_, x2_);
    x_SUBSS(&x6_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5ea6c; }
    goto L_1b5ea41;
L_1b5ea41:
    x2_ = x8_;
    x0_ = x6_;
    x_MULSS(&x2_, x12_);
    x1_ = x7_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5ea66ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5e8ed; }
    goto L_1b5ea6c;
L_1b5ea6c:
    x2_ = x6_;
    x0_ = x8_;
    x_MULSS(&x2_, x6_);
    x1_ = x7_;
    x_MULSS(&x0_, x8_);
    x_XORPS(&x3_, x3_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5ea96ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5e8ed; }
    goto L_1b5ea9c;
L_1b5ea9c:
    x12_ = XLDS(0x1f6db88ull, 4);
    R(2) = (R(4)+0x58ull);
    R(0) = (uint32_t)(LDS8((R(4)+0x1d0ull)));
    x0_ = x12_;
    x_DIVSS(&x0_, x3_);
    R(8) = R(14);
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(4)+0x4cull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(3));
    x3_ = XLDS((R(4)+0x188ull), 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    XSTS((R(4)+0x58ull), x8_, 4);
    XSTS((R(4)+0x5cull), x6_, 4);
    XSTS((R(4)+0x60ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x1b5eb08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b60240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5eba0; }
    goto L_1b5eb19;
L_1b5eb19:
    x3_ = XLDS((R(4)+0x70ull), 4);
    x2_ = x8_;
    rt_ucomi(&F, x3_.f[0], (XLDS((R(4)+0x198ull), 4)).f[0]);
    x_MULSS(&x2_, XLD((R(3)), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_XORPS(&x2_, x11_);
    if (CC_A(&F)) { goto L_1b5eba0; }
    goto L_1b5eb54;
L_1b5eb54:
    x1_ = x3_;
    x0_ = x9_;
    x_MAXSS(&x1_, x9_);
    x_MAXSS(&x1_, x12_);
    x_MULSS(&x1_, XLDS(0x1f6d91cull, 4));
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b5ebd1; }
    goto L_1b5eb76;
L_1b5eb76:
    x_ADDSS(&x1_, x9_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    x1_ = XLDS((R(4)+0x50ull), 4);
    if (CC_AE(&F)) { goto L_1b5eb8b; }
    goto L_1b5eb86;
L_1b5eb86:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1b5ebd1; }
    goto L_1b5eb8b;
L_1b5eb8b:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_NE(&F)) { goto L_1b5eb96; }
    goto L_1b5eb90;
L_1b5eb90:
    rt_ucomi(&F, x3_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_1b5ebd1; }
    goto L_1b5eb96;
L_1b5eb96:
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    if (CC_E(&F)) { goto L_1b5ecac; }
    goto L_1b5eba0;
L_1b5eba0:
    x7_ = XLDS((R(4)+0x48ull), 4);
    x6_ = XLDS((R(4)+0x44ull), 4);
    x8_ = XLDS((R(4)+0x40ull), 4);
    goto L_1b5ebb3;
L_1b5ebb3:
    R(8) = LDS64((R(4)+0x178ull));
    goto L_1b5ebbb;
L_1b5ebbb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b5ec00; }
    goto L_1b5ebc2;
L_1b5ebc2:
    R(2) = (uint32_t)(LDS8((R(4)+0x170ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5ebccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5e72b;
L_1b5ebd1:
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    if (CC_E(&F)) { goto L_1b5ecac; }
    goto L_1b5ebdb;
L_1b5ebdb:
    XSTS((R(4)+0x50ull), x2_, 4);
    x9_ = x3_;
    XSTS((R(4)+0x40ull), x8_, 4);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0x44ull), x6_, 4);
    XSTS((R(4)+0x48ull), x7_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5ebfeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5ebb3; }
    goto L_1b5ec00;
L_1b5ec00:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5ed9f; }
    goto L_1b5ec0a;
L_1b5ec0a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (R(4)+0x58ull);
    R(9) = R(3);
    R(8) = R(14);
    R(1) = (R(0)+R(0)*8);
    R(0) = LDS64((R(4)+0x178ull));
    R(0) = (R(0)+R(1)*4);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(4)+0x78ull);
    XSTS((R(4)+0x20ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x1b5ec3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b472b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS8((R(4)+0x1c0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5ed24; }
    goto L_1b5ec4c;
L_1b5ec4c:
    { uint64_t a_ = LDS8((R(4)+0x1b8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5ed24; }
    goto L_1b5ec5a;
L_1b5ec5a:
    x2_ = x8_;
    x0_ = x6_;
    x_MULSS(&x2_, XLD((R(3)), 4));
    x1_ = x7_;
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5ed24; }
    goto L_1b5ec89;
L_1b5ec89:
    x2_ = XLDS((R(4)+0x58ull), 4);
    x3_ = XLDS((R(4)+0x5cull), 4);
    x_XORPS(&x2_, x11_);
    x4_ = XLDS((R(4)+0x60ull), 4);
    x_XORPS(&x3_, x11_);
    x_XORPS(&x4_, x11_);
    goto L_1b5ed36;
L_1b5ecac:
    x2_ = XLD((R(3)), 4);
    R(1) = (uint32_t)(0x402ull);
    x1_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x2_, x11_);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_XORPS(&x1_, x11_);
    R(0) = LDS64((R(4)+0x1b0ull));
    x_XORPS(&x0_, x11_);
    XST((R(0)), x2_, 4);
    XST((R(0)+0x4ull), x1_, 4);
    XST((R(0)+0x8ull), x0_, 4);
    R(0) = LDS64((R(4)+0x1a8ull));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(6));
    ST16((R(0)+0x18ull), (uint64_t)(uint16_t)R(1));
    x2_ = XLD((R(3)), 4);
    x1_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x2_, x11_);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_XORPS(&x1_, x11_);
    XST((R(0)+0x28ull), x2_, 4);
    x_XORPS(&x0_, x11_);
    XST((R(0)+0x2cull), x1_, 4);
    XST((R(0)+0x30ull), x0_, 4);
    ST32((R(0)+0x34ull), 0x0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b5eda1;
L_1b5ed24:
    x4_ = XLDS((R(4)+0x60ull), 4);
    x3_ = XLDS((R(4)+0x5cull), 4);
    x2_ = XLDS((R(4)+0x58ull), 4);
    goto L_1b5ed36;
L_1b5ed36:
    R(0) = LDS64((R(4)+0x1a8ull));
    R(1) = (uint32_t)(0x3ull);
    x0_ = XLDS((R(4)+0x78ull), 4);
    x1_ = XLDS((R(4)+0x7cull), 4);
    XST((R(0)+0x1cull), x0_, 4);
    x0_ = XLDS((R(4)+0x80ull), 4);
    XST((R(0)+0x24ull), x0_, 4);
    XST((R(0)+0x20ull), x1_, 4);
    XST((R(0)+0x28ull), x2_, 4);
    XST((R(0)+0x2cull), x3_, 4);
    XST((R(0)+0x30ull), x4_, 4);
    XST((R(0)+0x34ull), x9_, 4);
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(15));
    ST16((R(0)+0x18ull), (uint64_t)(uint16_t)R(1));
    R(0) = LDS64((R(4)+0x1b0ull));
    XST((R(0)), x8_, 4);
    XST((R(0)+0x4ull), x6_, 4);
    XST((R(0)+0x8ull), x7_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b5eda1;
L_1b5ed9f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b5eda1;
L_1b5eda1:
    x14_ = XLDS((R(4)+0xa0ull), 16);
    x13_ = XLDS((R(4)+0xb0ull), 16);
    x12_ = XLDS((R(4)+0xc0ull), 16);
    x11_ = XLDS((R(4)+0xd0ull), 16);
    R(6) = LDS64((R(4)+0x148ull));
    R(13) = LDS64((R(4)+0x138ull));
    x8_ = XLDS((R(4)+0x100ull), 16);
    x7_ = XLDS((R(4)+0x110ull), 16);
    x15_ = XLDS((R(4)+0x90ull), 16);
    R(15) = LDS64((R(4)+0x130ull));
    x6_ = XLDS((R(4)+0x120ull), 16);
    R(7) = LDS64((R(4)+0x140ull));
    x9_ = XLDS((R(4)+0xf0ull), 16);
    R(5) = LDS64((R(4)+0x150ull));
    R(3) = LDS64((R(4)+0x180ull));
    x10_ = XLDS((R(4)+0xe0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x158ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b5ee40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b5ee40:
    R(0) = R(4);
    XST((R(0)+0x20ull), x3_, 4);
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(1)+0xcull), 4);
    x2_ = x3_;
    x0_ = XLD((R(8)+0x8ull), 4);
    R(11) = R(8);
    x4_ = XLD((R(8)), 4);
    R(9) = R(1);
    x5_ = XLD((R(1)+0x1cull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(1)+0x20ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(1)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(1)+0x18ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x2_, x3_);
    x3_ = x4_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(1)), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_SUBSS(&x1_, x10_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x_SUBSS(&x3_, x10_);
    x11_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x8_, x10_);
    x12_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x6_, x11_);
    x13_ = XLD((R(1)+0x10ull), 4);
    x_SUBSS(&x7_, x11_);
    x14_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x13_, x12_);
    x_SUBSS(&x14_, x12_);
    XSTS((R(4)+0x5cull), x2_, 4);
    x2_ = x0_;
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = x1_;
    XSTS((R(4)+0x140ull), x1_, 4);
    x_SUBSS(&x2_, x11_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x5_, x12_);
    x_MULSS(&x3_, x8_);
    x15_ = x13_;
    XSTS((R(4)+0x44ull), x6_, 4);
    x_MULSS(&x15_, x14_);
    x1_ = x2_;
    x_MULSS(&x2_, x6_);
    x_XORPS(&x6_, x6_);
    x_MULSS(&x14_, x5_);
    x_ADDSS(&x15_, x0_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x14_, x3_);
    XSTS((R(4)+0x150ull), x13_, 4);
    XSTS((R(4)+0x54ull), x7_, 4);
    x_ADDSS(&x15_, x1_);
    XSTS((R(4)+0x40ull), x8_, 4);
    XSTS((R(4)+0x48ull), x5_, 4);
    x_ADDSS(&x14_, x2_);
    rt_ucomi(&F, x15_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1b5efa4; }
    goto L_1b5ef8d;
L_1b5ef8d:
    rt_ucomi(&F, x14_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1b5efa4; }
    goto L_1b5ef93;
L_1b5ef93:
    x7_ = x10_;
    x5_ = x12_;
    x4_ = x11_;
    goto L_1b5f301;
L_1b5efa4:
    x2_ = XLD((R(8)+0x8ull), 4);
    x3_ = x4_;
    x0_ = XLDS((R(4)+0x140ull), 4);
    x7_ = XLD((R(1)+0xcull), 4);
    x5_ = XLD((R(1)+0x10ull), 4);
    x_SUBSS(&x3_, x7_);
    x8_ = XLD((R(8)+0x4ull), 4);
    x4_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x8_, x5_);
    x_SUBSS(&x2_, x4_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLDS((R(4)+0x40ull), 4));
    x_MULSS(&x13_, x8_);
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x54ull), 4));
    x_ADDSS(&x13_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x13_, x1_);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x8_, x1_);
    rt_ucomi(&F, x13_.f[0], (x6_).f[0]);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x8_, x2_);
    if (CC_B(&F)) { goto L_1b5f03b; }
    goto L_1b5f01f;
L_1b5f01f:
    rt_ucomi(&F, x8_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_1b5f03b; }
    goto L_1b5f025;
L_1b5f025:
    x13_ = XLDS((R(4)+0x150ull), 4);
    x8_ = XLDS((R(4)+0x40ull), 4);
    goto L_1b5f30d;
L_1b5f03b:
    x1_ = x8_;
    x0_ = x13_;
    x_MULSS(&x1_, x15_);
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    XSTS((R(4)+0x4cull), x1_, 4);
    if (CC_A(&F)) { goto L_1b5f0c8; }
    goto L_1b5f05c;
L_1b5f05c:
    rt_ucomi(&F, x15_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b5f0c8; }
    goto L_1b5f062;
L_1b5f062:
    rt_ucomi(&F, x13_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1b5f0c8; }
    goto L_1b5f068;
L_1b5f068:
    x2_ = XLDS((R(4)+0x140ull), 4);
    x0_ = x15_;
    x8_ = XLDS((R(4)+0x40ull), 4);
    x_SUBSS(&x0_, x13_);
    x13_ = XLDS((R(4)+0x150ull), 4);
    x4_ = x15_;
    x1_ = XLDS((R(4)+0x48ull), 4);
    x7_ = x2_;
    x5_ = x13_;
    x_DIVSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x7_, x4_);
    x_MULSS(&x5_, x4_);
    x_MULSS(&x4_, XLDS((R(4)+0x54ull), 4));
    x_ADDSS(&x7_, x10_);
    x_ADDSS(&x5_, x12_);
    x_ADDSS(&x4_, x11_);
    goto L_1b5f316;
L_1b5f0c8:
    x2_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(1)+0x20ull), 4));
    x0_ = XLDS((R(4)+0x140ull), 4);
    x3_ = XLD((R(8)), 4);
    x_SUBSS(&x3_, XLD((R(1)+0x18ull), 4));
    x10_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x10_, XLD((R(1)+0x1cull), 4));
    x11_ = XLDS((R(4)+0x150ull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x54ull), 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLDS((R(4)+0x40ull), 4));
    x_MULSS(&x11_, x10_);
    x_ADDSS(&x11_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x11_, x1_);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x10_, x1_);
    x_ADDSS(&x10_, x3_);
    x_ADDSS(&x10_, x2_);
    rt_ucomi(&F, x10_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b5f179; }
    goto L_1b5f143;
L_1b5f143:
    rt_ucomi(&F, x11_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1b5f179; }
    goto L_1b5f149;
L_1b5f149:
    x2_ = XLD((R(1)+0x18ull), 4);
    x3_ = XLD((R(1)+0x1cull), 4);
    x7_ = x2_;
    x10_ = XLD((R(1)+0x20ull), 4);
    x5_ = x3_;
    x13_ = XLDS((R(4)+0x150ull), 4);
    x4_ = x10_;
    x8_ = XLDS((R(4)+0x40ull), 4);
    goto L_1b5f30d;
L_1b5f179:
    x3_ = x11_;
    x0_ = x10_;
    x_MULSS(&x3_, x14_);
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1b5f1ee; }
    goto L_1b5f194;
L_1b5f194:
    rt_ucomi(&F, x14_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b5f1ee; }
    goto L_1b5f19a;
L_1b5f19a:
    rt_ucomi(&F, x10_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1b5f1ee; }
    goto L_1b5f1a0;
L_1b5f1a0:
    x8_ = XLDS((R(4)+0x40ull), 4);
    x4_ = x14_;
    x13_ = XLDS((R(4)+0x150ull), 4);
    x0_ = x14_;
    x_SUBSS(&x0_, x10_);
    x_DIVSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x7_ = x4_;
    x5_ = x4_;
    x_MULSS(&x7_, x8_);
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x7_, XLD((R(1)), 4));
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x5_, x12_);
    x_ADDSS(&x4_, XLD((R(1)+0x8ull), 4));
    goto L_1b5f30d;
L_1b5f1ee:
    x1_ = x10_;
    x0_ = x11_;
    x_MULSS(&x1_, x13_);
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1b5f285; }
    goto L_1b5f209;
L_1b5f209:
    x_SUBSS(&x8_, x13_);
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b5f285; }
    goto L_1b5f214;
L_1b5f214:
    x_SUBSS(&x11_, x10_);
    rt_ucomi(&F, x11_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b5f285; }
    goto L_1b5f21f;
L_1b5f21f:
    x10_ = XLD((R(1)+0x20ull), 4);
    x_ADDSS(&x11_, x8_);
    x2_ = XLD((R(1)+0x18ull), 4);
    x_SUBSS(&x10_, x4_);
    x3_ = XLD((R(1)+0x1cull), 4);
    x_SUBSS(&x2_, x7_);
    x13_ = XLDS((R(4)+0x150ull), 4);
    x_SUBSS(&x3_, x5_);
    x_DIVSS(&x8_, x11_);
    x0_ = x8_;
    x1_ = x8_;
    x_MULSS(&x8_, x10_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x1_, x5_);
    x4_ = x8_;
    x8_ = XLDS((R(4)+0x40ull), 4);
    x7_ = x0_;
    x5_ = x1_;
    goto L_1b5f301;
L_1b5f285:
    x13_ = XLDS((R(4)+0x150ull), 4);
    x_ADDSS(&x1_, x3_);
    x0_ = XLDS((R(4)+0x140ull), 4);
    x4_ = x9_;
    x8_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x1_, XLDS((R(4)+0x4cull), 4));
    x_DIVSS(&x4_, x1_);
    x1_ = x13_;
    x2_ = x4_;
    x_MULSS(&x4_, XLDS((R(4)+0x4cull), 4));
    x_MULSS(&x2_, x3_);
    x7_ = x4_;
    x5_ = x4_;
    x_MULSS(&x5_, XLDS((R(4)+0x48ull), 4));
    x_MULSS(&x4_, XLDS((R(4)+0x44ull), 4));
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x2_, XLDS((R(4)+0x54ull), 4));
    x_ADDSS(&x0_, XLD((R(1)), 4));
    x_ADDSS(&x1_, x12_);
    x_MULSS(&x7_, x8_);
    x_ADDSS(&x2_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x4_, x2_);
    goto L_1b5f301;
L_1b5f301:
    x1_ = XLDS((R(4)+0x48ull), 4);
    x0_ = XLDS((R(4)+0x44ull), 4);
    goto L_1b5f30d;
L_1b5f30d:
    x2_ = XLDS((R(4)+0x140ull), 4);
    goto L_1b5f316;
L_1b5f316:
    x3_ = XLD((R(8)), 4);
    x11_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x7_, x3_);
    x_SUBSS(&x4_, XLD((R(8)+0x8ull), 4));
    x_SUBSS(&x5_, x11_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x5_, x7_);
    x_ADDSS(&x5_, x4_);
    rt_ucomi(&F, x5_.f[0], (XLDS((R(4)+0x5cull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1b5f360; }
    goto L_1b5f34b;
L_1b5f34b:
    R(0) = LDS64((R(4)+0x168ull));
    ST32((R(0)), 0x0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b601f7;
L_1b5f360:
    x4_ = XLDS(0x1f70010ull, 4);
    x15_ = x0_;
    x5_ = XLD((R(1)+0x28ull), 4);
    x10_ = x1_;
    x7_ = XLD((R(1)+0x2cull), 4);
    x0_ = x2_;
    x2_ = XLDS((R(4)+0x54ull), 4);
    x_XORPS(&x10_, x4_);
    x_XORPS(&x0_, x4_);
    XSTS((R(4)+0x64ull), x10_, 4);
    x_XORPS(&x2_, x4_);
    XSTS((R(4)+0x68ull), x0_, 4);
    x_XORPS(&x15_, x4_);
    XSTS((R(4)+0x58ull), x2_, 4);
    x2_ = x11_;
    XSTS((R(4)+0x4cull), x15_, 4);
    x14_ = x8_;
    x_SUBSS(&x2_, x5_);
    x8_ = XLD((R(1)+0x24ull), 4);
    x_XORPS(&x14_, x4_);
    x1_ = x13_;
    XSTS((R(4)+0x60ull), x14_, 4);
    x_XORPS(&x1_, x4_);
    x4_ = x3_;
    x3_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x4_, x8_);
    x11_ = x1_;
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = XLDS((R(4)+0x58ull), 4);
    x_SUBSS(&x3_, x7_);
    x_MULSS(&x11_, x2_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x10_, x2_);
    x0_ = x14_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x11_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x10_, x0_);
    rt_ucomi(&F, x11_.f[0], (x6_).f[0]);
    x_ADDSS(&x10_, x1_);
    if (CC_A(&F)) { goto L_1b5f437; }
    goto L_1b5f42d;
L_1b5f42d:
    rt_ucomi(&F, x10_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1b5f79c; }
    goto L_1b5f437;
L_1b5f437:
    x0_ = XLD((R(1)+0x18ull), 4);
    x1_ = XLDS((R(4)+0x58ull), 4);
    x4_ = XLD((R(8)), 4);
    x2_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x4_, x0_);
    x3_ = XLD((R(8)+0x8ull), 4);
    x15_ = XLDS((R(4)+0x50ull), 4);
    x14_ = XLDS((R(4)+0x64ull), 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = XLD((R(1)+0x1cull), 4);
    x_SUBSS(&x2_, x0_);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(1)+0x20ull), 4);
    x_SUBSS(&x3_, x0_);
    XSTS((R(4)+0x7cull), x0_, 4);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x15_, x2_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x15_, x0_);
    x_MULSS(&x14_, x2_);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x15_, x1_);
    x1_ = XLDS((R(4)+0x4cull), 4);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x14_, x0_);
    rt_ucomi(&F, x15_.f[0], (x6_).f[0]);
    x_ADDSS(&x14_, x1_);
    if (CC_B(&F)) { goto L_1b5f4f5; }
    goto L_1b5f4cf;
L_1b5f4cf:
    rt_ucomi(&F, x14_.f[0], (x15_).f[0]);
    if (CC_A(&F)) { goto L_1b5f4f5; }
    goto L_1b5f4d5;
L_1b5f4d5:
    x3_ = XLD((R(1)+0x18ull), 4);
    x4_ = XLD((R(1)+0x1cull), 4);
    x8_ = x3_;
    x10_ = XLD((R(1)+0x20ull), 4);
    x5_ = x4_;
    x7_ = x10_;
    goto L_1b5f79c;
L_1b5f4f5:
    x1_ = x14_;
    x0_ = x15_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    XSTS((R(4)+0x80ull), x1_, 4);
    if (CC_A(&F)) { goto L_1b5f559; }
    goto L_1b5f519;
L_1b5f519:
    rt_ucomi(&F, x11_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b5f559; }
    goto L_1b5f51f;
L_1b5f51f:
    rt_ucomi(&F, x15_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1b5f559; }
    goto L_1b5f525;
L_1b5f525:
    x1_ = XLDS((R(4)+0x50ull), 4);
    x0_ = x11_;
    x2_ = XLDS((R(4)+0x58ull), 4);
    x_SUBSS(&x0_, x15_);
    x_DIVSS(&x11_, x0_);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x2_, x11_);
    goto L_1b5f78f;
L_1b5f559:
    x4_ = XLD((R(8)), 4);
    x_SUBSS(&x4_, XLD((R(1)+0xcull), 4));
    x2_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(1)+0x10ull), 4));
    x0_ = XLDS((R(4)+0x68ull), 4);
    x1_ = XLDS((R(4)+0x58ull), 4);
    x13_ = XLDS((R(4)+0x50ull), 4);
    x3_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x3_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x13_, x2_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x13_, x0_);
    x0_ = XLDS((R(4)+0x64ull), 4);
    x_MULSS(&x0_, x2_);
    XSTS((R(4)+0x70ull), x0_, 4);
    x_ADDSS(&x13_, x1_);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x2_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x0_, x4_);
    x4_ = XLDS((R(4)+0x4cull), 4);
    x1_ = x4_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b5f608; }
    goto L_1b5f5dd;
L_1b5f5dd:
    rt_ucomi(&F, x13_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1b5f608; }
    goto L_1b5f5e3;
L_1b5f5e3:
    x1_ = XLD((R(1)+0x10ull), 4);
    x2_ = XLD((R(1)+0x14ull), 4);
    x5_ = x1_;
    x8_ = XLD((R(1)+0xcull), 4);
    x7_ = x2_;
    x13_ = XLDS((R(4)+0x150ull), 4);
    goto L_1b5f79c;
L_1b5f608:
    x3_ = x13_;
    x0_ = x2_;
    x_MULSS(&x3_, x10_);
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1b5f668; }
    goto L_1b5f622;
L_1b5f622:
    rt_ucomi(&F, x10_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b5f668; }
    goto L_1b5f628;
L_1b5f628:
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1b5f668; }
    goto L_1b5f62d;
L_1b5f62d:
    x1_ = XLDS((R(4)+0x64ull), 4);
    x0_ = x10_;
    x13_ = XLDS((R(4)+0x150ull), 4);
    x_SUBSS(&x0_, x2_);
    x_DIVSS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x4_, x10_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x7_, x4_);
    x_MULSS(&x1_, x10_);
    goto L_1b5f793;
L_1b5f668:
    x1_ = x2_;
    x0_ = x13_;
    x_MULSS(&x1_, x15_);
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1b5f6fd; }
    goto L_1b5f682;
L_1b5f682:
    x_SUBSS(&x14_, x15_);
    rt_ucomi(&F, x14_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b5f6fd; }
    goto L_1b5f68d;
L_1b5f68d:
    x_SUBSS(&x13_, x2_);
    rt_ucomi(&F, x13_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b5f6fd; }
    goto L_1b5f698;
L_1b5f698:
    x0_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x13_, x14_);
    x1_ = XLD((R(1)+0x10ull), 4);
    x7_ = x14_;
    x2_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x74ull), 4));
    x_SUBSS(&x1_, XLDS((R(4)+0x78ull), 4));
    x_SUBSS(&x2_, XLDS((R(4)+0x7cull), 4));
    x_DIVSS(&x7_, x13_);
    x13_ = XLDS((R(4)+0x150ull), 4);
    x8_ = x7_;
    x5_ = x7_;
    x_MULSS(&x8_, x0_);
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x8_, XLDS((R(4)+0x74ull), 4));
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x5_, XLDS((R(4)+0x78ull), 4));
    x_ADDSS(&x7_, XLDS((R(4)+0x7cull), 4));
    goto L_1b5f79c;
L_1b5f6fd:
    x4_ = XLDS((R(4)+0x64ull), 4);
    x_ADDSS(&x1_, x3_);
    x10_ = XLDS((R(4)+0x4cull), 4);
    x0_ = x9_;
    x2_ = XLDS((R(4)+0x50ull), 4);
    x11_ = XLDS((R(4)+0x58ull), 4);
    x13_ = XLDS((R(4)+0x150ull), 4);
    x_ADDSS(&x1_, XLDS((R(4)+0x80ull), 4));
    x_DIVSS(&x0_, x1_);
    x1_ = x0_;
    x_MULSS(&x0_, XLDS((R(4)+0x80ull), 4));
    x_MULSS(&x1_, x3_);
    x3_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x11_, x1_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x7_, x11_);
    x0_ = x8_;
    x8_ = x3_;
    x1_ = x5_;
    x5_ = x4_;
    x2_ = x7_;
    x7_ = x10_;
    goto L_1b5f78f;
L_1b5f78f:
    x_ADDSS(&x7_, x2_);
    goto L_1b5f793;
L_1b5f793:
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x5_, x1_);
    goto L_1b5f79c;
L_1b5f79c:
    x14_ = XLD((R(8)), 4);
    x15_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x8_, x14_);
    x10_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x5_, x15_);
    x_SUBSS(&x7_, x10_);
    x_MULSS(&x8_, x8_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x7_, x7_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x5_, x7_);
    rt_ucomi(&F, x5_.f[0], (XLDS((R(4)+0x5cull), 4)).f[0]);
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5f7d7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5f34b; }
    goto L_1b5f7dd;
L_1b5f7dd:
    x0_ = XLDS((R(4)+0x158ull), 4);
    R(10) = LDS64((R(4)+0x160ull));
    x3_ = x0_;
    x_MULSS(&x3_, XLD((R(2)), 4));
    x4_ = x0_;
    x_MULSS(&x4_, XLD((R(2)+0x4ull), 4));
    x5_ = x0_;
    x11_ = XLD((R(10)+0x4ull), 4);
    x8_ = XLD((R(10)), 4);
    x0_ = x11_;
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    x2_ = x8_;
    x7_ = XLD((R(10)+0x8ull), 4);
    x_MULSS(&x2_, x3_);
    x1_ = x7_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b5f84b; }
    goto L_1b5f83a;
L_1b5f83a:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x3_, x0_);
    x_XORPS(&x4_, x0_);
    x_XORPS(&x5_, x0_);
    goto L_1b5f84b;
L_1b5f84b:
    x0_ = x14_;
    x2_ = x13_;
    x_SUBSS(&x0_, x3_);
    x3_ = x11_;
    x_MULSS(&x3_, XLDS((R(4)+0x44ull), 4));
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = x15_;
    x_SUBSS(&x0_, x4_);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = x10_;
    x_SUBSS(&x0_, x5_);
    x5_ = x7_;
    x_MULSS(&x5_, XLDS((R(4)+0x40ull), 4));
    XSTS((R(4)+0x150ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, XLDS((R(4)+0x48ull), 4));
    x7_ = x8_;
    x_MULSS(&x7_, XLDS((R(4)+0x48ull), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLDS((R(4)+0x44ull), 4));
    x_SUBSS(&x5_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, XLDS((R(4)+0x40ull), 4));
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x2_, x5_);
    x0_ = XLDS((R(4)+0x140ull), 4);
    x_MULSS(&x0_, x3_);
    x1_ = x7_;
    x_MULSS(&x1_, XLDS((R(4)+0x54ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6e144ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1b5f8fa; }
    goto L_1b5f8ed;
L_1b5f8ed:
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1b601f5; }
    goto L_1b5f8fa;
L_1b5f8fa:
    x1_ = XLDS((R(4)+0x150ull), 4);
    x0_ = x9_;
    x10_ = XLD((R(1)), 4);
    x11_ = XLD((R(1)+0x8ull), 4);
    x_DIVSS(&x0_, x2_);
    x2_ = XLDS((R(4)+0x50ull), 4);
    x_SUBSS(&x1_, x11_);
    XSTS((R(4)+0x5cull), x0_, 4);
    x_SUBSS(&x2_, x12_);
    x0_ = XLDS((R(4)+0x4cull), 4);
    x_SUBSS(&x0_, x10_);
    XSTS((R(4)+0x150ull), x1_, 4);
    x_MULSS(&x1_, x7_);
    x4_ = x2_;
    x_MULSS(&x4_, x5_);
    x7_ = x8_;
    XSTS((R(4)+0x4cull), x0_, 4);
    x5_ = XLDS((R(4)+0x4cull), 4);
    x_MULSS(&x0_, x3_);
    x3_ = x2_;
    x_MULSS(&x3_, XLDS((R(4)+0x54ull), 4));
    x_ADDSS(&x4_, x0_);
    XSTS((R(4)+0x50ull), x2_, 4);
    x0_ = x13_;
    x_MULSS(&x13_, x5_);
    x_MULSS(&x0_, XLDS((R(4)+0x150ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = XLDS((R(4)+0x140ull), 4);
    x2_ = x1_;
    x_MULSS(&x1_, XLDS((R(4)+0x50ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0x150ull), 4));
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x4_, XLDS((R(4)+0x5cull), 4));
    x_SUBSS(&x13_, x1_);
    x1_ = XLD((R(10)+0x8ull), 4);
    x0_ = x5_;
    x_MULSS(&x0_, XLDS((R(4)+0x54ull), 4));
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x7_, x3_);
    x0_ = XLD((R(10)+0x4ull), 4);
    x_MULSS(&x1_, x13_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x5cull), 4);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x7_, x0_);
    if (CC_B(&F)) { goto L_1b5fa3c; }
    goto L_1b5f9ef;
L_1b5f9ef:
    rt_ucomi(&F, x4_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1b5fa3c; }
    goto L_1b5f9f5;
L_1b5f9f5:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b5fa45; }
    goto L_1b5f9fa;
L_1b5f9fa:
    rt_ucomi(&F, x7_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1b5fa3c; }
    goto L_1b5fa00;
L_1b5fa00:
    x_MULSS(&x2_, XLDS((R(4)+0x48ull), 4));
    x_MULSS(&x3_, XLDS((R(4)+0x40ull), 4));
    x_MULSS(&x13_, XLDS((R(4)+0x44ull), 4));
    x_ADDSS(&x2_, x3_);
    x_ADDSS(&x2_, x13_);
    x_MULSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b601f5; }
    goto L_1b5fa29;
L_1b5fa29:
    R(0) = LDS64((R(4)+0x168ull));
    XST((R(0)), x2_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b601f7;
L_1b5fa3c:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1b5fd48; }
    goto L_1b5fa45;
L_1b5fa45:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1b5fb8d; }
    goto L_1b5fa4e;
L_1b5fa4e:
    x_SUBSS(&x9_, x7_);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(1)+0x18ull), 4));
    x3_ = x4_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x3_, XLD((R(1)+0x1cull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_SUBSS(&x9_, x4_);
    x_MULSS(&x4_, XLD((R(1)+0x20ull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x7_, XLD((R(1)+0x14ull), 4));
    x5_ = x12_;
    x_SUBSS(&x5_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x1_, x3_);
    x13_ = x9_;
    x8_ = x9_;
    x_MULSS(&x13_, x10_);
    x_ADDSS(&x7_, x4_);
    x_MULSS(&x8_, x12_);
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x9_, x11_);
    x_ADDSS(&x8_, x1_);
    x4_ = x10_;
    x3_ = x11_;
    x_SUBSS(&x4_, XLD((R(1)+0xcull), 4));
    x_SUBSS(&x3_, XLD((R(1)+0x14ull), 4));
    x1_ = x13_;
    x_ADDSS(&x9_, x7_);
    x_SUBSS(&x1_, XLD((R(1)+0xcull), 4));
    x2_ = x8_;
    x_SUBSS(&x2_, XLD((R(1)+0x10ull), 4));
    x0_ = x9_;
    x_SUBSS(&x0_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x5_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x5_, x3_);
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_1b5fb23; }
    goto L_1b5fb19;
L_1b5fb19:
    R(0) = (uint32_t)(0x1ull);
    goto L_1b60017;
L_1b5fb23:
    x_SUBSS(&x12_, XLD((R(1)+0x1cull), 4));
    x_SUBSS(&x8_, XLD((R(1)+0x1cull), 4));
    x_SUBSS(&x10_, XLD((R(1)+0x18ull), 4));
    x_SUBSS(&x11_, XLD((R(1)+0x20ull), 4));
    x_SUBSS(&x13_, XLD((R(1)+0x18ull), 4));
    x_SUBSS(&x9_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x8_, x12_);
    x_MULSS(&x12_, x12_);
    x_MULSS(&x13_, x10_);
    x_MULSS(&x9_, x11_);
    x_MULSS(&x10_, x10_);
    x_ADDSS(&x8_, x13_);
    x_MULSS(&x11_, x11_);
    x_ADDSS(&x12_, x10_);
    x_ADDSS(&x8_, x9_);
    x_ADDSS(&x12_, x11_);
    rt_ucomi(&F, x8_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1b5fcd6; }
    goto L_1b5fb83;
L_1b5fb83:
    R(0) = (uint32_t)(0x2ull);
    goto L_1b60017;
L_1b5fb8d:
    rt_ucomi(&F, x4_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1b5fd3c; }
    goto L_1b5fb97;
L_1b5fb97:
    x5_ = XLD((R(1)+0x10ull), 4);
    x_SUBSS(&x9_, x7_);
    x2_ = x4_;
    x_SUBSS(&x5_, x12_);
    x_MULSS(&x2_, XLD((R(1)+0x18ull), 4));
    x3_ = x4_;
    R(2) = (uint32_t)(0x1ull);
    x_MULSS(&x3_, XLD((R(1)+0x1cull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_SUBSS(&x9_, x4_);
    x_MULSS(&x4_, XLD((R(1)+0x20ull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x7_, XLD((R(1)+0x14ull), 4));
    x13_ = x9_;
    x8_ = x9_;
    x_MULSS(&x13_, x10_);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x8_, x12_);
    x3_ = XLD((R(1)+0x14ull), 4);
    x_ADDSS(&x7_, x4_);
    x4_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x9_, x11_);
    x_SUBSS(&x4_, x10_);
    x_ADDSS(&x8_, x1_);
    x_SUBSS(&x3_, x11_);
    x1_ = x13_;
    x_ADDSS(&x9_, x7_);
    x_SUBSS(&x1_, x10_);
    x2_ = x8_;
    x_SUBSS(&x2_, x12_);
    x0_ = x9_;
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x0_, x11_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x5_, x3_);
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_1b5fc6f; }
    goto L_1b5fc68;
L_1b5fc68:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b60017;
L_1b5fc6f:
    x_SUBSS(&x8_, XLD((R(1)+0x28ull), 4));
    x1_ = XLD((R(1)+0xcull), 4);
    x_SUBSS(&x1_, XLD((R(1)+0x24ull), 4));
    x2_ = XLD((R(1)+0x10ull), 4);
    x_SUBSS(&x2_, XLD((R(1)+0x28ull), 4));
    x_SUBSS(&x13_, XLD((R(1)+0x24ull), 4));
    x0_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x2cull), 4));
    x_SUBSS(&x9_, XLD((R(1)+0x2cull), 4));
    x_MULSS(&x8_, x2_);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x9_, x0_);
    x_ADDSS(&x8_, x13_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x8_, x9_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x8_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1b60012; }
    goto L_1b5fcd6;
L_1b5fcd6:
    x3_ = XLDS((R(4)+0x158ull), 4);
    x2_ = XLDS(0x1f6e0e4ull, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = R(10);
    STS64((R(4)+0x30ull), 0x0ull);
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(4)+0x140ull);
    R(9) = (R(9)+R(1)*4);
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(11);
    XSTS((R(4)+0x20ull), x3_, 4);
    R(4) -= 8; STS64(R(4), 0x1b5fd18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a85340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b601f5; }
    goto L_1b5fd20;
L_1b5fd20:
    R(0) = LDS64((R(4)+0x168ull));
    x0_ = XLDS((R(4)+0x140ull), 4);
    XST((R(0)), x0_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b601f7;
L_1b5fd3c:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0x1ull);
    goto L_1b60017;
L_1b5fd48:
    rt_ucomi(&F, x7_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1b5ffff; }
    goto L_1b5fd52;
L_1b5fd52:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1b5fea2; }
    goto L_1b5fd5b;
L_1b5fd5b:
    x5_ = XLD((R(1)+0x1cull), 4);
    x_SUBSS(&x9_, x7_);
    x0_ = x4_;
    x_SUBSS(&x5_, x12_);
    x_MULSS(&x0_, XLD((R(1)+0x18ull), 4));
    x1_ = x4_;
    R(2) = (uint32_t)(0x2ull);
    x_MULSS(&x1_, XLD((R(1)+0x1cull), 4));
    x13_ = x7_;
    x_MULSS(&x13_, XLD((R(1)+0xcull), 4));
    x_SUBSS(&x9_, x4_);
    x_MULSS(&x4_, XLD((R(1)+0x20ull), 4));
    x8_ = x7_;
    x_MULSS(&x8_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x7_, XLD((R(1)+0x14ull), 4));
    x2_ = x9_;
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x7_, x4_);
    x3_ = x9_;
    x_MULSS(&x9_, x11_);
    x4_ = XLD((R(1)+0x18ull), 4);
    x_ADDSS(&x13_, x2_);
    x_MULSS(&x3_, x12_);
    x_SUBSS(&x4_, x10_);
    x_ADDSS(&x7_, x9_);
    x_ADDSS(&x8_, x3_);
    x1_ = x13_;
    x3_ = XLD((R(1)+0x20ull), 4);
    x_SUBSS(&x1_, x10_);
    x_SUBSS(&x3_, x11_);
    x0_ = x7_;
    x_SUBSS(&x0_, x11_);
    x2_ = x8_;
    x_SUBSS(&x2_, x12_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x5_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x5_, x3_);
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_1b5fe38; }
    goto L_1b5fe31;
L_1b5fe31:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b60017;
L_1b5fe38:
    x_SUBSS(&x8_, XLD((R(1)+0x28ull), 4));
    x1_ = XLD((R(1)+0x18ull), 4);
    x_SUBSS(&x1_, XLD((R(1)+0x24ull), 4));
    x2_ = XLD((R(1)+0x1cull), 4);
    x_SUBSS(&x2_, XLD((R(1)+0x28ull), 4));
    x_SUBSS(&x13_, XLD((R(1)+0x24ull), 4));
    x0_ = XLD((R(1)+0x20ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x2cull), 4));
    x_SUBSS(&x7_, XLD((R(1)+0x2cull), 4));
    x_MULSS(&x8_, x2_);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x8_, x13_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x8_, x7_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x8_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5fe97ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5fcd6; }
    goto L_1b5fe9d;
L_1b5fe9d:
    goto L_1b60012;
L_1b5fea2:
    rt_ucomi(&F, x4_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1b5fff8; }
    goto L_1b5feac;
L_1b5feac:
    x5_ = XLD((R(1)+0x28ull), 4);
    x_SUBSS(&x9_, x7_);
    x_SUBSS(&x5_, XLD((R(1)+0x10ull), 4));
    x0_ = x4_;
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0x18ull), 4));
    x8_ = x7_;
    R(2) = (uint32_t)(0x3ull);
    x_MULSS(&x1_, XLD((R(1)+0x1cull), 4));
    x_SUBSS(&x9_, x4_);
    x_MULSS(&x4_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x8_, XLD((R(1)+0x10ull), 4));
    x2_ = x9_;
    x3_ = x9_;
    x_MULSS(&x2_, x10_);
    x10_ = x7_;
    x_MULSS(&x10_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x7_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x7_, x4_);
    x_MULSS(&x9_, x11_);
    x4_ = XLD((R(1)+0x24ull), 4);
    x_ADDSS(&x8_, x3_);
    x_SUBSS(&x4_, XLD((R(1)+0xcull), 4));
    x3_ = XLD((R(1)+0x2cull), 4);
    x_ADDSS(&x10_, x2_);
    x_SUBSS(&x3_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x7_, x9_);
    x2_ = x8_;
    x_SUBSS(&x2_, XLD((R(1)+0x10ull), 4));
    x1_ = x10_;
    x_SUBSS(&x1_, XLD((R(1)+0xcull), 4));
    x0_ = x7_;
    x_SUBSS(&x0_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x2_, x5_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x5_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x5_, x3_);
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_1b5ff8c; }
    goto L_1b5ff82;
L_1b5ff82:
    R(0) = (uint32_t)(0x1ull);
    goto L_1b60017;
L_1b5ff8c:
    x_SUBSS(&x8_, XLD((R(1)+0x1cull), 4));
    x1_ = XLD((R(1)+0x24ull), 4);
    x_SUBSS(&x1_, XLD((R(1)+0x18ull), 4));
    x2_ = XLD((R(1)+0x28ull), 4);
    x_SUBSS(&x2_, XLD((R(1)+0x1cull), 4));
    x_SUBSS(&x10_, XLD((R(1)+0x18ull), 4));
    x0_ = XLD((R(1)+0x2cull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x20ull), 4));
    x_SUBSS(&x7_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x8_, x2_);
    x_MULSS(&x10_, x1_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x8_, x10_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x8_, x7_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x8_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5ffebull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5fcd6; }
    goto L_1b5fff1;
L_1b5fff1:
    R(0) = (uint32_t)(0x2ull);
    goto L_1b60017;
L_1b5fff8:
    R(2) = (uint32_t)(0x2ull);
    goto L_1b60012;
L_1b5ffff:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1b6000d; }
    goto L_1b60004;
L_1b60004:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0x2ull);
    goto L_1b60017;
L_1b6000d:
    R(2) = (uint32_t)(0x1ull);
    goto L_1b60012;
L_1b60012:
    R(0) = (uint32_t)(0x3ull);
    goto L_1b60017;
L_1b60017:
    x10_ = XLD((R(11)+0x8ull), 4);
    R(1) = (R(0)+R(0)*2);
    x7_ = XLD((R(9)+R(1)*4), 4);
    R(8) = (R(9)+R(1)*4);
    x8_ = XLD((R(8)+0x4ull), 4);
    x4_ = x14_;
    x9_ = XLD((R(8)+0x8ull), 4);
    x3_ = x15_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x5_ = x10_;
    R(1) = (R(0)+R(0)*2);
    x_SUBSS(&x4_, XLD((R(9)+R(1)*4), 4));
    x_SUBSS(&x3_, XLD((R(9)+R(1)*4+0x4ull), 4));
    x_SUBSS(&x7_, XLD((R(9)+R(1)*4), 4));
    x_SUBSS(&x8_, XLD((R(9)+R(1)*4+0x4ull), 4));
    x_SUBSS(&x5_, XLD((R(9)+R(1)*4+0x8ull), 4));
    x_SUBSS(&x9_, XLD((R(9)+R(1)*4+0x8ull), 4));
    R(0) = (R(9)+R(1)*4);
    x2_ = x3_;
    x0_ = x4_;
    x_MULSS(&x2_, x8_);
    x_MULSS(&x0_, x7_);
    x1_ = x5_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1b600ea; }
    goto L_1b60099;
L_1b60099:
    x10_ = x8_;
    x0_ = x7_;
    x_MULSS(&x10_, x8_);
    x1_ = x9_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x10_, x1_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1b600d5; }
    goto L_1b600c2;
L_1b600c2:
    x_DIVSS(&x2_, x10_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x8_, x2_);
    x_MULSS(&x9_, x2_);
    goto L_1b600d5;
L_1b600d5:
    x10_ = XLDS((R(4)+0x6cull), 4);
    x_SUBSS(&x5_, x9_);
    x_SUBSS(&x3_, x8_);
    x_SUBSS(&x4_, x7_);
    goto L_1b600ea;
L_1b600ea:
    x_MULSS(&x3_, x3_);
    x_XORPS(&x7_, x7_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x3_, x5_);
    x_SQRTSS(&x7_, x3_);
    x3_ = XLDS((R(4)+0x158ull), 4);
    x_SUBSS(&x7_, x3_);
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1b6012d; }
    goto L_1b60117;
L_1b60117:
    R(0) = LDS64((R(4)+0x168ull));
    x0_ = x6_;
    XST((R(0)), x0_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b601f7;
L_1b6012d:
    rt_ucomi(&F, x7_.f[0], (XLDS(0x1f6dedcull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1b60140; }
    goto L_1b60136;
L_1b60136:
    x_ADDSS(&x7_, XLDS(0x1d398e8ull, 4));
    goto L_1b60143;
L_1b60140:
    x7_ = x6_;
    goto L_1b60143;
L_1b60143:
    x0_ = XLD((R(10)), 4);
    R(1) = (R(4)+0x150ull);
    x1_ = XLD((R(10)+0x4ull), 4);
    R(9) = R(8);
    x2_ = XLD((R(10)+0x8ull), 4);
    R(8) = R(0);
    STS64((R(4)+0x28ull), R(1));
    R(2) = R(10);
    x_MULSS(&x0_, x7_);
    R(1) = (R(4)+0x84ull);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x14_, x0_);
    x_ADDSS(&x15_, x1_);
    XSTS((R(4)+0x20ull), x3_, 4);
    x_ADDSS(&x10_, x2_);
    XSTS((R(4)+0x84ull), x14_, 4);
    XSTS((R(4)+0x88ull), x15_, 4);
    XSTS((R(4)+0x8cull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0x1b601b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a84ac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b601f5; }
    goto L_1b601ba;
L_1b601ba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b601ca; }
    goto L_1b601bf;
L_1b601bf:
    x0_ = XLDS((R(4)+0x150ull), 4);
    goto L_1b601dc;
L_1b601ca:
    x0_ = XLDS((R(4)+0x154ull), 4);
    x_MINSS(&x0_, XLDS((R(4)+0x150ull), 4));
    goto L_1b601dc;
L_1b601dc:
    x_ADDSS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b601f5; }
    goto L_1b601e5;
L_1b601e5:
    R(0) = LDS64((R(4)+0x168ull));
    XST((R(0)), x0_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b601f7;
L_1b601f5:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b601f7;
L_1b601f7:
    R(11) = (R(4)+0x138ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
