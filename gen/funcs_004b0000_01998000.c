#define LIFTED 1
#include "rt.h"
void F_18901a0(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_1930540(CPU* __restrict);
void F_1939230(CPU* __restrict);
void F_19942b0(CPU* __restrict);
void F_1994720(CPU* __restrict);
void F_1996990(CPU* __restrict);
void F_1997a00(CPU* __restrict);
void F_1997ac0(CPU* __restrict);
void F_1998c40(CPU* __restrict);
void F_1998cc0(CPU* __restrict);
void F_1999250(CPU* __restrict);
void F_19992e0(CPU* __restrict);
void F_1999360(CPU* __restrict);
void F_1999400(CPU* __restrict);
void F_19994a0(CPU* __restrict);
void F_1999540(CPU* __restrict);
void F_19995e0(CPU* __restrict);
void F_1999680(CPU* __restrict);
void F_1999720(CPU* __restrict);
void F_19997c0(CPU* __restrict);
void F_19998f0(CPU* __restrict);
void F_1999bf0(CPU* __restrict);
void F_199a020(CPU* __restrict);
void F_199a030(CPU* __restrict);
void F_199a750(CPU* __restrict);
void F_199be50(CPU* __restrict);
void F_199c5d0(CPU* __restrict);
void F_199c8a0(CPU* __restrict);
void F_199ccf0(CPU* __restrict);
void F_199cf20(CPU* __restrict);
void F_199d2e0(CPU* __restrict);
void F_199d870(CPU* __restrict);
void F_199dd00(CPU* __restrict);
void F_199ef70(CPU* __restrict);
void F_199f460(CPU* __restrict);
void F_199f550(CPU* __restrict);
void F_199fda0(CPU* __restrict);
void F_199fe10(CPU* __restrict);
void F_19a69f0(CPU* __restrict);
void F_19a6ad0(CPU* __restrict);
void F_19a6bd0(CPU* __restrict);
void F_19a7130(CPU* __restrict);
void F_19a7740(CPU* __restrict);
void F_19a7b40(CPU* __restrict);
void F_19a7d60(CPU* __restrict);
void F_19a81b0(CPU* __restrict);
void F_19b6250(CPU* __restrict);
void F_19b8cd0(CPU* __restrict);
void F_19bd030(CPU* __restrict);
void F_19ca3a0(CPU* __restrict);
void F_19d0750(CPU* __restrict);
void F_19d2670(CPU* __restrict);
void F_1a100b0(CPU* __restrict);
void F_1a49a70(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb8e64(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_b67010(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_1998c40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1998c40:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x2020ull);
    R(4) -= 8; STS64(R(4), 0x1998c50ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(8);
    R(7) = R(2);
    R(2) = R(0);
    R(8) = (R(4)+0x20ull);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1998c69ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_1998cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = LD16((R(3))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1998ca0; }
    goto L_1998c72;
L_1998c72:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(0)+R(7)), 16);
    x1_ = XLD((R(0)+R(7)+0x10ull), 16);
    x_SUBPS(&x0_, XLD((R(4)+R(0)+0x20ull), 16));
    x_SUBPS(&x1_, XLD((R(4)+R(0)+0x30ull), 16));
    XST((R(0)+R(7)), x0_, 16);
    XST((R(0)+R(7)+0x10ull), x1_, 16);
    R(0) = (uint32_t)(LD16((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1998c9eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1998c72; }
    goto L_1998ca0;
L_1998ca0:
    R(3) = LDS64((R(4)+0x2030ull));
    { uint64_t a_ = R(4), b_ = 0x2020ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1998cc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1998cc0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LD16((R(1)+0x28ull)));
    R(7) = R(8);
    R(8) = (uint32_t)(LD16((R(1))));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(5) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(1) = R(7);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(4) -= 8; STS64(R(4), 0x1998d10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD16((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1998ea7; }
    goto L_1998d1c;
L_1998d1c:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_XORPS(&x8_, x8_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(9) = (R(6)+0x50ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(10) = (uint32_t)((R(1)+0xffffffffffffffffull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x130ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1998d50;
L_1998d50:
    x2_ = XLD((R(8)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = R(0), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(8)+0xffffffffffffffe0ull), 16);
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD8((R(9)+0xffffffffffffffffull)));
    { uint64_t a_ = R(9), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(0)+0x10ull), 16);
    x_MULPS(&x0_, x2_);
    x7_ = x0_;
    x_SHUFPS(&x7_, x0_, 78);
    x_ADDPS(&x7_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 78);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x0_, x2_);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(0)+0xffffffffffffffe0ull), 16);
    x_MULPS(&x0_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(0)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x0_, x2_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0xffffffffffffffc0ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x6_;
    x_SHUFPS(&x2_, x6_, 177);
    x_ADDPS(&x2_, x6_);
    x6_ = XLD((R(2)), 16);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 177);
    x_ADDPS(&x1_, x5_);
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 177);
    x_ADDPS(&x0_, x7_);
    memcpy(&x4_, &x1_, 4);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x4_, x0_, 65);
    x_SUBPS(&x6_, x4_);
    XST((R(2)), x6_, 16);
    x4_ = x6_;
    x5_ = XLD((R(0)+0xffffffffffffff80ull), 16);
    x2_ = x6_;
    x0_ = XLD((R(0)+0xffffffffffffffa0ull), 16);
    x1_ = XLD((R(0)+0xffffffffffffff60ull), 16);
    x3_ = XLD((R(0)+0xffffffffffffff90ull), 16);
    x_SHUFPS(&x2_, x6_, 85);
    x_SHUFPS(&x4_, x6_, 170);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x6_, x6_, 0);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x3_, x2_);
    x0_ = XLD((R(0)+0xffffffffffffffb0ull), 16);
    x_ADDPS(&x5_, x1_);
    x1_ = XLD((R(0)+0xffffffffffffff70ull), 16);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_MULPS(&x0_, x4_);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(1)+R(7)+0x10ull), 16);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(1)+R(7)), 16);
    x_SUBPS(&x1_, x5_);
    x_SUBPS(&x0_, x3_);
    XST((R(1)+R(7)), x1_, 16);
    XST((R(1)+R(7)+0x10ull), x0_, 16);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1998ea1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1998d50; }
    goto L_1998ea7;
L_1998ea7:
    x7_ = XLD((R(7)+0x10ull), 16);
    x_XORPS(&x12_, x12_);
    x1_ = XLD((R(7)), 16);
    x2_ = x7_;
    x9_ = XLD((R(3)+0x30ull), 16);
    x5_ = x1_;
    x6_ = XLD((R(3)+0x40ull), 16);
    x0_ = x1_;
    x8_ = XLD((R(3)+0x50ull), 16);
    R(8) = (uint32_t)(0x1ull);
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(3)), 16));
    x_SHUFPS(&x5_, x1_, 85);
    x_MULPS(&x5_, XLD((R(3)+0x10ull), 16));
    x_MULPS(&x9_, x1_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x8_, x1_);
    x_ADDPS(&x5_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    x0_ = x7_;
    x_MULPS(&x1_, XLD((R(3)+0x20ull), 16));
    x4_ = x9_;
    x_SHUFPS(&x0_, x7_, 0);
    x3_ = x8_;
    x_MULPS(&x0_, XLD((R(3)+0x30ull), 16));
    x_ADDPS(&x5_, x1_);
    x_SHUFPS(&x2_, x7_, 85);
    x_MULPS(&x2_, XLD((R(3)+0x40ull), 16));
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 170);
    x_MULPS(&x1_, XLD((R(3)+0x50ull), 16));
    x_ADDPS(&x2_, x0_);
    x_UNPCKLPS(&x3_, x12_);
    x0_ = x7_;
    x_UNPCKLPS(&x4_, x6_);
    x_SHUFPS(&x0_, x7_, 0);
    x_MULPS(&x0_, XLD((R(3)+0x60ull), 16));
    x_ADDPS(&x2_, x1_);
    x_UNPCKHPS(&x9_, x6_);
    x1_ = x7_;
    x_UNPCKHPS(&x8_, x12_);
    x_SHUFPS(&x1_, x7_, 85);
    x_MULPS(&x1_, XLD((R(3)+0x70ull), 16));
    x_SHUFPS(&x7_, x7_, 170);
    x_ADDPS(&x5_, x2_);
    x_MULPS(&x7_, XLD((R(3)+0x80ull), 16));
    x_ADDPS(&x1_, x0_);
    x9_.q[1] = x8_.q[0];
    x0_ = x4_;
    x0_.q[1] = x3_.q[0];
    XST((R(7)), x5_, 16);
    x3_.q[0] = x4_.q[1];
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x1_, x7_);
    x_ADDPS(&x0_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(7)+0x10ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = LD16((R(6))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1999217; }
    goto L_1998f84;
L_1998f84:
    XSTS((R(4)+0x40ull), x10_, 16);
    XSTS((R(4)+0x30ull), x11_, 16);
    goto L_1998f90;
L_1998f90:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(6)+R(1)+0x50ull)));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = XLD((R(0)+R(7)+0x10ull), 16);
    x1_ = XLD((R(0)+R(7)), 16);
    x0_ = XLD((R(2)+0xe0ull), 16);
    x_MULPS(&x0_, x2_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x8_ = x0_;
    x5_ = XLD((R(5)+R(0)*8), 16);
    x_SHUFPS(&x8_, x0_, 78);
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(2)+0xd0ull), 16);
    x_MULPS(&x0_, x1_);
    x7_ = x0_;
    x_SHUFPS(&x7_, x0_, 78);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(2)+0xc0ull), 16);
    x_MULPS(&x0_, x2_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(2)+0xb0ull), 16);
    x_MULPS(&x0_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(2)+0xa0ull), 16);
    x_MULPS(&x0_, x2_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(2)+0x90ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x7_;
    x_SHUFPS(&x2_, x7_, 177);
    x_ADDPS(&x2_, x7_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x_ADDPS(&x6_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    x3_ = x5_;
    x_SHUFPS(&x3_, x5_, 85);
    x_MULPS(&x3_, XLD((R(2)+0x160ull), 16));
    x_ADDPS(&x6_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 177);
    x_ADDPS(&x0_, x8_);
    memcpy(&x6_, &x1_, 4);
    x_ADDPS(&x2_, x0_);
    x0_ = x12_;
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x6_, x0_, 65);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, XLD((R(2)+0x150ull), 16));
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, XLD((R(2)+0x170ull), 16));
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x5_);
    x_SUBPS(&x3_, x6_);
    x2_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x2_, x3_, 170);
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 0);
    x11_ = XLD((R(2)+0x110ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x0_ = XLD((R(2)+0x130ull), 16);
    x10_ = XLD((R(2)+0x120ull), 16);
    x6_ = XLD((R(2)+0x40ull), 16);
    x7_ = XLD((R(2)+0x50ull), 16);
    x_MULPS(&x0_, x2_);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_MULPS(&x11_, x1_);
    x_MULPS(&x10_, x1_);
    x5_ = XLD((R(1)+R(7)+0x10ull), 16);
    x1_ = XLD((R(2)+0x100ull), 16);
    x_ADDPS(&x11_, x0_);
    x_MULPS(&x1_, x3_);
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(2)+0xf0ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = XLD((R(2)+0x140ull), 16);
    x_MULPS(&x0_, x2_);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 85);
    x_MULPS(&x2_, XLD((R(2)+0x40ull), 16));
    x_ADDPS(&x10_, x0_);
    x_ADDPS(&x10_, x1_);
    x1_ = XLD((R(1)+R(7)), 16);
    x_MULPS(&x6_, x1_);
    x8_ = x1_;
    x_SHUFPS(&x8_, x1_, 85);
    x0_ = x1_;
    x_MULPS(&x8_, XLD((R(2)+0x10ull), 16));
    x9_ = x1_;
    x_MULPS(&x9_, XLD((R(2)+0x30ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(2)), 16));
    x_MULPS(&x7_, x1_);
    x4_ = x9_;
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(2)+0x20ull), 16));
    x_ADDPS(&x8_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x4_, x6_);
    x_SHUFPS(&x0_, x5_, 0);
    x3_ = x7_;
    x_MULPS(&x0_, XLD((R(2)+0x30ull), 16));
    x_ADDPS(&x8_, x1_);
    x_UNPCKLPS(&x3_, x12_);
    x1_ = x5_;
    x_UNPCKHPS(&x9_, x6_);
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x1_, XLD((R(2)+0x50ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_UNPCKHPS(&x7_, x12_);
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, XLD((R(2)+0x60ull), 16));
    x_ADDPS(&x2_, x1_);
    x9_.q[1] = x7_.q[0];
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 85);
    x_MULPS(&x1_, XLD((R(2)+0x70ull), 16));
    x_SHUFPS(&x5_, x5_, 170);
    x_ADDPS(&x8_, x2_);
    x_MULPS(&x5_, XLD((R(2)+0x80ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x0_.q[1] = x3_.q[0];
    x3_.q[0] = x4_.q[1];
    x_SUBPS(&x8_, x11_);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x1_, x5_);
    XST((R(1)+R(7)), x8_, 16);
    x_ADDPS(&x0_, x9_);
    x_ADDPS(&x1_, x0_);
    x_SUBPS(&x1_, x10_);
    XST((R(1)+R(7)+0x10ull), x1_, 16);
    R(0) = (uint32_t)(LD16((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1999205ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1998f90; }
    goto L_199920b;
L_199920b:
    x11_ = XLDS((R(4)+0x30ull), 16);
    x10_ = XLDS((R(4)+0x40ull), 16);
    goto L_1999217;
L_1999217:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1999250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1999250:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x199f460ull;
    ST64(0x2103b08ull, R(0));
    R(0) = 0x19b1b50ull;
    ST64(0x2103b18ull, R(0));
    ST64(0x2103b28ull, R(0));
    R(0) = 0x19a9be0ull;
    ST64(0x2103b38ull, R(0));
    R(0) = 0x19a9d20ull;
    ST64(0x2103b48ull, R(0));
    R(0) = 0x19a90e0ull;
    ST64(0x2103b58ull, R(0));
    R(0) = 0x19a1aa0ull;
    ST64(0x2103b68ull, R(0));
    R(0) = 0x199fda0ull;
    ST64(0x2103b78ull, R(0));
    R(0) = 0x1a449f0ull;
    ST64(0x2103b88ull, R(0));
    R(4) -= 8; STS64(R(4), 0x19992d0ull); c->r[0] = r0_; c->r[4] = r4_; F_1a49a70(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[4] = r4_; TAIL F_1a100b0(c); return;
}

void F_19992e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19992e0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x20ull), x0_, 16);
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x30ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(2) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1999325; }
    goto L_199930e;
L_199930e:
    R(2) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1999318ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; F_19a6ad0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8((R(3)+0xa8ull), 0x1ull);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1999325:
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_1999342; }
    goto L_1999331;
L_1999331:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)), R(2));
    ST64((R(0)+0x8ull), R(2));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x18ull), R(2));
    goto L_1999342;
L_1999342:
    { uint64_t a_ = LD32((R(1)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x8ull), r_);
    }
    ST8((R(3)+0xa8ull), 0x1ull);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1999360(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1999360:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19993e5; }
    goto L_199937d;
L_199937d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1999387ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x199938full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1999399ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19993a6; }
    goto L_199939d;
L_199939d:
    R(0) = 0x1d27440ull;
    goto L_19993b9;
L_19993a6:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fae68ull;
    R(4) -= 8; STS64(R(4), 0x19993b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_19993b9;
L_19993b9:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x19993d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_19993e5:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1999400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1999400:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1999485; }
    goto L_199941d;
L_199941d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1999427ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x199942full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1999439ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1999446; }
    goto L_199943d;
L_199943d:
    R(0) = 0x1d27440ull;
    goto L_1999459;
L_1999446:
    R(2) = 0x213ea30ull;
    R(1) = 0x20faee8ull;
    R(4) -= 8; STS64(R(4), 0x1999459ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1999459;
L_1999459:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1999470ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1999485:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_19994a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_19994a0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1999525; }
    goto L_19994bd;
L_19994bd:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x19994c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x19994cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x19994d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19994e6; }
    goto L_19994dd;
L_19994dd:
    R(0) = 0x1d27440ull;
    goto L_19994f9;
L_19994e6:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fafa8ull;
    R(4) -= 8; STS64(R(4), 0x19994f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_19994f9;
L_19994f9:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1999510ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1999525:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1999540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1999540:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19995c5; }
    goto L_199955d;
L_199955d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1999567ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x199956full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1999579ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1999586; }
    goto L_199957d;
L_199957d:
    R(0) = 0x1d27440ull;
    goto L_1999599;
L_1999586:
    R(2) = 0x213ea30ull;
    R(1) = 0x20faeb0ull;
    R(4) -= 8; STS64(R(4), 0x1999599ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1999599;
L_1999599:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x19995b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_19995c5:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_19995e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_19995e0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1999665; }
    goto L_19995fd;
L_19995fd:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1999607ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x199960full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1999619ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1999626; }
    goto L_199961d;
L_199961d:
    R(0) = 0x1d27440ull;
    goto L_1999639;
L_1999626:
    R(2) = 0x213ea30ull;
    R(1) = 0x20faf50ull;
    R(4) -= 8; STS64(R(4), 0x1999639ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1999639;
L_1999639:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1999650ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1999665:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1999680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1999680:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1999705; }
    goto L_199969d;
L_199969d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x19996a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x19996afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x19996b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19996c6; }
    goto L_19996bd;
L_19996bd:
    R(0) = 0x1d27440ull;
    goto L_19996d9;
L_19996c6:
    R(2) = 0x213ea30ull;
    R(1) = 0x20faf80ull;
    R(4) -= 8; STS64(R(4), 0x19996d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_19996d9;
L_19996d9:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x19996f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1999705:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1999720(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1999720:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19997a5; }
    goto L_199973d;
L_199973d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1999747ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x199974full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1999759ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1999766; }
    goto L_199975d;
L_199975d:
    R(0) = 0x1d27440ull;
    goto L_1999779;
L_1999766:
    R(2) = 0x213ea30ull;
    R(1) = 0x20faf20ull;
    R(4) -= 8; STS64(R(4), 0x1999779ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1999779;
L_1999779:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1999790ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_19997a5:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_19997c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_19997c0:
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1999809; }
    goto L_19997dd;
L_19997dd:
    R(8) = (uint32_t)((R(2)+0xfull));
    R(2) = (uint32_t)(LD32((R(1)+0x8000ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x8000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1999809; }
    goto L_19997f7;
L_19997f7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(1)+0x8000ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { goto L_19998dd; }
    goto L_1999809;
L_1999809:
    R(1) = (uint32_t)(LD32((R(7)+0x20ull)));
    STS64((R(4)+0x40ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(7)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1999832; }
    goto L_1999816;
L_1999816:
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x10ull));
    R(2) = LD64((R(0)+R(1)*8));
    ST64((R(7)+0x8ull), R(2));
    ST32((R(2)+0x8000ull), (uint64_t)(uint32_t)R(3));
    goto L_19998ac;
L_1999832:
    R(4) -= 8; STS64(R(4), 0x1999837ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d37c60ull;
    STS32((R(4)+0x20ull), 0x5eeull);
    R(8) = 0x1d26c78ull;
    R(2) = (uint32_t)(0x8004ull);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x199985cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199986b; }
    goto L_1999863;
L_1999863:
    ST32((R(0)+0x8000ull), (uint64_t)(uint32_t)R(3));
    goto L_199986e;
L_199986b:
    R(0) = R(3);
    goto L_199986e;
L_199986e:
    ST64((R(7)+0x8ull), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_199988f; }
    goto L_1999880;
L_1999880:
    R(2) = (R(7)+0x8ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x199988dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_19a69f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_19998a6;
L_199988f:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19998a3; }
    goto L_199989c;
L_199989c:
    R(0) = LD64((R(7)+0x8ull));
    ST64((R(2)), R(0));
    goto L_19998a3;
L_19998a3:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_19998a6;
L_19998a6:
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_19998ac;
L_19998ac:
    R(1) = LD64((R(7)+0x8ull));
    R(8) = (uint32_t)((R(5)+0xfull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(1)+0x8000ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x8000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19998d5; }
    goto L_19998ca;
L_19998ca:
    R(3) = (R(1)+R(2));
    ST32((R(1)+0x8000ull), (uint64_t)(uint32_t)R(8));
    goto L_19998d5;
L_19998d5:
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x40ull));
    goto L_19998dd;
L_19998dd:
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_19998f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_19998f0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x378ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = R(2);
    ST64((R(0)+0x10ull), R(6));
    R(7) = R(1);
    R(6) = LDS64((R(4)+0xf8ull));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST64((R(0)+0x20ull), R(14));
    R(0) = R(9);
    R(14) = R(8);
    { uint64_t a_ = LD8((R(6))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199993d; }
    goto L_199992a;
L_199992a:
    R(9) = LD64((R(8)+0x18ull));
    R(8) = R(0);
    R(4) -= 8; STS64(R(4), 0x1999936ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_19b8cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7)+0x378ull)), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(7)+0x378ull), r_);
    }
    goto L_199993d;
L_199993d:
    { uint64_t a_ = LD8((R(6))), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1999960; }
    goto L_1999942;
L_1999942:
    R(9) = LD64((R(14)+0x20ull));
    R(2) = R(5);
    R(8) = LDS64((R(4)+0xe0ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1999959ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_19b8cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7)+0x378ull)), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(7)+0x378ull), r_);
    }
    goto L_1999960;
L_1999960:
    R(0) = (uint32_t)(LD8((R(6))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1999b5e; }
    goto L_199996b;
L_199996b:
    STS64((R(4)+0xd0ull), R(13));
    R(13) = LD64((R(7)+0x260ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1999b1e; }
    goto L_1999982;
L_1999982:
    R(1) = LD64((R(14)+0x50ull));
    R(2) = (R(4)+0x20ull);
    STS64((R(4)+0xc0ull), R(3));
    R(3) = LD64((R(13)+0x40ull));
    XSTS((R(4)+0x90ull), x6_, 16);
    R(8) = (R(3)+0x20ull);
    x4_ = XLD((R(1)+0xcull), 4);
    x2_ = XLD((R(1)+0x4ull), 4);
    x5_ = XLD((R(1)+0x8ull), 4);
    x0_ = x2_;
    XSTS((R(4)+0x80ull), x7_, 16);
    x1_ = x5_;
    x7_ = XLD((R(8)+0x14ull), 4);
    x6_ = x5_;
    XSTS((R(4)+0x70ull), x8_, 16);
    x_ADDSS(&x7_, x7_);
    XSTS((R(4)+0x60ull), x9_, 16);
    x8_ = x4_;
    x9_ = XLD((R(8)+0x18ull), 4);
    x_MULSS(&x8_, x4_);
    x_ADDSS(&x9_, x9_);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x9_);
    XSTS((R(4)+0x50ull), x10_, 16);
    x10_ = XLD((R(8)+0x10ull), 4);
    XSTS((R(4)+0x40ull), x11_, 16);
    x_ADDSS(&x10_, x10_);
    XSTS((R(4)+0x30ull), x12_, 16);
    x11_ = x2_;
    x12_ = XLD((R(1)), 4);
    x3_ = x12_;
    x_MULSS(&x11_, x9_);
    x_MULSS(&x6_, x10_);
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x11_, x0_);
    x0_ = x8_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x10_);
    x1_ = x12_;
    x_MULSS(&x11_, x4_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x5_, x3_);
    x0_ = x12_;
    x_MULSS(&x12_, x7_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x11_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x12_, x2_);
    x0_ = x8_;
    x_MULSS(&x8_, x9_);
    x_ADDSS(&x11_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x6_, x4_);
    x_MULSS(&x12_, x4_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x12_, x8_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x12_, x5_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x12_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x6_, XLD((R(1)+0x14ull), 4));
    R(4) -= 8; STS64(R(4), 0x1999ad1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x0_ = XLD((R(0)), 16);
    x7_ = XLDS((R(4)+0x80ull), 16);
    XST((R(3)), x0_, 16);
    XST((R(3)+0x10ull), x11_, 4);
    x11_ = XLDS((R(4)+0x40ull), 16);
    XST((R(3)+0x14ull), x6_, 4);
    x6_ = XLDS((R(4)+0x90ull), 16);
    XST((R(3)+0x18ull), x12_, 4);
    x12_ = XLDS((R(4)+0x30ull), 16);
    R(3) = LDS64((R(4)+0xc0ull));
    goto L_1999b1e;
L_1999b1e:
    { uint64_t a_ = LD8((R(6))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1999b4f; }
    goto L_1999b23;
L_1999b23:
    R(2) = LD64((R(14)+0x50ull));
    R(1) = LD64((R(13)+0x40ull));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(1)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x2cull)));
    ST32((R(1)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x30ull)));
    ST32((R(1)+0x58ull), (uint64_t)(uint32_t)R(0));
    goto L_1999b4f;
L_1999b4f:
    { uint64_t a_ = LD32((R(7)+0x378ull)), b_ = 0x20ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(7)+0x378ull), r_);
    }
    R(13) = LDS64((R(4)+0xd0ull));
    goto L_1999b5e;
L_1999b5e:
    { uint64_t a_ = LD8((R(6))), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1999b81; }
    goto L_1999b63;
L_1999b63:
    R(9) = LD64((R(14)+0x28ull));
    R(2) = R(5);
    R(8) = LDS64((R(4)+0xe8ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1999b7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_19b8cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7)+0x378ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(7)+0x378ull), r_);
    }
    goto L_1999b81;
L_1999b81:
    { uint64_t a_ = LD8((R(6))), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1999ba4; }
    goto L_1999b86;
L_1999b86:
    R(9) = LD64((R(14)+0x30ull));
    R(2) = R(5);
    R(8) = LDS64((R(4)+0xf0ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1999b9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_19b8cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7)+0x378ull)), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(7)+0x378ull), r_);
    }
    goto L_1999ba4;
L_1999ba4:
    { uint64_t a_ = LD8((R(6))), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(14) = LDS64((R(4)+0xd8ull));
    if (CC_E(&F)) { goto L_1999bbc; }
    goto L_1999bb1;
L_1999bb1:
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1999bbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_19d0750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1999bbc;
L_1999bbc:
    { uint64_t a_ = LD8((R(6))), b_ = 0x5ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(6) = LDS64((R(4)+0xc8ull));
    if (CC_E(&F)) { goto L_1999bd4; }
    goto L_1999bc9;
L_1999bc9:
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1999bd4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_19b6250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1999bd4;
L_1999bd4:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1999bf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1999bf0:
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x30e0ull);
    R(4) -= 8; STS64(R(4), 0x1999c00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(LD16((R(1))));
    R(11) = R(2);
    R(0) = (uint32_t)(LD16((R(1)+0x28ull)));
    R(7) = R(1);
    STS64((R(4)+0x30f0ull), R(3));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x30f8ull), R(5));
    R(5) = (uint32_t)(LD16((R(1)+0x2aull)));
    STS64((R(4)+0x3108ull), R(6));
    { uint64_t a_ = R(5), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    STS64((R(4)+0x30d8ull), R(12));
    STS64((R(4)+0x30c8ull), R(14));
    R(14) = (uint32_t)(LD16((R(1)+0x2ull)));
    XSTS((R(4)+0x30b0ull), x6_, 16);
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    XSTS((R(4)+0x30a0ull), x7_, 16);
    XSTS((R(4)+0x3090ull), x8_, 16);
    XSTS((R(4)+0x3080ull), x9_, 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x1b0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(12) = r_;
    }
    XSTS((R(4)+0x3070ull), x10_, 16);
    XSTS((R(4)+0x3060ull), x11_, 16);
    XSTS((R(4)+0x3050ull), x12_, 16);
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1999dc4; }
    goto L_1999c9c;
L_1999c9c:
    R(10) = (R(2)+0x10ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(3) = (R(1)+0x50ull);
    R(6) = (R(4)+0x50ull);
    R(2) = R(14);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (R(5)+0xb0ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(3), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1999ce0;
L_1999ce0:
    x7_ = XLD((R(10)+0xffffffffffffffd0ull), 16);
    { uint64_t a_ = R(1), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x5_ = XLD((R(2)+R(10)+0xffffffffffffffe0ull), 16);
    { uint64_t a_ = R(10), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)(LD8((R(3)+0xffffffffffffffffull)));
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 201);
    x0_ = x7_;
    x2_ = XLD((R(1)+0x20ull), 16);
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    x6_ = XLD((R(10)), 16);
    { uint64_t a_ = R(3), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(3) = r_;
    }
    x_SHUFPS(&x0_, x7_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_SHUFPS(&x0_, x7_, 201);
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x5_, x5_, 210);
    x_MULPS(&x5_, x0_);
    x0_ = XLD((R(1)), 16);
    x_SUBPS(&x5_, x1_);
    x1_ = XLD((R(1)+0xffffffffffffffe0ull), 16);
    x_ADDPS(&x5_, x6_);
    XST((R(6)), x5_, 16);
    x4_ = x5_;
    x_SHUFPS(&x4_, x5_, 170);
    x3_ = x5_;
    x_MULPS(&x2_, x4_);
    x_SHUFPS(&x3_, x5_, 85);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x5_, x5_, 0);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(1)+0x30ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x1_, x5_);
    x_SUBPS(&x7_, x2_);
    x2_ = XLD((R(1)+0x10ull), 16);
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x2_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 210);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(2)+R(10)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x6_, x2_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 201);
    x_MULPS(&x2_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 201);
    x_SHUFPS(&x1_, x1_, 210);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x7_, XLD((R(0)), 16));
    x_SUBPS(&x2_, x1_);
    XST((R(0)), x7_, 16);
    x_ADDPS(&x2_, x6_);
    x_ADDPS(&x2_, XLD((R(0)+0x10ull), 16));
    XST((R(0)+0x10ull), x2_, 16);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1999dbeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1999ce0; }
    goto L_1999dc4;
L_1999dc4:
    R(0) = (uint32_t)(LD16((R(7)+0x2aull)));
    x_XORPS(&x11_, x11_);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = x11_;
    x_SUBPS(&x1_, XLD((R(11)), 16));
    x12_ = x11_;
    x_SUBPS(&x12_, XLD((R(11)+0x10ull), 16));
    x7_ = XLD((R(0)+0x40ull), 16);
    x9_ = XLD((R(0)+0x50ull), 16);
    x2_ = XLD((R(0)+0x40ull), 16);
    x8_ = x1_;
    x_SHUFPS(&x8_, x1_, 85);
    x0_ = x1_;
    x_MULPS(&x8_, XLD((R(0)+0x10ull), 16));
    x10_ = x1_;
    x_MULPS(&x10_, XLD((R(0)+0x30ull), 16));
    x6_ = x12_;
    x_SHUFPS(&x0_, x1_, 0);
    x5_ = x12_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_MULPS(&x7_, x1_);
    x4_ = x10_;
    x_MULPS(&x9_, x1_);
    x_SHUFPS(&x1_, x1_, 170);
    x_ADDPS(&x8_, x0_);
    x_MULPS(&x1_, XLD((R(0)+0x20ull), 16));
    x_SHUFPS(&x6_, x12_, 0);
    x3_ = x9_;
    x_SHUFPS(&x5_, x12_, 85);
    x0_ = x6_;
    x_MULPS(&x0_, XLD((R(0)+0x30ull), 16));
    x_MULPS(&x6_, XLD((R(0)+0x60ull), 16));
    x_ADDPS(&x8_, x1_);
    x1_ = XLD((R(0)+0x50ull), 16);
    x_MULPS(&x2_, x5_);
    x_UNPCKLPS(&x3_, x11_);
    x_UNPCKHPS(&x10_, x7_);
    x_SHUFPS(&x12_, x12_, 170);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x12_);
    x0_ = XLD((R(0)+0x80ull), 16);
    x_UNPCKLPS(&x4_, x7_);
    x7_ = XLDS((R(4)+0x30a0ull), 16);
    x_ADDPS(&x2_, x1_);
    x_UNPCKHPS(&x9_, x11_);
    x1_ = XLD((R(0)+0x70ull), 16);
    R(0) = (uint32_t)(LD16((R(7))));
    x11_ = XLDS((R(4)+0x3060ull), 16);
    x10_.q[1] = x9_.q[0];
    x9_ = XLDS((R(4)+0x3080ull), 16);
    x_ADDPS(&x8_, x2_);
    x_MULPS(&x1_, x5_);
    x2_ = x4_;
    x2_.q[1] = x3_.q[0];
    x_MULPS(&x0_, x12_);
    x12_ = XLDS((R(4)+0x3050ull), 16);
    x_ADDPS(&x1_, x6_);
    x6_ = XLDS((R(4)+0x30b0ull), 16);
    x3_.q[0] = x4_.q[1];
    XSTS((R(4)+0x1050ull), x8_, 16);
    x_ADDPS(&x2_, x3_);
    x8_ = XLDS((R(4)+0x3090ull), 16);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x10_);
    x10_ = XLDS((R(4)+0x3070ull), 16);
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0x1060ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1999fa7; }
    goto L_1999efc;
L_1999efc:
    STS64((R(4)+0x30d0ull), R(13));
    R(6) = (R(7)+0x51ull);
    { uint64_t a_ = R(5), b_ = 0x160ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    STS64((R(4)+0x30c0ull), R(15));
    { uint64_t a_ = R(14), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(15) = (R(4)+0x60ull);
    { uint64_t a_ = R(12), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(3) = (R(4)+0x1070ull);
    R(13) = (uint32_t)((R(0)+0xffffffffffffffffull));
    goto L_1999f30;
L_1999f30:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (R(4)+0x1050ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = R(15);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(1));
    R(8) = R(14);
    R(1) = (R(4)+0x30ull);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x1999f5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_19a81b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(12), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(3) = (R(3)+0x20ull);
    { uint64_t a_ = R(15), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(6) = (R(6)+0x1ull);
    { uint64_t a_ = R(14), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(3)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(3)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1999f8dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1999f30; }
    goto L_1999f8f;
L_1999f8f:
    R(8) = LDS64((R(4)+0x3100ull));
    R(15) = LDS64((R(4)+0x30c0ull));
    R(13) = LDS64((R(4)+0x30d0ull));
    goto L_1999fa7;
L_1999fa7:
    R(1) = (uint32_t)(LD16((R(7))));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = LDS64((R(4)+0x30c8ull));
    R(12) = LDS64((R(4)+0x30d8ull));
    R(6) = LDS64((R(4)+0x3108ull));
    R(5) = LDS64((R(4)+0x30f8ull));
    R(3) = LDS64((R(4)+0x30f0ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_199a015; }
    goto L_1999fd9;
L_1999fd9:
    goto L_1999fe0;
L_1999fe0:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(4)+R(1)+0x1050ull), 16);
    x1_ = XLD((R(4)+R(1)+0x1060ull), 16);
    x_ADDPS(&x0_, XLD((R(1)+R(8)), 16));
    x_ADDPS(&x1_, XLD((R(1)+R(8)+0x10ull), 16));
    XST((R(1)+R(8)), x0_, 16);
    XST((R(1)+R(8)+0x10ull), x1_, 16);
    R(1) = (uint32_t)(LD16((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x199a013ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1999fe0; }
    goto L_199a015;
L_199a015:
    { uint64_t a_ = R(4), b_ = 0x30e0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_199a020(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_199a020:
    TAIL F_1999bf0(c); return;
}

void F_199a030(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_199a030:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffec0ull);
    { uint64_t a_ = R(4), b_ = 0x240ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x28cull)));
    R(13) = R(1);
    R(1) = LD64((R(2)+0x10ull));
    R(3) = R(2);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x188ull), R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x199a06eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(13)+0x268ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(3)+0x70ull));
    R(12) = LD64((R(13)+0x260ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0x70ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    STS64((R(5)+0xffffffffffffffb8ull), R(1));
    R(7) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(4) -= 8; STS64(R(4), 0x199a092ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1930540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(13)+0xb0ull);
    STS64((R(5)+0x180ull), R(0));
    R(8) = R(0);
    R(1) = R(13);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x199a0aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19a6bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199a729; }
    goto L_199a0b6;
L_199a0b6:
    STS64((R(4)+0x238ull), R(6));
    { uint64_t a_ = R(12), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    STS64((R(4)+0x230ull), R(14));
    R(6) = (R(7)+R(7)*4);
    STS64((R(4)+0x228ull), R(15));
    R(14) = (R(7)+R(7)*4);
    XSTS((R(4)+0x210ull), x6_, 16);
    x6_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x200ull), x7_, 16);
    XSTS((R(4)+0x1f0ull), x8_, 16);
    XSTS((R(4)+0x1e0ull), x9_, 16);
    XSTS((R(4)+0x1d0ull), x10_, 16);
    XSTS((R(4)+0x1c0ull), x11_, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x1b0ull), x12_, 16);
    XSTS((R(4)+0x1a0ull), x13_, 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(15) = r_;
    }
    XSTS((R(4)+0x190ull), x14_, 16);
    XSTS((R(4)+0x180ull), x15_, 16);
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_199a160;
L_199a160:
    x0_ = XLD((R(3)+0xffffffffffffffbcull), 16);
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = (R(4)+0x20ull);
    x1_ = XLD((R(3)+0x20ull), 4);
    R(1) = (R(5)+0xffffffffffffff90ull);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLD((R(3)+0xffffffffffffffccull), 16);
    STS32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(13)+0x270ull));
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLD((R(3)+0xffffffffffffffdcull), 16);
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(3)+0xffffffffffffffecull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(3)+0xfffffffffffffffcull), 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(3)+0xcull), 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLD((R(3)+0x1cull), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLD((R(3)+0x24ull), 4);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    x4_ = XLD((R(6)+R(0)+0x78ull), 4);
    x5_ = XLD((R(6)+R(0)+0x7cull), 4);
    x3_ = x4_;
    x2_ = XLD((R(6)+R(0)+0x80ull), 4);
    x0_ = x5_;
    x1_ = x2_;
    XSTS((R(5)+0xffffffffffffff94ull), x2_, 4);
    x_XORPS(&x3_, x6_);
    XSTS((R(5)+0xffffffffffffffa4ull), x4_, 4);
    x_XORPS(&x1_, x6_);
    XSTS((R(5)+0xffffffffffffffacull), x3_, 4);
    x_XORPS(&x0_, x6_);
    XSTS((R(5)+0xffffffffffffff9cull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffa8ull), x5_, 4);
    STS32((R(5)+0xffffffffffffff90ull), 0x0ull);
    STS32((R(5)+0xffffffffffffffa0ull), 0x0ull);
    STS32((R(5)+0xffffffffffffffb0ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x199a229ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19d2670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x20ull), 4);
    R(0) = (uint32_t)(LD32((R(12))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LDS64((R(5)+0x180ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x0_, XLD((R(1)), 4));
    XST((R(1)), x0_, 4);
    x1_ = XLDS((R(4)+0x24ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x4ull), 4));
    XST((R(1)+0x4ull), x1_, 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x8ull), 4));
    XST((R(1)+0x8ull), x0_, 4);
    x1_ = XLDS((R(4)+0x2cull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0xcull), 4));
    XST((R(1)+0xcull), x1_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x10ull), 4));
    XST((R(1)+0x10ull), x0_, 4);
    x1_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x14ull), 4));
    XST((R(1)+0x14ull), x1_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x18ull), 4));
    XST((R(1)+0x18ull), x0_, 4);
    x1_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x1cull), 4));
    XST((R(1)+0x1cull), x1_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x20ull), 4));
    XST((R(1)+0x20ull), x0_, 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x24ull), 4));
    XST((R(1)+0x24ull), x1_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x28ull), 4));
    XST((R(1)+0x28ull), x0_, 4);
    x1_ = XLDS((R(4)+0x4cull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x2cull), 4));
    XST((R(1)+0x2cull), x1_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x30ull), 4));
    XST((R(1)+0x30ull), x0_, 4);
    x1_ = XLDS((R(4)+0x54ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x34ull), 4));
    XST((R(1)+0x34ull), x1_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x38ull), 4));
    XST((R(1)+0x38ull), x0_, 4);
    x1_ = XLDS((R(4)+0x5cull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x3cull), 4));
    XST((R(1)+0x3cull), x1_, 4);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x40ull), 4));
    XST((R(1)+0x40ull), x0_, 4);
    x1_ = XLDS((R(4)+0x64ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x44ull), 4));
    XST((R(1)+0x44ull), x1_, 4);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x48ull), 4));
    XST((R(1)+0x48ull), x0_, 4);
    x1_ = XLDS((R(4)+0x6cull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x4cull), 4));
    XST((R(1)+0x4cull), x1_, 4);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x50ull), 4));
    XST((R(1)+0x50ull), x0_, 4);
    x1_ = XLDS((R(4)+0x74ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x54ull), 4));
    XST((R(1)+0x54ull), x1_, 4);
    x0_ = XLDS((R(4)+0x78ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x58ull), 4));
    XST((R(1)+0x58ull), x0_, 4);
    x1_ = XLDS((R(4)+0x7cull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x5cull), 4));
    XST((R(1)+0x5cull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x60ull), 4));
    XST((R(1)+0x60ull), x0_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x64ull), 4));
    XST((R(1)+0x64ull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x68ull), 4));
    XST((R(1)+0x68ull), x0_, 4);
    R(0) = LD64((R(13)+0x278ull));
    R(8) = (uint32_t)(LD8((R(14)+R(0)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199a679; }
    goto L_199a3f9;
L_199a3f9:
    R(1) = LD64((R(13)+0x210ull));
    R(2) = (R(5)+0xffffffffffffffc8ull);
    x10_ = XLD((R(3)+0xffffffffffffffd4ull), 4);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(5)+0x170ull), x10_, 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (R(1)+0x14ull);
    goto L_199a420;
L_199a420:
    x14_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x0_ = XLD((R(0)), 4);
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(3)+0xfffffffffffffff0ull), 4));
    x4_ = x0_;
    x9_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    x5_ = x0_;
    x_MULSS(&x5_, XLD((R(3)), 4));
    x15_ = XLD((R(0)+0xfffffffffffffff4ull), 4);
    x_MULSS(&x4_, XLD((R(3)+0xfffffffffffffffcull), 4));
    x3_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    x2_ = XLD((R(3)+0xfffffffffffffff4ull), 4);
    x8_ = XLD((R(3)+0xffffffffffffffe8ull), 4);
    x7_ = XLD((R(3)+0xffffffffffffffe4ull), 4);
    x6_ = XLD((R(3)+0xffffffffffffffe0ull), 4);
    x11_ = XLD((R(3)+0xffffffffffffffc4ull), 4);
    x13_ = XLD((R(3)+0xffffffffffffffbcull), 4);
    x12_ = XLD((R(3)+0xffffffffffffffc0ull), 4);
    x_MULSS(&x3_, x0_);
    x0_ = XLD((R(3)+0xffffffffffffffecull), 4);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x8_, x9_);
    x_MULSS(&x7_, x9_);
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x6_, x9_);
    x9_ = XLD((R(1)), 4);
    x_ADDSS(&x8_, x2_);
    x_MULSS(&x11_, x9_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x13_, x9_);
    x0_ = XLD((R(3)+0xffffffffffffffc8ull), 4);
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x8_, x5_);
    x_MULSS(&x12_, x9_);
    x_ADDSS(&x6_, x3_);
    x5_ = x15_;
    x_MULSS(&x5_, XLD((R(3)+0xffffffffffffffdcull), 4));
    x4_ = x15_;
    x_MULSS(&x4_, XLD((R(3)+0xffffffffffffffd8ull), 4));
    x3_ = x10_;
    x10_ = XLD((R(0)+0xfffffffffffffff0ull), 4);
    x_MULSS(&x0_, x10_);
    x2_ = x10_;
    x_MULSS(&x2_, XLD((R(3)+0xffffffffffffffd0ull), 4));
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(3)+0xffffffffffffffccull), 4));
    x_ADDSS(&x13_, x0_);
    x0_ = XLD((R(3)+0xffffffffffffffc0ull), 4);
    x_ADDSS(&x11_, x2_);
    x2_ = XLD((R(0)), 4);
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x0_, x14_);
    x1_ = XLD((R(3)+0xffffffffffffffc4ull), 4);
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x11_, x5_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x12_, x4_);
    x_ADDSS(&x13_, x3_);
    x3_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    x_ADDSS(&x11_, x8_);
    x8_ = XLD((R(3)+0xffffffffffffffbcull), 4);
    x_MULSS(&x8_, x3_);
    x_ADDSS(&x12_, x7_);
    x7_ = x3_;
    x_MULSS(&x7_, XLD((R(3)+0xffffffffffffffc8ull), 4));
    x_ADDSS(&x13_, x6_);
    x_MULSS(&x3_, XLDS((R(5)+0x170ull), 4));
    x_ADDSS(&x8_, x0_);
    x0_ = x14_;
    x_MULSS(&x14_, XLD((R(3)+0xffffffffffffffd8ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0xffffffffffffffccull), 4));
    x_ADDSS(&x8_, x1_);
    x1_ = XLD((R(3)+0xffffffffffffffd0ull), 4);
    x_ADDSS(&x3_, x14_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(3)+0xffffffffffffffdcull), 4);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x7_, x1_);
    x0_ = XLD((R(3)+0x10ull), 4);
    x1_ = x10_;
    x2_ = XLD((R(3)+0x4ull), 4);
    x6_ = x15_;
    x4_ = XLD((R(3)+0xcull), 4);
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x1_, XLD((R(3)+0x14ull), 4));
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x5_ = XLD((R(3)+0x1cull), 4);
    x_MULSS(&x6_, XLD((R(3)+0x20ull), 4));
    XSTS((R(5)+0x178ull), x3_, 4);
    x3_ = XLD((R(3)+0x8ull), 4);
    x_MULSS(&x3_, x9_);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x4_, x9_);
    x_ADDSS(&x3_, x1_);
    x9_ = XLDS((R(5)+0x178ull), 4);
    XST((R(2)+0xfffffffffffffff8ull), x13_, 4);
    XST((R(2)+0xfffffffffffffffcull), x12_, 4);
    XST((R(2)), x11_, 4);
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x10_, XLD((R(3)+0x18ull), 4));
    x_MULSS(&x5_, x15_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x15_, XLD((R(3)+0x24ull), 4));
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x4_, x10_);
    x10_ = XLDS((R(5)+0x170ull), 4);
    x_ADDSS(&x2_, x5_);
    XST((R(2)+0xcull), x7_, 4);
    x_ADDSS(&x4_, x15_);
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x9_, x4_);
    XST((R(2)+0x8ull), x8_, 4);
    XST((R(2)+0x10ull), x9_, 4);
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x199a66bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199a420; }
    goto L_199a671;
L_199a671:
    x6_ = XLDS(0x1f70010ull, 4);
    goto L_199a679;
L_199a679:
    R(8) = LDS64((R(5)+0x188ull));
    R(9) = (R(5)+0xffffffffffffffc0ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(13)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x199a692ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_199cf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x4cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x199a6acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199a160; }
    goto L_199a6b2;
L_199a6b2:
    R(3) = LDS64((R(5)+0x180ull));
    x15_ = XLDS((R(4)+0x180ull), 16);
    x14_ = XLDS((R(4)+0x190ull), 16);
    x13_ = XLDS((R(4)+0x1a0ull), 16);
    x12_ = XLDS((R(4)+0x1b0ull), 16);
    x11_ = XLDS((R(4)+0x1c0ull), 16);
    x10_ = XLDS((R(4)+0x1d0ull), 16);
    x9_ = XLDS((R(4)+0x1e0ull), 16);
    x8_ = XLDS((R(4)+0x1f0ull), 16);
    x7_ = XLDS((R(4)+0x200ull), 16);
    x6_ = XLDS((R(4)+0x210ull), 16);
    R(15) = LDS64((R(4)+0x228ull));
    R(14) = LDS64((R(4)+0x230ull));
    R(6) = LDS64((R(4)+0x238ull));
    goto L_199a729;
L_199a729:
    R(1) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(2) = R(3);
    { uint64_t a_ = R(4), b_ = 0x240ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL F_1939230(c); return;
}

void F_199a750(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_199a750:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe98ull);
    { uint64_t a_ = R(4), b_ = 0x228ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(LD32((R(1)+0x28cull)));
    R(3) = R(2);
    R(13) = LD64((R(2)+0x10ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(14) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    R(1) = R(13);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x199a7deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = LD64((R(3)+0x70ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)(LD32((R(14)+0x268ull)));
    R(1) = R(12);
    R(0) = LD64((R(14)+0x270ull));
    R(3) = LD64((R(14)+0x260ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)0x70ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    ST64((R(5)+0x78ull), R(12));
    STS64((R(4)+0x60ull), R(0));
    R(4) -= 8; STS64(R(4), 0x199a80eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1930540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST64((R(5)+0x70ull), R(0));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(12);
    R(15) = R(0);
    R(4) -= 8; STS64(R(4), 0x199a825ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1930540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(5)+0x68ull), R(0));
    R(8) = R(15);
    R(0) = (R(14)+0xb0ull);
    R(1) = R(14);
    R(2) = R(0);
    STS64((R(4)+0x68ull), R(0));
    R(4) -= 8; STS64(R(4), 0x199a843ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19a6bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS(0x1f70010ull, 4);
    R(12) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199aeee; }
    goto L_199a85c;
L_199a85c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(6) = (R(12)+R(12)*4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    ST64((R(5)+0x38ull), R(0));
    R(2) = (R(12)+R(12)*4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(7), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST64((R(5)+0x58ull), R(2));
    ST64((R(5)+0x48ull), R(3));
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_199a8a0;
L_199a8a0:
    x0_ = XLD((R(7)+0xffffffffffffffbcull), 16);
    R(0) = (uint32_t)(LD32((R(7)+0x28ull)));
    R(1) = (R(5)+0xffffffffffffff98ull);
    x1_ = XLD((R(7)+0x20ull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(7)+0xffffffffffffffccull), 16);
    ST32((R(5)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x270ull));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(7)+0xffffffffffffffdcull), 16);
    XST((R(5)+0x24ull), x1_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(7)+0xffffffffffffffecull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(7)+0xfffffffffffffffcull), 16);
    XST((R(5)), x0_, 16);
    x0_ = XLD((R(7)+0xcull), 16);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = XLD((R(7)+0x1cull), 4);
    XST((R(5)+0x20ull), x0_, 4);
    x0_ = XLD((R(7)+0x24ull), 4);
    XST((R(5)+0x28ull), x0_, 4);
    x4_ = XLD((R(2)+R(0)+0x78ull), 4);
    x5_ = XLD((R(2)+R(0)+0x7cull), 4);
    x3_ = x4_;
    x2_ = XLD((R(2)+R(0)+0x80ull), 4);
    x0_ = x5_;
    x1_ = x2_;
    XST((R(5)+0xffffffffffffff9cull), x2_, 4);
    x_XORPS(&x3_, x14_);
    XST((R(5)+0xffffffffffffffacull), x4_, 4);
    x_XORPS(&x1_, x14_);
    XST((R(5)+0xffffffffffffffb4ull), x3_, 4);
    x_XORPS(&x0_, x14_);
    XST((R(5)+0xffffffffffffffa4ull), x1_, 4);
    R(2) = (R(5)+0xffffffffffffffc0ull);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x5_, 4);
    ST32((R(5)+0xffffffffffffff98ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffa8ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffb8ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x199a965ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19d2670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    R(0) = (uint32_t)(LD32((R(3))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x0_, XLD((R(1)), 4));
    XST((R(1)), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x4ull), 4));
    XST((R(1)+0x4ull), x1_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x8ull), 4));
    XST((R(1)+0x8ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffccull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0xcull), 4));
    XST((R(1)+0xcull), x1_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x10ull), 4));
    XST((R(1)+0x10ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x14ull), 4));
    XST((R(1)+0x14ull), x1_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x18ull), 4));
    XST((R(1)+0x18ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffdcull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x1cull), 4));
    XST((R(1)+0x1cull), x1_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x20ull), 4));
    XST((R(1)+0x20ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffe4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x24ull), 4));
    XST((R(1)+0x24ull), x1_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x28ull), 4));
    XST((R(1)+0x28ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffecull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x2cull), 4));
    XST((R(1)+0x2cull), x1_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ADDSS(&x0_, XLD((R(1)+0x30ull), 4));
    R(9) = LD64((R(5)+0x170ull));
    XST((R(1)+0x30ull), x0_, 4);
    x1_ = XLD((R(5)+0xfffffffffffffff4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x34ull), 4));
    XST((R(1)+0x34ull), x1_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x38ull), 4));
    XST((R(1)+0x38ull), x0_, 4);
    x1_ = XLD((R(5)+0xfffffffffffffffcull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x3cull), 4));
    XST((R(1)+0x3cull), x1_, 4);
    x0_ = XLD((R(5)), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x40ull), 4));
    XST((R(1)+0x40ull), x0_, 4);
    x1_ = XLD((R(5)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x44ull), 4));
    XST((R(1)+0x44ull), x1_, 4);
    x0_ = XLD((R(5)+0x8ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x48ull), 4));
    XST((R(1)+0x48ull), x0_, 4);
    x1_ = XLD((R(5)+0xcull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x4cull), 4));
    XST((R(1)+0x4cull), x1_, 4);
    x0_ = XLD((R(5)+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x50ull), 4));
    XST((R(1)+0x50ull), x0_, 4);
    x1_ = XLD((R(5)+0x14ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x54ull), 4));
    XST((R(1)+0x54ull), x1_, 4);
    x0_ = XLD((R(5)+0x18ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x58ull), 4));
    XST((R(1)+0x58ull), x0_, 4);
    x1_ = XLD((R(5)+0x1cull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x5cull), 4));
    XST((R(1)+0x5cull), x1_, 4);
    x0_ = XLD((R(5)+0x20ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x60ull), 4));
    XST((R(1)+0x60ull), x0_, 4);
    x1_ = XLD((R(5)+0x24ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x64ull), 4));
    XST((R(1)+0x64ull), x1_, 4);
    x0_ = XLD((R(5)+0x28ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x68ull), 4));
    XST((R(1)+0x68ull), x0_, 4);
    R(14) = LD64((R(9)+0x278ull));
    R(3) = (uint32_t)(LD32((R(6)+R(14)+0x48ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(5)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(6)+R(14)+0x4cull)), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_199add7; }
    goto L_199ab2a;
L_199ab2a:
    R(10) = LD64((R(5)+0x38ull));
    goto L_199ab30;
L_199ab30:
    x13_ = XLD((R(7)+0xffffffffffffffd4ull), 4);
    R(0) = (R(8)+R(8)*2);
    x12_ = XLD((R(7)+0xffffffffffffffc8ull), 4);
    R(1) = (R(10)+R(0)*8);
    { uint64_t a_ = R(1), b_ = LD64((R(9)+0x210ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x9_ = x13_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x2_ = XLD((R(1)+0x10ull), 4);
    x8_ = XLD((R(1)+0xcull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0xffffffffffffffecull), 4));
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(7)+0xfffffffffffffff4ull), 4));
    x7_ = x8_;
    x_MULSS(&x1_, XLD((R(7)+0xfffffffffffffff0ull), 4));
    x6_ = x8_;
    x5_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x8_, XLD((R(7)+0xffffffffffffffe8ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(7)+0xfffffffffffffff8ull), 4));
    x4_ = x5_;
    x_MULSS(&x7_, XLD((R(7)+0xffffffffffffffe0ull), 4));
    x_ADDSS(&x8_, x2_);
    x_MULSS(&x5_, XLD((R(7)), 4));
    x_MULSS(&x6_, XLD((R(7)+0xffffffffffffffe4ull), 4));
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_ADDSS(&x8_, x5_);
    x_MULSS(&x4_, XLD((R(7)+0xfffffffffffffffcull), 4));
    x10_ = x0_;
    x14_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x6_, x1_);
    x15_ = XLD((R(1)), 4);
    x_ADDSS(&x7_, x3_);
    x_MULSS(&x10_, XLD((R(7)+0xffffffffffffffd8ull), 4));
    x11_ = x0_;
    x_MULSS(&x11_, XLD((R(7)+0xffffffffffffffdcull), 4));
    x3_ = x12_;
    x_MULSS(&x9_, x0_);
    x_ADDSS(&x6_, x4_);
    XST((R(5)+0x188ull), x8_, 4);
    x5_ = x14_;
    x8_ = XLD((R(7)+0xffffffffffffffbcull), 4);
    x4_ = x14_;
    x_MULSS(&x5_, XLD((R(7)+0xffffffffffffffd0ull), 4));
    x2_ = x8_;
    x_MULSS(&x4_, XLD((R(7)+0xffffffffffffffccull), 4));
    XST((R(5)+0x178ull), x7_, 4);
    x7_ = XLD((R(7)+0xffffffffffffffc4ull), 4);
    XST((R(5)+0x180ull), x6_, 4);
    x0_ = x7_;
    x6_ = XLD((R(7)+0xffffffffffffffc0ull), 4);
    x_MULSS(&x0_, x15_);
    x1_ = x6_;
    x_MULSS(&x2_, x15_);
    x_ADDSS(&x0_, x5_);
    x_MULSS(&x3_, x14_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x2_, x3_);
    x3_ = XLD((R(1)+0x14ull), 4);
    x_ADDSS(&x11_, x0_);
    x0_ = XLD((R(5)+0x178ull), 4);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x9_, x2_);
    x2_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x10_, x1_);
    x1_ = x3_;
    x_ADDSS(&x0_, x9_);
    x9_ = x2_;
    x_MULSS(&x9_, x8_);
    XST((R(5)+0x178ull), x0_, 4);
    x0_ = XLD((R(5)+0x180ull), 4);
    x_ADDSS(&x0_, x10_);
    x10_ = XLD((R(1)+0x10ull), 4);
    XST((R(5)+0x180ull), x0_, 4);
    x0_ = XLD((R(5)+0x188ull), 4);
    x_ADDSS(&x0_, x11_);
    XST((R(5)+0x188ull), x0_, 4);
    x0_ = x10_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x1_, x7_);
    x0_ = x2_;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x7_ = XLD((R(1)+0x8ull), 4);
    x5_ = x15_;
    x_MULSS(&x5_, XLD((R(7)+0x4ull), 4));
    x4_ = x15_;
    x_MULSS(&x4_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x15_, XLD((R(7)+0xcull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0xffffffffffffffd0ull), 4));
    x6_ = x10_;
    x_MULSS(&x3_, XLD((R(7)+0xffffffffffffffdcull), 4));
    x_MULSS(&x6_, XLD((R(7)+0xffffffffffffffccull), 4));
    x_MULSS(&x10_, XLD((R(7)+0xffffffffffffffd8ull), 4));
    x_MULSS(&x0_, x12_);
    x_MULSS(&x2_, x13_);
    x_ADDSS(&x6_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, XLD((R(7)+0x10ull), 4));
    x_ADDSS(&x10_, x2_);
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(7)+0x1cull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x14_, XLD((R(7)+0x18ull), 4));
    x_ADDSS(&x10_, x3_);
    x0_ = XLD((R(5)+0x178ull), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(5)+0x188ull), 4);
    x3_ = x7_;
    x_MULSS(&x3_, XLD((R(7)+0x20ull), 4));
    x_ADDSS(&x15_, x14_);
    x_MULSS(&x7_, XLD((R(7)+0x24ull), 4));
    x_ADDSS(&x5_, x2_);
    XST((R(2)+R(3)), x0_, 4);
    x_ADDSS(&x4_, x3_);
    x0_ = XLD((R(5)+0x180ull), 4);
    XST((R(2)+R(3)+0x4ull), x0_, 4);
    x_ADDSS(&x15_, x7_);
    XST((R(2)+R(3)+0x8ull), x1_, 4);
    x_ADDSS(&x5_, x9_);
    x_ADDSS(&x4_, x6_);
    x_ADDSS(&x15_, x10_);
    XST((R(2)+R(3)+0x10ull), x5_, 4);
    XST((R(2)+R(3)+0x14ull), x4_, 4);
    XST((R(2)+R(3)+0x18ull), x15_, 4);
    R(0) = (uint32_t)(LD8((R(6)+R(14)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x199adc8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199ab30; }
    goto L_199adce;
L_199adce:
    x14_ = XLDS(0x1f70010ull, 4);
    goto L_199add7;
L_199add7:
    R(1) = LDS64((R(4)+0x68ull));
    R(9) = R(3);
    R(8) = R(13);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x199adeaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_199cf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LDS64((R(4)+0x60ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(6)+R(14)+0x4cull)), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_199aeb2; }
    goto L_199ae0a;
L_199ae0a:
    goto L_199ae10;
L_199ae10:
    x1_ = XLD((R(1)+0x64ull), 4);
    x7_ = XLD((R(1)+0x68ull), 4);
    x5_ = x1_;
    x3_ = XLD((R(1)+0x60ull), 4);
    x0_ = x7_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x6_ = XLD((R(0)+R(3)+0x8ull), 4);
    x4_ = XLD((R(0)+R(3)+0x4ull), 4);
    x2_ = XLD((R(0)+R(3)), 4);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x5_, x6_);
    x_MULSS(&x7_, x2_);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = x3_;
    x_MULSS(&x3_, x4_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x5_, XLD((R(0)+R(3)+0x10ull), 4));
    x_SUBSS(&x3_, x1_);
    x_SUBSS(&x7_, x0_);
    x_ADDSS(&x3_, XLD((R(0)+R(3)+0x18ull), 4));
    x_ADDSS(&x7_, XLD((R(0)+R(3)+0x14ull), 4));
    XST((R(0)+R(3)), x2_, 4);
    XST((R(0)+R(3)+0x4ull), x4_, 4);
    XST((R(0)+R(3)+0x8ull), x6_, 4);
    ST32((R(0)+R(3)+0xcull), (uint64_t)(uint32_t)R(8));
    XST((R(0)+R(3)+0x14ull), x7_, 4);
    XST((R(0)+R(3)+0x10ull), x5_, 4);
    XST((R(0)+R(3)+0x18ull), x3_, 4);
    ST32((R(0)+R(3)+0x1cull), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD8((R(6)+R(14)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x199aeacull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199ae10; }
    goto L_199aeb2;
L_199aeb2:
    R(2) = LD64((R(5)+0x58ull));
    { uint64_t a_ = R(7), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(3) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(2), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    { uint64_t a_ = R(3), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(14) = LD64((R(5)+0x170ull));
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST64((R(5)+0x58ull), R(2));
    ST64((R(5)+0x48ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x199aee5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199a8a0; }
    goto L_199aeeb;
L_199aeeb:
    R(6) = (uint32_t)(LD32((R(5)+0x30ull)));
    goto L_199aeee;
L_199aeee:
    x0_ = XLDS(0x1f6da9cull, 4);
    x4_ = XLD((R(15)+0x50ull), 4);
    x5_ = XLD((R(15)+0x5cull), 4);
    x_ADDSS(&x5_, XLD((R(15)+0x64ull), 4));
    x_ADDSS(&x4_, XLD((R(15)+0x60ull), 4));
    x10_ = XLD((R(15)+0x58ull), 4);
    x11_ = XLD((R(15)+0x38ull), 4);
    x_ADDSS(&x10_, x10_);
    x_ADDSS(&x11_, XLD((R(15)+0x40ull), 4));
    x8_ = XLD((R(15)+0x4cull), 4);
    x1_ = x5_;
    x_ADDSS(&x8_, XLD((R(15)+0x54ull), 4));
    x6_ = XLD((R(15)+0x48ull), 4);
    x2_ = x4_;
    x7_ = XLD((R(15)+0x44ull), 4);
    x_ADDSS(&x6_, x6_);
    x15_ = XLD((R(15)+0x28ull), 4);
    x_ADDSS(&x7_, x7_);
    x9_ = XLD((R(15)+0x34ull), 4);
    x_ADDSS(&x15_, XLD((R(15)+0x30ull), 4));
    x3_ = XLD((R(15)+0x68ull), 4);
    x_ADDSS(&x9_, x9_);
    x13_ = XLD((R(15)+0x24ull), 4);
    x_ADDSS(&x3_, x3_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x13_, x13_);
    x_MULSS(&x5_, x0_);
    x12_ = x8_;
    x_MULSS(&x3_, x0_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(15)+0x2cull), 4);
    x_ADDSS(&x0_, XLD((R(15)+0x3cull), 4));
    XST((R(5)+0x170ull), x2_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    x2_ = x0_;
    x0_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x13_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 4);
    x2_ = x11_;
    x_MULSS(&x2_, x0_);
    x_MULSS(&x11_, x0_);
    XSTS((R(4)+0x48ull), x7_, 4);
    x7_ = XLDS((R(4)+0x34ull), 4);
    x_MULSS(&x7_, x0_);
    XSTS((R(4)+0x7cull), x2_, 4);
    x2_ = x15_;
    x_MULSS(&x2_, x0_);
    x_MULSS(&x15_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x1_);
    XSTS((R(4)+0x54ull), x11_, 4);
    x11_ = x10_;
    XSTS((R(4)+0x34ull), x7_, 4);
    x7_ = x12_;
    XSTS((R(4)+0x58ull), x9_, 4);
    x9_ = x6_;
    x_MULSS(&x11_, x3_);
    XSTS((R(4)+0x5cull), x2_, 4);
    x2_ = XLD((R(5)+0x170ull), 4);
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x5_, x2_);
    x0_ = x12_;
    x_MULSS(&x7_, x1_);
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x50ull), x13_, 4);
    XSTS((R(4)+0x4cull), x15_, 4);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x9_, x3_);
    x0_ = x10_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x7_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x2_);
    x15_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x9_, x0_);
    x0_ = x6_;
    x3_ = x8_;
    x_MULSS(&x0_, x1_);
    x1_ = x7_;
    x_MULSS(&x3_, x2_);
    x2_ = x5_;
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x1_, x4_);
    x0_ = x11_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_199b134; }
    goto L_199b0cf;
L_199b0cf:
    x0_ = x15_;
    x_MULSS(&x6_, x10_);
    x_DIVSS(&x0_, x2_);
    x_MULSS(&x8_, x12_);
    x_MULSS(&x3_, x0_);
    x2_ = x0_;
    x_MULSS(&x7_, x0_);
    x_SUBSS(&x6_, x8_);
    x_MULSS(&x5_, x0_);
    x1_ = x3_;
    x_MULSS(&x9_, x0_);
    x_MULSS(&x0_, x11_);
    XST((R(5)+0xffffffffffffff94ull), x7_, 4);
    XST((R(5)+0xffffffffffffff88ull), x3_, 4);
    XST((R(5)+0xffffffffffffff8cull), x0_, 4);
    XST((R(5)+0xffffffffffffff90ull), x5_, 4);
    XST((R(5)+0xffffffffffffff84ull), x9_, 4);
    XSTS((R(4)+0x28ull), x5_, 4);
    XSTS((R(4)+0x2cull), x7_, 4);
    XSTS((R(4)+0x44ull), x3_, 4);
    x_MULSS(&x2_, x6_);
    goto L_199b1a2;
L_199b134:
    x0_ = XLDS(0x1f6e410ull, 16);
    x2_ = x15_;
    XST((R(5)+0xffffffffffffffa8ull), x0_, 16);
    x4_ = XLD((R(5)+0xffffffffffffffacull), 4);
    x1_ = x0_;
    x5_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    XST((R(5)+0xffffffffffffff98ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    XST((R(5)+0xffffffffffffff88ull), x4_, 4);
    XST((R(5)+0xffffffffffffff84ull), x5_, 4);
    XST((R(5)+0xffffffffffffff94ull), x3_, 4);
    goto L_199b1a2;
L_199b1a2:
    x0_ = XLD((R(15)+0x18ull), 4);
    x3_ = x2_;
    x12_ = XLD((R(15)), 4);
    x6_ = x0_;
    x0_ = XLD((R(15)+0x1cull), 4);
    x_XORPS(&x6_, x14_);
    x13_ = XLD((R(15)+0x4ull), 4);
    x7_ = x0_;
    x0_ = XLD((R(15)+0x20ull), 4);
    x_XORPS(&x7_, x14_);
    x_MULSS(&x3_, x6_);
    x8_ = x0_;
    x0_ = XLD((R(15)+0xcull), 4);
    x4_ = x2_;
    x_MULSS(&x4_, x7_);
    x9_ = x0_;
    x0_ = XLD((R(15)+0x10ull), 4);
    x5_ = x2_;
    XST((R(5)+0x180ull), x6_, 4);
    x10_ = x0_;
    x0_ = XLD((R(15)+0x14ull), 4);
    x_XORPS(&x9_, x14_);
    x6_ = XLDS((R(4)+0x2cull), 4);
    x11_ = x0_;
    XSTS((R(4)+0x24ull), x7_, 4);
    x0_ = x1_;
    x7_ = XLDS((R(4)+0x2cull), 4);
    x_XORPS(&x12_, x14_);
    x_MULSS(&x6_, x12_);
    x_XORPS(&x13_, x14_);
    x_MULSS(&x7_, x13_);
    x_XORPS(&x10_, x14_);
    x_MULSS(&x0_, x9_);
    x_XORPS(&x8_, x14_);
    x_XORPS(&x11_, x14_);
    XSTS((R(4)+0x78ull), x2_, 4);
    x2_ = XLDS((R(4)+0x44ull), 4);
    x14_ = XLD((R(15)+0x8ull), 4);
    x_ADDSS(&x6_, x0_);
    x_XORPS(&x14_, XLDS(0x1f70010ull, 16));
    XSTS((R(4)+0x3cull), x7_, 4);
    x7_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x7_, x14_);
    XST((R(5)+0x178ull), x6_, 4);
    x6_ = XLDS((R(4)+0x3cull), 4);
    x0_ = XLD((R(5)+0x178ull), 4);
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x5_, x8_);
    x_ADDSS(&x7_, x2_);
    XST((R(5)+0x178ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x3_ = x0_;
    x_MULSS(&x3_, XLD((R(5)+0x180ull), 4));
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x7_, x5_);
    x4_ = x0_;
    x_MULSS(&x4_, XLDS((R(4)+0x24ull), 4));
    x1_ = x2_;
    x5_ = x0_;
    x_MULSS(&x1_, x10_);
    XSTS((R(4)+0x3cull), x6_, 4);
    x0_ = x2_;
    x6_ = XLDS((R(4)+0x28ull), 4);
    XSTS((R(4)+0x70ull), x7_, 4);
    x7_ = XLDS((R(4)+0x28ull), 4);
    x_MULSS(&x6_, x12_);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x0_, x9_);
    XST((R(5)+0x188ull), x7_, 4);
    x7_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x5_, x8_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x7_, x14_);
    XST((R(5)+0x170ull), x6_, 4);
    x6_ = XLD((R(5)+0x188ull), 4);
    x_ADDSS(&x6_, x1_);
    x0_ = XLD((R(5)+0x170ull), 4);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x7_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, x10_);
    XST((R(5)+0x170ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x_ADDSS(&x7_, x5_);
    x3_ = x0_;
    XST((R(5)+0x188ull), x6_, 4);
    x_MULSS(&x3_, XLD((R(5)+0x180ull), 4));
    x4_ = x0_;
    x_MULSS(&x4_, XLDS((R(4)+0x24ull), 4));
    x5_ = x0_;
    x6_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x0_ = x2_;
    x10_ = XLD((R(5)+0x188ull), 4);
    x_MULSS(&x0_, x9_);
    x9_ = XLD((R(5)+0x170ull), 4);
    XSTS((R(4)+0x40ull), x7_, 4);
    x7_ = x6_;
    x_MULSS(&x7_, x12_);
    x12_ = x6_;
    x_MULSS(&x6_, x14_);
    x14_ = XLD((R(15)+0x8ull), 4);
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(15)+0x20ull), 4);
    x_MULSS(&x2_, x11_);
    x11_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x5_, x8_);
    x_ADDSS(&x7_, x3_);
    x8_ = XLDS((R(4)+0x70ull), 4);
    x_ADDSS(&x6_, x2_);
    x3_ = x0_;
    x_MULSS(&x12_, x13_);
    x2_ = x0_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x6_, x5_);
    XSTS((R(4)+0x74ull), x7_, 4);
    x_MULSS(&x2_, XLD((R(5)+0x178ull), 4));
    x_ADDSS(&x12_, x1_);
    x7_ = XLDS((R(4)+0x3cull), 4);
    x5_ = x14_;
    x13_ = XLDS((R(4)+0x74ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x_ADDSS(&x12_, x4_);
    x_MULSS(&x3_, x7_);
    x4_ = XLD((R(15)+0x14ull), 4);
    x0_ = x4_;
    x_MULSS(&x5_, x13_);
    x1_ = x4_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x4_, x11_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x10_);
    x0_ = XLD((R(15)+0x1cull), 4);
    XSTS((R(4)+0x68ull), x4_, 4);
    x4_ = x14_;
    x_MULSS(&x14_, x6_);
    x_MULSS(&x4_, x12_);
    x_ADDSS(&x5_, x2_);
    x2_ = x0_;
    XST((R(5)+0x180ull), x6_, 4);
    x6_ = XLD((R(15)+0x10ull), 4);
    x_ADDSS(&x14_, XLDS((R(4)+0x68ull), 4));
    x_MULSS(&x2_, XLD((R(5)+0x178ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x6_;
    XSTS((R(4)+0x38ull), x12_, 4);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x14_, XLDS((R(4)+0x60ull), 4));
    x_ADDSS(&x4_, x3_);
    x3_ = x0_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x3_, x7_);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = x6_;
    x_MULSS(&x0_, x9_);
    XSTS((R(4)+0x24ull), x14_, 4);
    x12_ = XLD((R(15)+0x4ull), 4);
    x_ADDSS(&x5_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_ADDSS(&x4_, XLDS((R(4)+0x7cull), 4));
    x_MULSS(&x6_, x11_);
    x14_ = x12_;
    x_MULSS(&x14_, x13_);
    XSTS((R(4)+0x68ull), x6_, 4);
    x6_ = x12_;
    x_MULSS(&x6_, XLDS((R(4)+0x38ull), 4));
    x_MULSS(&x12_, XLD((R(5)+0x180ull), 4));
    XSTS((R(4)+0x30ull), x6_, 4);
    x6_ = x14_;
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x12_, XLDS((R(4)+0x68ull), 4));
    XSTS((R(4)+0x20ull), x6_, 4);
    x_ADDSS(&x12_, XLDS((R(4)+0x60ull), 4));
    x6_ = XLDS((R(4)+0x30ull), 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x12_, XLDS((R(4)+0x54ull), 4));
    x_ADDSS(&x6_, x3_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(15)+0x18ull), 4);
    x2_ = x0_;
    x3_ = x0_;
    x_MULSS(&x2_, XLD((R(5)+0x178ull), 4));
    x_MULSS(&x0_, x8_);
    x8_ = XLD((R(15)), 4);
    XSTS((R(4)+0x30ull), x6_, 4);
    x6_ = XLD((R(15)+0xcull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x1_ = x6_;
    x0_ = x6_;
    x_MULSS(&x3_, x7_);
    x_MULSS(&x0_, x9_);
    x7_ = x8_;
    x_MULSS(&x7_, XLDS((R(4)+0x38ull), 4));
    x_MULSS(&x1_, x10_);
    x_MULSS(&x6_, x11_);
    x_ADDSS(&x7_, x1_);
    x1_ = XLDS((R(4)+0x24ull), 4);
    x_ADDSS(&x1_, XLDS((R(4)+0x48ull), 4));
    XSTS((R(4)+0x68ull), x6_, 4);
    x6_ = x8_;
    x_MULSS(&x8_, XLD((R(5)+0x180ull), 4));
    x_MULSS(&x6_, x13_);
    x_ADDSS(&x7_, x3_);
    x3_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x8_, XLDS((R(4)+0x68ull), 4));
    x_ADDSS(&x3_, XLDS((R(4)+0x58ull), 4));
    x_ADDSS(&x7_, XLDS((R(4)+0x4cull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x8_, XLDS((R(4)+0x60ull), 4));
    x10_ = x3_;
    x_MULSS(&x12_, x5_);
    x_ADDSS(&x6_, x2_);
    x_MULSS(&x10_, x1_);
    x2_ = XLDS((R(4)+0x20ull), 4);
    x14_ = x7_;
    x_ADDSS(&x2_, XLDS((R(4)+0x5cull), 4));
    x_ADDSS(&x8_, XLDS((R(4)+0x34ull), 4));
    x_ADDSS(&x6_, XLDS((R(4)+0x50ull), 4));
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x14_, x5_);
    x0_ = x2_;
    x13_ = x2_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x13_, x4_);
    x9_ = x6_;
    x_SUBSS(&x12_, x0_);
    x_MULSS(&x9_, x1_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x13_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x9_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x1_ = x13_;
    x4_ = x12_;
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x14_, x0_);
    x_MULSS(&x4_, x7_);
    x0_ = x10_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x4_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x4_, x1_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_199b700; }
    goto L_199b6aa;
L_199b6aa:
    x_DIVSS(&x15_, x4_);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x13_, x15_);
    x8_ = x15_;
    x_MULSS(&x12_, x15_);
    x_MULSS(&x14_, x15_);
    x11_ = x13_;
    x_MULSS(&x7_, x2_);
    x_MULSS(&x9_, x15_);
    x0_ = x14_;
    x_SUBSS(&x6_, x7_);
    x_MULSS(&x15_, x10_);
    XSTS((R(4)+0x30ull), x12_, 4);
    x10_ = x12_;
    XSTS((R(4)+0x50ull), x13_, 4);
    x_MULSS(&x8_, x6_);
    XSTS((R(4)+0x54ull), x8_, 4);
    goto L_199b75a;
L_199b700:
    x0_ = XLDS(0x1f6e410ull, 16);
    x8_ = x15_;
    XST((R(5)+0xffffffffffffff98ull), x0_, 16);
    x10_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x1_ = x0_;
    x13_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x12_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 16);
    x11_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x0_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x14_ = XLD((R(5)+0xffffffffffffffacull), 4);
    x9_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    XSTS((R(4)+0x54ull), x15_, 4);
    x15_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    XSTS((R(4)+0x50ull), x11_, 4);
    XSTS((R(4)+0x30ull), x10_, 4);
    goto L_199b75a;
L_199b75a:
    x1_ = XLDS((R(4)+0x70ull), 4);
    x4_ = x0_;
    x6_ = XLDS((R(4)+0x3cull), 4);
    x5_ = x8_;
    x_MULSS(&x4_, x1_);
    x3_ = x11_;
    x_MULSS(&x3_, x1_);
    x2_ = x14_;
    x_MULSS(&x5_, x1_);
    x7_ = x13_;
    x_MULSS(&x7_, XLD((R(5)+0x178ull), 4));
    x1_ = x9_;
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x10_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x6_);
    x6_ = x12_;
    x_MULSS(&x6_, XLD((R(5)+0x178ull), 4));
    x_ADDSS(&x7_, x2_);
    XSTS((R(4)+0x4cull), x9_, 4);
    x2_ = x14_;
    XSTS((R(4)+0x34ull), x15_, 4);
    x_MULSS(&x15_, XLD((R(5)+0x178ull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = x9_;
    XSTS((R(4)+0x60ull), x14_, 4);
    x_ADDSS(&x7_, x5_);
    XSTS((R(4)+0x7cull), x12_, 4);
    x_ADDSS(&x15_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x13_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x6_, x4_);
    x4_ = XLDS((R(4)+0x20ull), 4);
    x5_ = x8_;
    x8_ = XLD((R(5)+0x188ull), 4);
    x9_ = x13_;
    x_MULSS(&x9_, XLD((R(5)+0x170ull), 4));
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x15_, x3_);
    x_MULSS(&x5_, x0_);
    x3_ = x11_;
    x_MULSS(&x3_, x0_);
    x0_ = x10_;
    x10_ = XLDS((R(4)+0x34ull), 4);
    x_MULSS(&x0_, x8_);
    x11_ = x10_;
    x_MULSS(&x11_, XLD((R(5)+0x170ull), 4));
    x_MULSS(&x2_, x8_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x11_, x0_);
    x0_ = XLD((R(5)+0x180ull), 4);
    x_ADDSS(&x9_, x2_);
    x8_ = x12_;
    XST((R(5)+0x58ull), x6_, 4);
    x_MULSS(&x8_, XLD((R(5)+0x170ull), 4));
    x2_ = x14_;
    x14_ = XLDS((R(4)+0x74ull), 4);
    x_ADDSS(&x11_, x3_);
    x3_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x9_, x5_);
    x5_ = XLDS((R(4)+0x54ull), 4);
    x_ADDSS(&x8_, x1_);
    x1_ = XLDS((R(4)+0x4cull), 4);
    x_MULSS(&x1_, XLDS((R(4)+0x38ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0x38ull), 4));
    x_ADDSS(&x8_, x4_);
    x_MULSS(&x3_, x0_);
    x4_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x38ull), 4));
    x_MULSS(&x10_, x14_);
    XST((R(5)+0x38ull), x7_, 4);
    XSTS((R(4)+0x24ull), x11_, 4);
    x_ADDSS(&x10_, x0_);
    XST((R(5)+0x48ull), x8_, 4);
    XSTS((R(4)+0x68ull), x9_, 4);
    x_MULSS(&x12_, x14_);
    x_MULSS(&x13_, x14_);
    x_ADDSS(&x12_, x1_);
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(4)+0x38ull), 4));
    x_ADDSS(&x13_, x2_);
    x_ADDSS(&x10_, x3_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(5)+0x188ull), 4));
    x3_ = x7_;
    x_MULSS(&x3_, XLD((R(5)+0x180ull), 4));
    x_ADDSS(&x12_, x4_);
    x_ADDSS(&x13_, x5_);
    x4_ = x7_;
    x5_ = x7_;
    XSTS((R(4)+0x58ull), x10_, 4);
    x_MULSS(&x4_, XLDS((R(4)+0x40ull), 4));
    x2_ = x6_;
    x_MULSS(&x5_, XLDS((R(4)+0x70ull), 4));
    x10_ = x11_;
    x7_ = XLDS((R(4)+0x3cull), 4);
    x_MULSS(&x10_, XLD((R(5)+0x170ull), 4));
    x_MULSS(&x2_, x7_);
    XSTS((R(4)+0x5cull), x12_, 4);
    x12_ = x15_;
    x_MULSS(&x12_, x14_);
    x14_ = x15_;
    x_MULSS(&x14_, XLD((R(5)+0x178ull), 4));
    x_ADDSS(&x12_, x0_);
    XSTS((R(4)+0x48ull), x13_, 4);
    x0_ = x8_;
    x13_ = x15_;
    x_MULSS(&x0_, XLDS((R(4)+0x38ull), 4));
    x_ADDSS(&x14_, x2_);
    x_MULSS(&x13_, XLD((R(5)+0x170ull), 4));
    x2_ = x8_;
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x12_, x3_);
    x3_ = x9_;
    x_ADDSS(&x14_, x5_);
    x_MULSS(&x3_, XLD((R(5)+0x180ull), 4));
    x_ADDSS(&x13_, x1_);
    x5_ = x9_;
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(5)+0x188ull), 4));
    x_MULSS(&x5_, XLDS((R(4)+0x70ull), 4));
    x_ADDSS(&x13_, x4_);
    x8_ = XLDS((R(4)+0x58ull), 4);
    x4_ = x9_;
    x_MULSS(&x4_, XLDS((R(4)+0x40ull), 4));
    x_ADDSS(&x10_, x1_);
    x9_ = x11_;
    x6_ = x8_;
    x_MULSS(&x9_, XLDS((R(4)+0x74ull), 4));
    x_MULSS(&x11_, XLD((R(5)+0x178ull), 4));
    x_ADDSS(&x10_, x4_);
    x_MULSS(&x6_, XLDS((R(4)+0x74ull), 4));
    x_ADDSS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x11_, x2_);
    x2_ = XLDS((R(4)+0x5cull), 4);
    x4_ = x0_;
    x_MULSS(&x4_, XLDS((R(4)+0x40ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(5)+0x188ull), 4));
    x_ADDSS(&x9_, x3_);
    x3_ = x0_;
    x_ADDSS(&x11_, x5_);
    x_MULSS(&x3_, XLD((R(5)+0x180ull), 4));
    x5_ = x0_;
    x_MULSS(&x5_, XLDS((R(4)+0x70ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x38ull), 4));
    x_MULSS(&x2_, x7_);
    x7_ = x8_;
    x_MULSS(&x7_, XLD((R(5)+0x170ull), 4));
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x8_, XLD((R(5)+0x178ull), 4));
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x8_, x5_);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_ADDSS(&x0_, x12_);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_ADDSS(&x2_, x6_);
    x5_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_ADDSS(&x1_, x7_);
    x4_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x5_, x10_);
    x3_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x_ADDSS(&x4_, x11_);
    x12_ = XLD((R(5)+0x58ull), 4);
    x_ADDSS(&x3_, x8_);
    x8_ = XLDS((R(4)+0x24ull), 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    x0_ = XLDS((R(4)+0x44ull), 4);
    XST((R(5)+0xffffffffffffffe4ull), x2_, 4);
    x_ADDSS(&x0_, x13_);
    x13_ = XLD((R(5)+0x38ull), 4);
    XST((R(5)+0xffffffffffffffe8ull), x1_, 4);
    x1_ = XLDS((R(4)+0x7cull), 4);
    XST((R(5)+0xffffffffffffffc4ull), x8_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = XLDS((R(4)+0x78ull), 4);
    x2_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x0_, x14_);
    x14_ = XLD((R(5)+0x48ull), 4);
    XST((R(5)), x2_, 4);
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    XST((R(5)+0xffffffffffffffc8ull), x15_, 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    XST((R(5)+0xffffffffffffffd0ull), x14_, 4);
    x_ADDSS(&x0_, x9_);
    XST((R(5)+0xffffffffffffffd4ull), x12_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x13_, 4);
    XST((R(5)+0xffffffffffffffecull), x3_, 4);
    XST((R(5)+0xfffffffffffffff4ull), x5_, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x5cull), 4);
    XST((R(5)+0xffffffffffffffccull), x0_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x68ull), 4);
    XST((R(5)+0xffffffffffffffdcull), x0_, 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x2cull), 4);
    XST((R(5)+0xfffffffffffffffcull), x0_, 4);
    x0_ = XLDS((R(4)+0x78ull), 4);
    XST((R(5)+0x4ull), x0_, 4);
    x0_ = XLDS((R(4)+0x34ull), 4);
    XST((R(5)+0x8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    XST((R(5)+0x14ull), x0_, 4);
    x0_ = XLDS((R(4)+0x4cull), 4);
    XST((R(5)+0x18ull), x0_, 4);
    x0_ = XLDS((R(4)+0x60ull), 4);
    XST((R(5)+0x1cull), x0_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    XST((R(5)+0x20ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    XST((R(5)+0x24ull), x0_, 4);
    x0_ = XLDS((R(4)+0x54ull), 4);
    XST((R(5)+0x28ull), x0_, 4);
    XST((R(5)+0xfffffffffffffff8ull), x4_, 4);
    XST((R(5)+0xcull), x1_, 4);
    XST((R(5)+0x10ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199bde5; }
    goto L_199bc3a;
L_199bc3a:
    R(1) = LD64((R(5)+0x68ull));
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST64((R(5)+0x180ull), R(1));
    R(14) = R(1);
    ST32((R(5)+0x170ull), (uint64_t)(uint32_t)R(8));
    ST64((R(5)+0x178ull), R(0));
    goto L_199bc60;
L_199bc60:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(15) = R(1);
    goto L_199bc70;
L_199bc70:
    R(8) = (R(15)+0xfffffffffffffff8ull);
    R(2) = (R(5)+0x38ull);
    R(1) = (R(5)+0xffffffffffffffe4ull);
    R(4) -= 8; STS64(R(4), 0x199bc81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18901a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(15)+0xffffffffffffffe8ull);
    R(3) = R(0);
    R(2) = (R(5)+0x58ull);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x199bc95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18901a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(15)+0xfffffffffffffffcull), 4);
    R(8) = (R(15)+0xffffffffffffffe8ull);
    x3_ = XLD((R(15)), 4);
    R(2) = (R(5)+0x48ull);
    x7_ = XLD((R(15)+0xfffffffffffffff8ull), 4);
    R(1) = (R(5)+0x8ull);
    x11_ = XLD((R(0)), 4);
    x0_ = x2_;
    x9_ = XLD((R(3)+0x4ull), 4);
    x6_ = x7_;
    x_MULSS(&x6_, XLDS((R(4)+0x58ull), 4));
    x1_ = x3_;
    x10_ = XLD((R(3)+0x8ull), 4);
    x_ADDSS(&x11_, XLD((R(3)), 4));
    x_ADDSS(&x9_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x10_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x0_, x8_);
    x8_ = x7_;
    x_MULSS(&x8_, XLDS((R(4)+0x5cull), 4));
    x_MULSS(&x7_, XLDS((R(4)+0x48ull), 4));
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x1_, x15_);
    x0_ = x2_;
    x_MULSS(&x2_, XLDS((R(4)+0x68ull), 4));
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x0_, x14_);
    x1_ = x3_;
    x_ADDSS(&x7_, x2_);
    x_MULSS(&x3_, x13_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x8_, x1_);
    R(4) -= 8; STS64(R(4), 0x199bd38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18901a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x11_, XLD((R(14)+0xfffffffffffffff8ull), 4));
    { uint64_t a_ = R(15), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(2) = (uint32_t)(LD32((R(5)+0x170ull)));
    x_MULSS(&x9_, XLD((R(14)+0xfffffffffffffffcull), 4));
    R(6) = (uint32_t)(LD32((R(5)+0x30ull)));
    x_ADDSS(&x8_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x6_, XLD((R(0)), 4));
    x_ADDSS(&x7_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x10_, XLD((R(14)), 4));
    R(0) = (uint32_t)((R(2)+R(12)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    x0_ = XLD((R(13)+R(0)*4), 4);
    x_ADDSS(&x11_, x9_);
    x_MULSS(&x8_, XLD((R(14)+0xffffffffffffffecull), 4));
    x_MULSS(&x6_, XLD((R(14)+0xffffffffffffffe8ull), 4));
    x_MULSS(&x7_, XLD((R(14)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x11_, x10_);
    x_ADDSS(&x8_, x6_);
    x_ADDSS(&x8_, x7_);
    x_ADDSS(&x8_, x11_);
    x_SUBSS(&x0_, x8_);
    x8_ = XLDS((R(4)+0x24ull), 4);
    XST((R(13)+R(0)*4), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x199bdb4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199bc70; }
    goto L_199bdba;
L_199bdba:
    R(1) = LD64((R(5)+0x180ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    ST32((R(5)+0x170ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD64((R(5)+0x178ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(5)+0x178ull), r_);
    }
    R(8) = (uint32_t)(0x0ull);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x199bddbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199bc60; }
    goto L_199bde1;
L_199bde1:
    R(15) = LD64((R(5)+0x70ull));
    goto L_199bde5;
L_199bde5:
    R(1) = LD64((R(5)+0x78ull));
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x199bdf1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1939230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x68ull));
    R(1) = LD64((R(5)+0x78ull));
    R(11) = (R(4)+0x228ull);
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL F_1939230(c); return;
}

void F_199be50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_199be50:
    R(11) = R(4);
    ST64((R(11)+0x10ull), R(2));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x38ull));
    R(6) = R(1);
    R(1) = (uint32_t)(LD32((R(1)+0x268ull)));
    R(13) = R(2);
    R(14) = LD64((R(2)+0x8ull));
    R(15) = LD64((R(2)+0x18ull));
    STS64((R(4)+0x50ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    ST64((R(14)), R(0));
    ST64((R(14)+0x8ull), R(0));
    ST64((R(14)+0x10ull), R(0));
    ST64((R(14)+0x18ull), R(0));
    ST64((R(15)), R(0));
    ST64((R(15)+0x8ull), R(0));
    ST64((R(15)+0x10ull), R(0));
    ST64((R(15)+0x18ull), R(0));
    R(0) = (uint32_t)(0x1ull);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_199c5a7; }
    goto L_199beb7;
L_199beb7:
    ST64((R(11)+0xffffffffffffffd8ull), R(3));
    R(2) = (R(14)+0x38ull);
    ST64((R(11)+0xffffffffffffffd0ull), R(5));
    R(1) = (R(6)+0xb0ull);
    ST64((R(11)+0xffffffffffffffc8ull), R(7));
    R(5) = (uint32_t)((R(0)+0x4full));
    ST64((R(11)+0xffffffffffffffc0ull), R(12));
    R(13) = (uint32_t)((R(0)+0x6full));
    XST((R(11)+0xffffffffffffffa8ull), x6_, 16);
    R(12) = (uint32_t)((R(0)+0x4bull));
    x6_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = R(15), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    XST((R(11)+0xffffffffffffff98ull), x7_, 16);
    XST((R(11)+0xffffffffffffff88ull), x8_, 16);
    XST((R(11)+0xffffffffffffff78ull), x9_, 16);
    XST((R(11)+0xffffffffffffff68ull), x10_, 16);
    XST((R(11)+0xffffffffffffff58ull), x11_, 16);
    XST((R(11)+0xffffffffffffff48ull), x12_, 16);
    XST((R(11)+0xffffffffffffff38ull), x13_, 16);
    XSTS((R(4)+0x70ull), x14_, 16);
    XSTS((R(4)+0x60ull), x15_, 16);
    STS64((R(4)+0x40ull), 0x58ull);
    STS64((R(4)+0x48ull), R(2));
    goto L_199bf40;
L_199bf40:
    R(3) = LD64((R(6)+0x260ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = LD64((R(6)+0x278ull));
    R(4) -= 8; STS64(R(4), 0x199bf55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bd030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(4)+0x50ull));
    R(9) = (uint32_t)(LD8((R(7)+R(5)+0x4cull)));
    x3_ = XLD((R(0)+0x78ull), 4);
    x2_ = XLD((R(0)+0x7cull), 4);
    x_XORPS(&x3_, x6_);
    x1_ = XLD((R(0)+0x80ull), 4);
    x_XORPS(&x2_, x6_);
    R(0) = LDS64((R(4)+0x40ull));
    x_XORPS(&x1_, x6_);
    R(0) = (uint32_t)(LD32((R(0)+R(3)+0x50ull)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x8_ = XLD((R(0)+0x8ull), 4);
    x9_ = XLD((R(0)+0x4ull), 4);
    x5_ = x8_;
    x7_ = XLD((R(0)), 4);
    x0_ = x9_;
    x_MULSS(&x0_, x1_);
    x15_ = x7_;
    x_MULSS(&x5_, x2_);
    x6_ = x9_;
    x_MULSS(&x15_, x1_);
    x_MULSS(&x6_, x3_);
    x_SUBSS(&x5_, x0_);
    XSTS((R(4)+0x30ull), x8_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x150ull), x9_, 4);
    XSTS((R(4)+0x160ull), x7_, 4);
    x_SUBSS(&x15_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x5_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x6_, x0_);
    x_ADDSS(&x15_, XLD((R(0)+0x14ull), 4));
    XSTS((R(4)+0x20ull), x5_, 4);
    x_ADDSS(&x6_, XLD((R(0)+0x18ull), 4));
    R(0) = (uint32_t)(LD32((R(7)+R(5)+0x48ull)));
    XSTS((R(4)+0x168ull), x6_, 4);
    R(11) = (R(1)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_199c1bd; }
    goto L_199c028;
L_199c028:
    R(1) = LD64((R(6)+0x210ull));
    R(0) = (uint32_t)((R(9)+0xfffffffffffffffcull));
    { uint64_t a_ = R(1), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(11)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((R(0)*4));
    goto L_199c050;
L_199c050:
    x3_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x4_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(1)+0xffffffffffffffecull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffff4ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x8_, x0_);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x3_, XLD((R(1)), 4));
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x15_, x0_);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x6_, x3_);
    x3_ = XLD((R(2)), 4);
    x_ADDSS(&x7_, x2_);
    x0_ = x4_;
    x2_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x2_, XLD((R(1)+0x10ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x5_, x2_);
    x0_ = x4_;
    x_MULSS(&x4_, XLD((R(1)+0x18ull), 4));
    x2_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x2_, XLD((R(1)+0x1cull), 4));
    x_ADDSS(&x6_, x4_);
    x4_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x15_, x0_);
    x0_ = x3_;
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x0_, XLD((R(1)+0x24ull), 4));
    x_ADDSS(&x7_, x2_);
    x2_ = x3_;
    x1_ = x4_;
    x_MULSS(&x2_, XLD((R(1)+0x28ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x38ull), 4));
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x5_, x2_);
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(1)+0x30ull), 4));
    x2_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0x2cull), 4));
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x2_, XLD((R(1)+0x34ull), 4));
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x15_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0x3cull), 4));
    x_ADDSS(&x7_, x2_);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(1)+0x40ull), 4));
    x_ADDSS(&x8_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0x44ull), 4));
    x_MULSS(&x4_, XLD((R(1)+0x48ull), 4));
    x_ADDSS(&x5_, x2_);
    { uint64_t a_ = R(1), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x15_, x0_);
    x_ADDSS(&x6_, x4_);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x199c18eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199c050; }
    goto L_199c194;
L_199c194:
    XSTS((R(4)+0x150ull), x9_, 4);
    XSTS((R(4)+0x30ull), x8_, 4);
    XSTS((R(4)+0x160ull), x7_, 4);
    XSTS((R(4)+0x168ull), x6_, 4);
    XSTS((R(4)+0x20ull), x5_, 4);
    goto L_199c1bd;
L_199c1bd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_199c26c; }
    goto L_199c1c6;
L_199c1c6:
    R(2) = LD64((R(6)+0x210ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(8) = (R(11)+R(0)*4);
    R(0) = (R(0)+R(0)*2);
    R(1) = (R(12)+R(0)*8);
    R(0) = (R(2)+0x14ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_199c1e9;
L_199c1e9:
    x3_ = XLD((R(8)), 4);
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x2_ = x3_;
    x0_ = x3_;
    x_MULSS(&x2_, XLD((R(0)+0xffffffffffffffecull), 4));
    x1_ = x3_;
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffff4ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x8_, x0_);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x3_, XLD((R(0)), 4));
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x15_, x0_);
    x_ADDSS(&x6_, x3_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x199c241ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199c1e9; }
    goto L_199c243;
L_199c243:
    XSTS((R(4)+0x150ull), x9_, 4);
    XSTS((R(4)+0x30ull), x8_, 4);
    XSTS((R(4)+0x160ull), x7_, 4);
    XSTS((R(4)+0x168ull), x6_, 4);
    XSTS((R(4)+0x20ull), x5_, 4);
    goto L_199c26c;
L_199c26c:
    R(1) = LDS64((R(4)+0x48ull));
    x3_ = x5_;
    x4_ = x5_;
    x11_ = x6_;
    x10_ = x6_;
    x2_ = x15_;
    x0_ = x15_;
    x1_ = x15_;
    XST((R(1)+0xffffffffffffffecull), x9_, 4);
    x14_ = x8_;
    XST((R(1)+0xffffffffffffffe8ull), x7_, 4);
    x9_ = x6_;
    XST((R(1)+0xfffffffffffffff0ull), x8_, 4);
    x12_ = x8_;
    ST32((R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(3));
    x13_ = x8_;
    XST((R(1)), x6_, 4);
    x6_ = x15_;
    XST((R(1)+0xfffffffffffffff8ull), x5_, 4);
    XST((R(1)+0xfffffffffffffffcull), x15_, 4);
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(6)+0x1e0ull));
    x_MULSS(&x0_, XLD((R(0)+R(13)+0x30ull), 4));
    x_MULSS(&x1_, XLD((R(0)+R(13)+0x34ull), 4));
    x_MULSS(&x2_, XLD((R(0)+R(13)+0x38ull), 4));
    x_MULSS(&x9_, XLD((R(0)+R(13)+0x3cull), 4));
    x_MULSS(&x3_, XLD((R(0)+R(13)+0x24ull), 4));
    x_MULSS(&x5_, XLD((R(0)+R(13)+0x2cull), 4));
    x_MULSS(&x4_, XLD((R(0)+R(13)+0x28ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x160ull), 4);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x0_, XLD((R(0)+R(13)+0x8ull), 4));
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(0)+R(13)), 4));
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x14_, XLD((R(0)+R(13)+0x18ull), 4));
    x_ADDSS(&x9_, x3_);
    x_MULSS(&x12_, XLD((R(0)+R(13)+0x20ull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(0)+R(13)+0x4ull), 4));
    x_MULSS(&x13_, XLD((R(0)+R(13)+0x1cull), 4));
    x_MULSS(&x11_, XLD((R(0)+R(13)+0x44ull), 4));
    x_MULSS(&x6_, XLD((R(0)+R(13)+0x10ull), 4));
    x_MULSS(&x10_, XLD((R(0)+R(13)+0x40ull), 4));
    x_ADDSS(&x11_, x5_);
    x5_ = XLDS((R(4)+0x150ull), 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(0)+R(13)+0xcull), 4));
    x_ADDSS(&x10_, x4_);
    x4_ = x5_;
    x_MULSS(&x5_, XLD((R(0)+R(13)+0x14ull), 4));
    x_MULSS(&x4_, XLD((R(0)+R(13)+0x10ull), 4));
    x_ADDSS(&x2_, x3_);
    x3_ = XLDS((R(4)+0x168ull), 4);
    x_ADDSS(&x0_, x5_);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x14_, x2_);
    x2_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x12_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(0)+R(13)), 4));
    x_ADDSS(&x13_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(0)+R(13)+0x8ull), 4));
    x_ADDSS(&x14_, x9_);
    x9_ = x15_;
    x_ADDSS(&x12_, x11_);
    x_MULSS(&x9_, XLD((R(0)+R(13)+0x4ull), 4));
    x_MULSS(&x15_, XLD((R(0)+R(13)+0x1cull), 4));
    x_ADDSS(&x13_, x10_);
    x_ADDSS(&x9_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(0)+R(13)+0xcull), 4));
    x_MULSS(&x2_, XLD((R(0)+R(13)+0x18ull), 4));
    x_ADDSS(&x9_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(0)+R(13)+0x14ull), 4));
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x15_, x2_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x3_, XLD((R(0)+R(13)+0x20ull), 4));
    { uint64_t a_ = R(5), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0x40ull)), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x40ull), r_);
    }
    x10_ = XLDS((R(4)+0x150ull), 4);
    x7_ = XLDS((R(4)+0x160ull), 4);
    x0_ = x10_;
    x_MULSS(&x0_, XLD((R(0)+R(13)+0x54ull), 4));
    x_ADDSS(&x15_, x3_);
    x8_ = XLDS((R(4)+0x30ull), 4);
    x3_ = x7_;
    x_MULSS(&x3_, XLD((R(0)+R(13)+0x4cull), 4));
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(0)+R(13)+0x48ull), 4));
    x1_ = x10_;
    x_MULSS(&x7_, XLD((R(0)+R(13)+0x50ull), 4));
    x4_ = x8_;
    x_MULSS(&x1_, XLD((R(0)+R(13)+0x58ull), 4));
    x5_ = x8_;
    x_MULSS(&x10_, XLD((R(0)+R(13)+0x5cull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x4_, XLD((R(0)+R(13)+0x60ull), 4));
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x5_, XLD((R(0)+R(13)+0x64ull), 4));
    x_ADDSS(&x7_, x10_);
    x_MULSS(&x8_, XLD((R(0)+R(13)+0x68ull), 4));
    x_ADDSS(&x2_, x4_);
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    { uint64_t a_ = R(13), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    XST((R(1)+R(15)+0xffffffffffffffe8ull), x14_, 4);
    x_ADDSS(&x3_, x5_);
    XST((R(15)+R(1)+0xffffffffffffffecull), x13_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(15)+R(1)+0xfffffffffffffff0ull), x12_, 4);
    x_ADDSS(&x7_, x8_);
    ST32((R(1)+R(15)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(3));
    x_ADDSS(&x9_, x2_);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x15_, x7_);
    XST((R(1)+R(15)+0xfffffffffffffff8ull), x9_, 4);
    XST((R(15)+R(1)+0xfffffffffffffffcull), x6_, 4);
    x6_ = XLDS(0x1f70010ull, 4);
    XST((R(15)+R(1)), x15_, 4);
    ST32((R(1)+R(15)+0x4ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x48ull), R(1));
    R(1) = (R(6)+0xb0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x38ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x199c527ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199bf40; }
    goto L_199c52d;
L_199c52d:
    R(13) = LDS64((R(4)+0x158ull));
    x15_ = XLDS((R(4)+0x60ull), 16);
    x14_ = XLDS((R(4)+0x70ull), 16);
    x13_ = XLDS((R(4)+0x80ull), 16);
    x12_ = XLDS((R(4)+0x90ull), 16);
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    R(12) = LDS64((R(4)+0x108ull));
    R(7) = LDS64((R(4)+0x110ull));
    R(5) = LDS64((R(4)+0x118ull));
    R(3) = LDS64((R(4)+0x120ull));
    goto L_199c5a7;
L_199c5a7:
    R(2) = (R(6)+0xb0ull);
    R(8) = R(13);
    R(1) = R(6);
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL F_199ccf0(c); return;
}

void F_199c5d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_199c5d0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(8);
    R(15) = R(1);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x80ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x199c614ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0xb0ull);
    R(8) = (uint32_t)(0x80ull);
    R(4) -= 8; STS64(R(4), 0x199c629ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(13) = LDS64((R(4)+0x188ull));
    R(0) = (uint32_t)(0x4ull);
    STS64((R(4)+0x20ull), R(0));
    { uint64_t a_ = R(15), b_ = 0xbcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_199c642;
L_199c642:
    R(6) = (uint32_t)(LD32((R(15))));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199c6c6; }
    goto L_199c64c;
L_199c64c:
    R(10) = (uint32_t)(LD32((R(15)+0xfffffffffffffffcull)));
    R(8) = R(5);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_199c660;
L_199c660:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(LD32((R(7)+R(11)*4+0x1c80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199c6b4; }
    goto L_199c66f;
L_199c66f:
    R(2) = (uint32_t)(LD32((R(4)+R(8)+0x30ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(4)+R(8)+0x30ull), (uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(LD8((R(1)+R(7)+0xb01ull)));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(2)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199c6b4; }
    goto L_199c696;
L_199c696:
    R(1) = (uint32_t)(LD32((R(4)+R(8)+0xb0ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(4)+R(8)+0xb0ull), (uint64_t)(uint32_t)R(2));
    goto L_199c6b4;
L_199c6b4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x199c6bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_199c660; }
    goto L_199c6c1;
L_199c6c1:
    R(0) = LDS64((R(4)+0x20ull));
    goto L_199c6c6;
L_199c6c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(13)), (uint64_t)(uint32_t)R(9));
    if (CC_B(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = R(15), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x20ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x199c6e8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_199c642; }
    goto L_199c6ee;
L_199c6ee:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_199c7af; }
    goto L_199c6fd;
L_199c6fd:
    x_XORPS(&x1_, x1_);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x4_ = x1_;
    x3_ = x1_;
    x2_ = x1_;
    goto L_199c720;
L_199c720:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = XLD((R(4)+R(0)*4+0x30ull), 16);
    x_PADDD(&x0_, x1_);
    x1_ = x0_;
    x0_ = XLD((R(4)+R(0)*4+0xb0ull), 16);
    R(0) = (uint32_t)((R(2)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_PADDD(&x0_, x3_);
    x3_ = x0_;
    x0_ = XLD((R(4)+R(0)*4+0x30ull), 16);
    x_PADDD(&x0_, x4_);
    x4_ = x0_;
    x0_ = XLD((R(4)+R(0)*4+0xb0ull), 16);
    x_PADDD(&x0_, x2_);
    x2_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x199c769ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_199c720; }
    goto L_199c76b;
L_199c76b:
    x_PADDD(&x2_, x3_);
    x_PADDD(&x1_, x4_);
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    x_PADDD(&x2_, x0_);
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 4);
    x_PADDD(&x2_, x0_);
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    x_PADDD(&x1_, x0_);
    R(7) = (uint32_t)((uint32_t)x2_.q[0]);
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 4);
    x_PADDD(&x1_, x0_);
    R(3) = (uint32_t)((uint32_t)x1_.q[0]);
    goto L_199c7af;
L_199c7af:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_199c824; }
    goto L_199c7bd;
L_199c7bd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_199c806; }
    goto L_199c7c7;
L_199c7c7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((R(2)+R(0)*2));
    goto L_199c7e3;
L_199c7e3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(4)+R(1)+0x30ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(4)+R(1)+0xb0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(4)+R(1)+0x34ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(4)+R(1)+0xb4ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (R(1)+0x8ull);
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x199c804ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_199c7e3; }
    goto L_199c806;
L_199c806:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_199c818; }
    goto L_199c80b;
L_199c80b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(4)+R(0)*4+0x30ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(4)+R(0)*4+0xb0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_199c818;
L_199c818:
    R(0) = (uint32_t)((R(8)+R(5)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(10)+R(9)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_199c824;
L_199c824:
    R(1) = LDS64((R(4)+0x160ull));
    R(0) = LDS64((R(4)+0x190ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(14) * (int64_t)(int32_t)0x110ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(0)), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD8((R(1)+0x2e4ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = LD8((R(1)+0x214ull)), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = LD8((R(1)+0x144ull)), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = LD8((R(1)+0x74ull)), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(7)+R(3)));
    if (CC_E(&F)) { goto L_199c864; }
    goto L_199c85c;
L_199c85c:
    R(1) = (uint32_t)((R(0)+R(0)*8));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_199c86a;
L_199c864:
    R(1) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_199c86a;
L_199c86a:
    R(0) = LDS64((R(4)+0x180ull));
    R(11) = (R(4)+0x130ull);
    R(3) = LD64((R(11)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(5) = LD64((R(11)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(6) = LD64((R(11)+0x48ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_199c8a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_199c8a0:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc9ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(8)+0x28ull));
    R(6) = R(2);
    R(12) = LD64((R(8)+0x18ull));
    R(8) = R(15);
    R(7) = LD64((R(2)+0x1b0ull));
    R(3) = (uint32_t)(LD32((R(2)+0x1b8ull)));
    R(4) -= 8; STS64(R(4), 0x199c8d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_19a6bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_199ccd4; }
    goto L_199c8e1;
L_199c8e1:
    STS64((R(4)+0x130ull), R(13));
    { uint64_t a_ = R(7), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x140ull), R(14));
    R(13) = (R(12)+0x4ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(14) = (R(3)+R(3)*4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0xf0ull), x6_, 16);
    XSTS((R(4)+0xe0ull), x7_, 16);
    XSTS((R(4)+0xd0ull), x8_, 16);
    XSTS((R(4)+0xc0ull), x9_, 16);
    x9_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    STS64((R(5)+0x6full), R(0));
    R(7) = (R(15)+0x38ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_199c950;
L_199c950:
    x0_ = XLD((R(7)+0xffffffffffffffc8ull), 16);
    R(0) = (uint32_t)(LD32((R(7)+0x34ull)));
    R(2) = (R(4)+0x20ull);
    x1_ = XLD((R(7)+0x2cull), 4);
    R(1) = (R(5)+0xffffffffffffffc7ull);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0xffffffffffffffd8ull), 16);
    STS32((R(5)+0xffffffffffffffc3ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x1c0ull));
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLD((R(7)+0xffffffffffffffe8ull), 16);
    XSTS((R(5)+0xffffffffffffffbbull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0xfffffffffffffff8ull), 16);
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 16);
    x0_ = XLD((R(7)+0x8ull), 16);
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 16);
    x0_ = XLD((R(7)+0x18ull), 16);
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 16);
    x0_ = XLD((R(7)+0x28ull), 4);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 4);
    x0_ = XLD((R(7)+0x30ull), 4);
    XSTS((R(5)+0xffffffffffffffbfull), x0_, 4);
    x4_ = XLD((R(0)+R(14)+0x78ull), 4);
    x5_ = XLD((R(0)+R(14)+0x7cull), 4);
    x3_ = x4_;
    x2_ = XLD((R(0)+R(14)+0x80ull), 4);
    x0_ = x5_;
    x1_ = x2_;
    XSTS((R(5)+0xffffffffffffffcbull), x2_, 4);
    x_XORPS(&x3_, x9_);
    XSTS((R(5)+0xffffffffffffffdbull), x4_, 4);
    x_XORPS(&x1_, x9_);
    XSTS((R(5)+0xffffffffffffffe3ull), x3_, 4);
    x_XORPS(&x0_, x9_);
    XSTS((R(5)+0xffffffffffffffd3ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffcfull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffdfull), x5_, 4);
    STS32((R(5)+0xffffffffffffffc7ull), 0x0ull);
    STS32((R(5)+0xffffffffffffffd7ull), 0x0ull);
    STS32((R(5)+0xffffffffffffffe7ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x199ca1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_19d2670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x20ull), 4);
    R(1) = LDS64((R(5)+0x6full));
    R(0) = (uint32_t)(LD32((R(1))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x0_, XLD((R(1)), 4));
    XST((R(1)), x0_, 4);
    x1_ = XLDS((R(4)+0x24ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x4ull), 4));
    XST((R(1)+0x4ull), x1_, 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x8ull), 4));
    XST((R(1)+0x8ull), x0_, 4);
    x1_ = XLDS((R(4)+0x2cull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0xcull), 4));
    XST((R(1)+0xcull), x1_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x10ull), 4));
    XST((R(1)+0x10ull), x0_, 4);
    x1_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x14ull), 4));
    XST((R(1)+0x14ull), x1_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x18ull), 4));
    XST((R(1)+0x18ull), x0_, 4);
    x1_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x1cull), 4));
    XST((R(1)+0x1cull), x1_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x20ull), 4));
    XST((R(1)+0x20ull), x0_, 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x24ull), 4));
    XST((R(1)+0x24ull), x1_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x28ull), 4));
    XST((R(1)+0x28ull), x0_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffff83ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x2cull), 4));
    XST((R(1)+0x2cull), x1_, 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x0_ = XLDS((R(5)+0xffffffffffffff87ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x30ull), 4));
    XST((R(1)+0x30ull), x0_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffff8bull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x34ull), 4));
    XST((R(1)+0x34ull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff8full), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x38ull), 4));
    XST((R(1)+0x38ull), x0_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffff93ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x3cull), 4));
    XST((R(1)+0x3cull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff97ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x40ull), 4));
    XST((R(1)+0x40ull), x0_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffff9bull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x44ull), 4));
    XST((R(1)+0x44ull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff9full), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x48ull), 4));
    XST((R(1)+0x48ull), x0_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffa3ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x4cull), 4));
    XST((R(1)+0x4cull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa7ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x50ull), 4));
    XST((R(1)+0x50ull), x0_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffabull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x54ull), 4));
    XST((R(1)+0x54ull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffafull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x58ull), 4));
    XST((R(1)+0x58ull), x0_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffb3ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x5cull), 4));
    XST((R(1)+0x5cull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x60ull), 4));
    XST((R(1)+0x60ull), x0_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffbbull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x64ull), 4));
    XST((R(1)+0x64ull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffbfull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x68ull), 4));
    XST((R(1)+0x68ull), x0_, 4);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x199cbd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_19bd030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(13)), 4);
    x8_ = XLD((R(13)+0x4ull), 4);
    x0_ = x5_;
    x4_ = XLD((R(13)+0xfffffffffffffffcull), 4);
    x7_ = x8_;
    x_MULSS(&x0_, XLD((R(0)+0x80ull), 4));
    x6_ = x4_;
    R(1) = LDS64((R(5)+0x6full));
    x_MULSS(&x7_, XLD((R(0)+0x7cull), 4));
    x2_ = x5_;
    x_MULSS(&x6_, XLD((R(0)+0x80ull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x78ull), 4));
    x_SUBSS(&x7_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(0)+0x78ull), 4));
    x_ADDSS(&x7_, XLD((R(13)+0xcull), 4));
    x_SUBSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(0)+0x7cull), 4));
    R(0) = (uint32_t)(LD32((R(1))));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x6_, XLD((R(13)+0x10ull), 4));
    x_SUBSS(&x2_, x0_);
    x_ADDSS(&x4_, XLD((R(0)), 4));
    x_ADDSS(&x5_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x8_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, XLD((R(13)+0x14ull), 4));
    XST((R(0)), x4_, 4);
    XST((R(0)+0x4ull), x5_, 4);
    XST((R(0)+0x8ull), x8_, 4);
    x_ADDSS(&x7_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x6_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x2_, XLD((R(0)+0x18ull), 4));
    { uint64_t a_ = R(1), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+0x10ull), x7_, 4);
    { uint64_t a_ = R(7), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(5)+0x6full), R(1));
    { uint64_t a_ = R(14), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    XST((R(0)+0x14ull), x6_, 4);
    XST((R(0)+0x18ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x199cc9cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_199c950; }
    goto L_199cca2;
L_199cca2:
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    R(14) = LDS64((R(4)+0x140ull));
    R(13) = LDS64((R(4)+0x130ull));
    goto L_199ccd4;
L_199ccd4:
    R(3) = LDS64((R(4)+0x148ull));
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_199ccf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_199ccf0:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)(LD32((R(2)+0x1b8ull)));
    R(15) = R(2);
    R(0) = LD64((R(8)+0x40ull));
    R(13) = LD64((R(8)+0x18ull));
    STS64((R(4)+0x88ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_199cf0c; }
    goto L_199cd1e;
L_199cd1e:
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x18ull), R(6));
    R(6) = (R(5)*4);
    ST64((R(11)+0x20ull), R(7));
    { uint64_t a_ = R(6), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST64((R(11)+0xffffffffffffffe0ull), R(12));
    R(7) = (R(13)+0x18ull);
    ST64((R(11)+0xffffffffffffffd8ull), R(14));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(12) = r_;
    }
    XSTS((R(4)+0x40ull), x6_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x8_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_199cd70;
L_199cd70:
    R(3) = LD64((R(15)+0x1b0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x199cd81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_19bd030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLD((R(7)+0xfffffffffffffff0ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLD((R(7)+0xffffffffffffffecull), 4);
    x7_ = x8_;
    x4_ = XLD((R(7)+0xffffffffffffffe8ull), 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(0)+0x80ull), 4));
    x5_ = x4_;
    R(1) = LDS64((R(4)+0x88ull));
    x_MULSS(&x7_, XLD((R(0)+0x7cull), 4));
    x2_ = x6_;
    x_MULSS(&x5_, XLD((R(0)+0x80ull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x78ull), 4));
    x_SUBSS(&x7_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(0)+0x78ull), 4));
    x_ADDSS(&x7_, XLD((R(7)+0xfffffffffffffff8ull), 4));
    x_SUBSS(&x5_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(0)+0x7cull), 4));
    R(0) = (uint32_t)(LD32((R(12)+R(3)+0x50ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x5_, XLD((R(7)+0xfffffffffffffffcull), 4));
    x_SUBSS(&x2_, x0_);
    x_ADDSS(&x4_, XLD((R(0)), 4));
    x_ADDSS(&x6_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x8_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, XLD((R(7)), 4));
    XST((R(0)), x4_, 4);
    XST((R(0)+0x4ull), x6_, 4);
    XST((R(0)+0x8ull), x8_, 4);
    x_ADDSS(&x7_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x5_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x2_, XLD((R(0)+0x18ull), 4));
    XST((R(0)+0x10ull), x7_, 4);
    XST((R(0)+0x14ull), x5_, 4);
    XST((R(0)+0x18ull), x2_, 4);
    R(9) = LD64((R(15)+0x1c8ull));
    R(0) = (uint32_t)(LD32((R(6)+R(9)+0x48ull)));
    R(10) = (R(1)+R(0)*4);
    { uint64_t a_ = LD8((R(6)+R(9)+0x4cull)), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_199cec1; }
    goto L_199ce4d;
L_199ce4d:
    goto L_199ce50;
L_199ce50:
    x0_ = XLD((R(7)+0xffffffffffffffe8ull), 4);
    R(0) = (R(8)+R(8)*2);
    R(1) = (R(14)+R(0)*8);
    { uint64_t a_ = R(1), b_ = LD64((R(15)+0x160ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x1_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x1_, XLD((R(7)+0xfffffffffffffff0ull), 4));
    x3_ = XLD((R(1)+0x10ull), 4);
    x_MULSS(&x3_, XLD((R(7)+0xffffffffffffffecull), 4));
    x2_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(7)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(7)+0xfffffffffffffff8ull), 4);
    x_MULSS(&x0_, XLD((R(1)), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x2_);
    XST((R(10)+R(8)*4), x3_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(6)+R(9)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x199cebfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_199ce50; }
    goto L_199cec1;
L_199cec1:
    { uint64_t a_ = R(12), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x4cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x199ced4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_199cd70; }
    goto L_199ceda;
L_199ceda:
    x8_ = XLDS((R(4)+0x20ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(14) = LDS64((R(4)+0x50ull));
    R(12) = LDS64((R(4)+0x58ull));
    R(7) = LDS64((R(4)+0x98ull));
    R(6) = LDS64((R(4)+0x90ull));
    R(3) = LDS64((R(4)+0x80ull));
    goto L_199cf0c;
L_199cf0c:
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_199cf20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_199cf20:
    STS64((R(4)+0x20ull), R(3));
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(1)+0x1b0ull));
    R(14) = R(9);
    R(5) = (uint32_t)(LD32((R(1)+0x1dcull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(8);
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(12));
    R(13) = R(1);
    STS64((R(4)+0x90ull), R(15));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = (R(12)+R(12)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = LD64((R(1)+0x1c8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(11) = (uint32_t)(LD8((R(7)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199d037; }
    goto L_199cf84;
L_199cf84:
    goto L_199cf90;
L_199cf90:
    R(10) = (uint32_t)(LD32((R(7)+0x48ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199d026; }
    goto L_199cfad;
L_199cfad:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    goto L_199cfb1;
L_199cfb1:
    R(1) = (R(8)+R(8)*2);
    R(0) = (R(11)+R(1)*8);
    { uint64_t a_ = R(0), b_ = LD64((R(13)+0x160ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+0xcull), 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    x3_ = XLD((R(0)+0x10ull), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x3_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(0)), 4);
    x_MULSS(&x0_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x18ull), 4));
    R(0) = (uint32_t)((R(8)+R(10)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x48ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x2_);
    XST((R(6)+R(0)*4), x3_, 4);
    R(0) = (uint32_t)(LD8((R(7)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x199d024ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_199cfb1; }
    goto L_199d026;
L_199d026:
    R(11) = (uint32_t)(LD8((R(7)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x199d031ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_199cf90; }
    goto L_199d037;
L_199d037:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = LD32((R(15))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199d2b8; }
    goto L_199d04c;
L_199d04c:
    R(2) = (uint32_t)(LD8((R(7)+0x4cull)));
    XSTS((R(4)+0x40ull), x6_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    goto L_199d060;
L_199d060:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199d143; }
    goto L_199d06b;
L_199d06b:
    R(6) = (uint32_t)(LDS32((R(4)+0x98ull)));
    goto L_199d072;
L_199d072:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(13);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x199d083ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_19bd030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLD((R(3)+R(14)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    x6_ = XLD((R(3)+R(14)+0x4ull), 4);
    x7_ = x8_;
    x4_ = XLD((R(3)+R(14)), 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(0)+0x80ull), 4));
    x5_ = x4_;
    x_MULSS(&x7_, XLD((R(0)+0x7cull), 4));
    x2_ = x6_;
    x_MULSS(&x5_, XLD((R(0)+0x80ull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x78ull), 4));
    x_SUBSS(&x7_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(0)+0x78ull), 4));
    x_ADDSS(&x7_, XLD((R(3)+R(14)+0x10ull), 4));
    x_SUBSS(&x5_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(0)+0x7cull), 4));
    x_ADDSS(&x5_, XLD((R(3)+R(14)+0x14ull), 4));
    x_SUBSS(&x2_, x0_);
    x_ADDSS(&x2_, XLD((R(3)+R(14)+0x18ull), 4));
    XST((R(3)+R(14)), x4_, 4);
    XST((R(3)+R(14)+0x4ull), x6_, 4);
    XST((R(3)+R(14)+0x8ull), x8_, 4);
    ST32((R(3)+R(14)+0xcull), 0x0ull);
    XST((R(3)+R(14)+0x18ull), x2_, 4);
    XST((R(3)+R(14)+0x10ull), x7_, 4);
    XST((R(3)+R(14)+0x14ull), x5_, 4);
    ST32((R(3)+R(14)+0x1cull), 0x0ull);
    R(2) = (uint32_t)(LD8((R(7)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x199d135ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_199d072; }
    goto L_199d13b;
L_199d13b:
    R(6) = LDS64((R(4)+0xa0ull));
    goto L_199d143;
L_199d143:
    R(0) = (uint32_t)(LD32((R(15))));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(12) = r_;
    }
    R(11) = (R(0)+R(0)*4);
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(12), b_ = LDS64((R(4)+0x90ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), b_ = LD64((R(13)+0x1c8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = LD8((R(11)+0x4cull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_199d22b; }
    goto L_199d175;
L_199d175:
    R(2) = (uint32_t)(LD8((R(7)+0x4cull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(15) = r_;
    }
    goto L_199d180;
L_199d180:
    R(3) = (uint32_t)(LD32((R(11)+0x48ull)));
    R(1) = (R(10)+R(10)*2);
    R(8) = (R(15)+R(1)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = LD64((R(13)+0x160ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199d21a; }
    goto L_199d19d;
L_199d19d:
    goto L_199d1a0;
L_199d1a0:
    R(1) = (uint32_t)(LD32((R(7)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = XLD((R(0)+0x10ull), 4);
    x_MULSS(&x0_, XLD((R(8)), 4));
    x1_ = XLD((R(0)+0x18ull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x3_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x3_, XLD((R(8)+0x4ull), 4));
    x2_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(8)+0x10ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(8)+0xcull), 4);
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x2_);
    XST((R(6)+R(1)*4), x3_, 4);
    R(2) = (uint32_t)(LD8((R(7)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x199d218ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_199d1a0; }
    goto L_199d21a;
L_199d21a:
    R(0) = (uint32_t)(LD8((R(11)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x199d225ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_199d180; }
    goto L_199d22b;
L_199d22b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD8((R(11)+0x4cull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_199d28e; }
    goto L_199d233;
L_199d233:
    R(2) = (uint32_t)(LD8((R(7)+0x4cull)));
    goto L_199d240;
L_199d240:
    R(10) = (uint32_t)(LD32((R(11)+0x48ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199d283; }
    goto L_199d255;
L_199d255:
    goto L_199d260;
L_199d260:
    R(1) = (uint32_t)(LD32((R(7)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(6)+R(0)*4)));
    ST32((R(6)+R(1)*4), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(LD8((R(7)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x199d281ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_199d260; }
    goto L_199d283;
L_199d283:
    R(1) = (uint32_t)(LD8((R(11)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x199d28cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_199d240; }
    goto L_199d28e;
L_199d28e:
    { uint64_t a_ = LD32((R(12)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(15) = (R(12)+0x50ull);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x199d299ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_199d060; }
    goto L_199d29f;
L_199d29f:
    R(0) = (uint32_t)(LDS32((R(4)+0x98ull)));
    x8_ = XLDS((R(4)+0x20ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    goto L_199d2bb;
L_199d2b8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_199d2bb;
L_199d2bb:
    R(3) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_199d2e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_199d2e0:
    R(0) = R(4);
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD16((R(2))));
    R(14) = (R(2)+0x150ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_199d85a; }
    goto L_199d2ff;
L_199d2ff:
    x3_ = XLDS(0x1f70010ull, 4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    R(5) = (R(9)+0xa8ull);
    ST64((R(0)+0x20ull), R(6));
    R(6) = (R(14)+0x38ull);
    ST64((R(0)+0xfffffffffffffff0ull), R(7));
    R(7) = LDS64((R(4)+0x148ull));
    ST64((R(0)+0xffffffffffffffe8ull), R(12));
    R(12) = (R(8)+0x10ull);
    ST64((R(0)+0xffffffffffffffe0ull), R(13));
    R(13) = (uint32_t)((R(1)+0xffffffffffffffffull));
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    R(15) = LDS64((R(4)+0x150ull));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    { uint64_t a_ = R(15), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    { uint64_t a_ = R(7), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLDS(0x1f6dca8ull, 4);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    goto L_199d390;
L_199d390:
    R(0) = (uint32_t)(LD32((R(5))));
    x0_ = XLD((R(6)+0xfffffffffffffff8ull), 4);
    x1_ = XLD((R(6)+0xfffffffffffffffcull), 4);
    x2_ = XLD((R(6)), 4);
    R(3) = LD64((R(5)+0xfffffffffffffff8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD8((R(3)+0x14aull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_SUBSS(&x0_, XLD((R(0)+R(14)+0x10ull), 4));
    x_SUBSS(&x1_, XLD((R(0)+R(14)+0x14ull), 4));
    x_SUBSS(&x2_, XLD((R(0)+R(14)+0x18ull), 4));
    XSTS((R(4)+0x128ull), x0_, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    XSTS((R(4)+0x24ull), x2_, 4);
    if (CC_NE(&F)) { goto L_199d3f9; }
    goto L_199d3dc;
L_199d3dc:
    x4_ = XLD((R(3)+0x110ull), 4);
    x3_ = XLD((R(3)+0x114ull), 4);
    x5_ = XLD((R(3)+0x118ull), 4);
    goto L_199d51a;
L_199d3f9:
    x4_ = XLD((R(3)+0x11cull), 4);
    R(2) = (R(4)+0x34ull);
    x5_ = XLD((R(3)+0x110ull), 4);
    R(1) = (R(4)+0x28ull);
    x8_ = XLD((R(7)+0x34ull), 4);
    x9_ = XLD((R(7)+0x40ull), 4);
    x_XORPS(&x8_, x3_);
    x11_ = XLD((R(7)+0x3cull), 4);
    x2_ = x9_;
    x6_ = XLD((R(3)+0x114ull), 4);
    x_XORPS(&x11_, x3_);
    x10_ = XLD((R(7)+0x38ull), 4);
    x0_ = x8_;
    x7_ = XLD((R(3)+0x118ull), 4);
    x_XORPS(&x10_, x3_);
    x_MULSS(&x0_, x4_);
    x3_ = x9_;
    x_MULSS(&x2_, x5_);
    x1_ = x11_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x6_);
    x0_ = x10_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x2_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x3_, x0_);
    XSTS((R(4)+0x34ull), x2_, 4);
    x2_ = x9_;
    x0_ = x11_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x9_, x4_);
    x1_ = x10_;
    x_MULSS(&x10_, x6_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x3_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x11_, x7_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x38ull), x3_, 4);
    x0_ = x8_;
    x_MULSS(&x8_, x5_);
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x9_, x8_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x9_, x10_);
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x9_, x11_);
    XSTS((R(4)+0x3cull), x2_, 4);
    XSTS((R(4)+0x40ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x199d50cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19a7130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(0)), 4);
    x3_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    goto L_199d51a;
L_199d51a:
    x9_ = XLD((R(7)+0x4ull), 4);
    x14_ = XLD((R(7)+0xfffffffffffffffcull), 4);
    x1_ = x9_;
    x8_ = XLD((R(7)), 4);
    x2_ = x14_;
    x10_ = XLD((R(7)+0x8ull), 4);
    x13_ = x9_;
    x_MULSS(&x3_, x12_);
    x11_ = x10_;
    x_MULSS(&x4_, x12_);
    x6_ = x9_;
    x_MULSS(&x5_, x12_);
    x0_ = x3_;
    x_MULSS(&x0_, x8_);
    x12_ = x14_;
    x_MULSS(&x1_, x5_);
    x15_ = x5_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x12_, x3_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x13_, x4_);
    x_MULSS(&x11_, x10_);
    x0_ = x9_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x15_, x8_);
    x_SUBSS(&x11_, XLDS(0x1f6da9cull, 4));
    x1_ = x14_;
    x_SUBSS(&x15_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x4_, x8_);
    x_MULSS(&x15_, x10_);
    x_SUBSS(&x12_, x4_);
    x4_ = XLD((R(3)+0x128ull), 4);
    x_ADDSS(&x4_, x4_);
    x_ADDSS(&x15_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x12_, x10_);
    x_SUBSS(&x13_, x0_);
    x7_ = x4_;
    x_ADDSS(&x15_, x1_);
    x_MULSS(&x7_, x8_);
    x1_ = x2_;
    x0_ = x11_;
    x_MULSS(&x0_, x3_);
    x3_ = x14_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x13_, x10_);
    x_ADDSS(&x13_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x5_);
    x5_ = XLD((R(3)+0x120ull), 4);
    x_ADDSS(&x5_, x5_);
    x_ADDSS(&x12_, x0_);
    x_ADDSS(&x13_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x2_);
    x2_ = XLD((R(3)+0x124ull), 4);
    x_ADDSS(&x2_, x2_);
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x6_, x5_);
    x1_ = x9_;
    x_MULSS(&x1_, x4_);
    x0_ = x2_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x7_, x0_);
    x0_ = x11_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x5_);
    x1_ = x14_;
    x_MULSS(&x7_, x10_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x7_, x1_);
    x_SUBSS(&x7_, XLDS((R(4)+0x128ull), 4));
    x0_ = x14_;
    x_MULSS(&x9_, x3_);
    { uint64_t a_ = R(7), b_ = 0x54ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    x_MULSS(&x14_, x2_);
    x1_ = x3_;
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x5_, x8_);
    x0_ = x11_;
    x_MULSS(&x11_, x4_);
    x4_ = XLDS((R(4)+0x158ull), 4);
    x_SUBSS(&x14_, x5_);
    x_MULSS(&x0_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, XLD((R(3)+0x134ull), 4));
    x_MULSS(&x6_, x10_);
    x_MULSS(&x14_, x10_);
    x_ADDSS(&x6_, x0_);
    x0_ = XLD((R(3)+0x130ull), 4);
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x14_, x11_);
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(3)+0x12cull), 4);
    x_MULSS(&x12_, x1_);
    x_MULSS(&x15_, x1_);
    x_ADDSS(&x14_, x9_);
    x_MULSS(&x13_, x1_);
    x_XORPS(&x1_, x1_);
    x_SUBSS(&x6_, XLDS((R(4)+0x20ull), 4));
    x_SUBSS(&x14_, XLDS((R(4)+0x24ull), 4));
    x_ADDSS(&x15_, x7_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x14_, x0_);
    x_ADDSS(&x13_, x6_);
    x_MULSS(&x15_, x4_);
    x_ADDSS(&x12_, x14_);
    x_MULSS(&x15_, x2_);
    x_MULSS(&x13_, x4_);
    x_MULSS(&x12_, x4_);
    x3_ = x15_;
    x_MULSS(&x13_, x2_);
    x_MULSS(&x12_, x2_);
    x2_ = x13_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x12_);
    x12_ = XLDS(0x1f6dca8ull, 4);
    x_UNPCKLPS(&x3_, x2_);
    x1_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_MULPS(&x1_, XLD((R(15)+0xfffffffffffffff0ull), 16));
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x0_, XLD((R(15)+0xffffffffffffffe0ull), 16));
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, XLD((R(15)), 16));
    { uint64_t a_ = R(15), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x3_);
    x3_ = XLDS(0x1f70010ull, 4);
    XST((R(12)), x1_, 16);
    { uint64_t a_ = R(12), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x199d7cdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199d390; }
    goto L_199d7d3;
L_199d7d3:
    x15_ = XLDS((R(4)+0x50ull), 16);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x13_ = XLDS((R(4)+0x70ull), 16);
    x12_ = XLDS((R(4)+0x80ull), 16);
    x11_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(15) = LDS64((R(4)+0xf0ull));
    R(13) = LDS64((R(4)+0xf8ull));
    R(12) = LDS64((R(4)+0x100ull));
    R(7) = LDS64((R(4)+0x108ull));
    R(6) = LDS64((R(4)+0x138ull));
    R(5) = LDS64((R(4)+0x130ull));
    R(3) = LDS64((R(4)+0x120ull));
    goto L_199d85a;
L_199d85a:
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_199d870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_199d870:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(8)+0x8ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = LD64((R(8)+0x10ull));
    R(15) = (uint32_t)(0x1ull);
    R(12) = LD64((R(8)+0x38ull));
    R(5) = R(2);
    ST64((R(6)), R(13));
    ST64((R(6)+0x8ull), R(13));
    ST64((R(6)+0x10ull), R(13));
    ST64((R(6)+0x18ull), R(13));
    { uint64_t a_ = LD32((R(2)+0x1b8ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_199dce5; }
    goto L_199d8bb;
L_199d8bb:
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(7));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLDS(0x1f70010ull, 4);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XSTS((R(4)+0x60ull), x11_, 16);
    XSTS((R(4)+0x50ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    goto L_199d900;
L_199d900:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(1) = R(5);
    { uint64_t a_ = R(3), b_ = LD64((R(5)+0x1b0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x199d919ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bd030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x5_, x5_);
    x_XORPS(&x7_, x7_);
    x_XORPS(&x8_, x8_);
    x_XORPS(&x9_, x9_);
    x_XORPS(&x10_, x10_);
    x3_ = XLD((R(0)+0x78ull), 4);
    x2_ = XLD((R(0)+0x7cull), 4);
    x_XORPS(&x3_, x6_);
    x1_ = XLD((R(0)+0x80ull), 4);
    x_XORPS(&x2_, x6_);
    R(0) = (uint32_t)(LD32((R(3)+0x50ull)));
    x_XORPS(&x1_, x6_);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_XORPS(&x6_, x6_);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x4_ = XLD((R(0)+0x8ull), 4);
    x15_ = XLD((R(0)+0x4ull), 4);
    x11_ = x4_;
    x14_ = XLD((R(0)), 4);
    x0_ = x15_;
    x_MULSS(&x0_, x1_);
    x12_ = x14_;
    x_MULSS(&x11_, x2_);
    x13_ = x15_;
    x_MULSS(&x12_, x1_);
    x_MULSS(&x13_, x3_);
    x_SUBSS(&x11_, x0_);
    XSTS((R(4)+0xf8ull), x4_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x11_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x12_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x13_, x0_);
    x_ADDSS(&x12_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x13_, XLD((R(0)+0x18ull), 4));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199dbfb; }
    goto L_199d9c8;
L_199d9c8:
    R(1) = (R(7)+R(7)*4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x1c8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x48ull)));
    R(9) = (uint32_t)(LD8((R(1)+0x4cull)));
    R(11) = (R(12)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_199db71; }
    goto L_199d9f0;
L_199d9f0:
    R(2) = LD64((R(5)+0x160ull));
    R(8) = (R(11)+0x8ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((R(9)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((R(0)*4));
    goto L_199da20;
L_199da20:
    x3_ = XLD((R(8)+0xfffffffffffffff8ull), 4);
    x4_ = XLD((R(8)+0xfffffffffffffffcull), 4);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(2)+0xffffffffffffffecull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(2)+0xfffffffffffffff4ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(2)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x7_, x0_);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(2)+0xfffffffffffffff8ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x3_, XLD((R(2)), 4));
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x9_, x0_);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x10_, x3_);
    x3_ = XLD((R(8)), 4);
    x_ADDSS(&x5_, x2_);
    x0_ = x4_;
    x2_ = x4_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x2_, XLD((R(2)+0x10ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x8_, x2_);
    x0_ = x4_;
    x_MULSS(&x4_, XLD((R(2)+0x18ull), 4));
    x2_ = x3_;
    x_MULSS(&x0_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x2_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x10_, x4_);
    x4_ = XLD((R(8)+0x4ull), 4);
    x_ADDSS(&x9_, x0_);
    x0_ = x3_;
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_MULSS(&x0_, XLD((R(2)+0x24ull), 4));
    x_ADDSS(&x5_, x2_);
    x2_ = x3_;
    x1_ = x4_;
    x_MULSS(&x2_, XLD((R(2)+0x28ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x38ull), 4));
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x8_, x2_);
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(2)+0x30ull), 4));
    x2_ = x4_;
    x_MULSS(&x0_, XLD((R(2)+0x2cull), 4));
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x2_, XLD((R(2)+0x34ull), 4));
    x_ADDSS(&x10_, x3_);
    x_ADDSS(&x9_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(2)+0x3cull), 4));
    x_ADDSS(&x5_, x2_);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(2)+0x40ull), 4));
    x_ADDSS(&x7_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(2)+0x44ull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x48ull), 4));
    x_ADDSS(&x8_, x2_);
    { uint64_t a_ = R(2), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x10_, x4_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x199db62ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199da20; }
    goto L_199db68;
L_199db68:
    x4_ = XLDS((R(4)+0xf8ull), 4);
    goto L_199db71;
L_199db71:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_199dbfb; }
    goto L_199db7a;
L_199db7a:
    R(2) = LD64((R(5)+0x160ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (R(11)+R(1)*4);
    R(1) = (R(1)+R(1)*2);
    R(2) = (R(2)+R(1)*8);
    goto L_199dba1;
L_199dba1:
    x3_ = XLD((R(8)), 4);
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x2_ = x3_;
    x0_ = x3_;
    x_MULSS(&x2_, XLD((R(2)+0xffffffffffffffecull), 4));
    x1_ = x3_;
    x_MULSS(&x0_, XLD((R(2)+0xfffffffffffffff4ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x7_, x0_);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(2)+0xfffffffffffffff8ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x3_, XLD((R(2)), 4));
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x10_, x3_);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x199dbf9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199dba1; }
    goto L_199dbfb;
L_199dbfb:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    x_ADDSS(&x14_, XLD((R(7)+R(14)), 4));
    x_ADDSS(&x15_, XLD((R(7)+R(14)+0x4ull), 4));
    x_ADDSS(&x4_, XLD((R(7)+R(14)+0x8ull), 4));
    x_ADDSS(&x11_, XLD((R(7)+R(14)+0x10ull), 4));
    x_ADDSS(&x12_, XLD((R(7)+R(14)+0x14ull), 4));
    x_ADDSS(&x13_, XLD((R(7)+R(14)+0x18ull), 4));
    x_ADDSS(&x15_, x6_);
    x6_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x14_, x5_);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x11_, x8_);
    x_ADDSS(&x12_, x9_);
    XST((R(7)+R(6)+0x4ull), x15_, 4);
    x_ADDSS(&x13_, x10_);
    XST((R(7)+R(6)), x14_, 4);
    XST((R(7)+R(6)+0x8ull), x4_, 4);
    ST32((R(7)+R(6)+0xcull), (uint64_t)(uint32_t)R(13));
    XST((R(7)+R(6)+0x10ull), x11_, 4);
    XST((R(7)+R(6)+0x14ull), x12_, 4);
    XST((R(7)+R(6)+0x18ull), x13_, 4);
    ST32((R(7)+R(6)+0x1cull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(5)+0x1b8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x199dc89ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199d900; }
    goto L_199dc8f;
L_199dc8f:
    x15_ = XLDS((R(4)+0x20ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x11_ = XLDS((R(4)+0x60ull), 16);
    x10_ = XLDS((R(4)+0x70ull), 16);
    x9_ = XLDS((R(4)+0x80ull), 16);
    x8_ = XLDS((R(4)+0x90ull), 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    R(7) = LDS64((R(4)+0x100ull));
    R(3) = LDS64((R(4)+0xf0ull));
    goto L_199dce5;
L_199dce5:
    R(5) = LDS64((R(4)+0x108ull));
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_199dd00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_199dd00:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffea8ull);
    { uint64_t a_ = R(4), b_ = 0x230ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6da9cull, 4);
    R(15) = LD64((R(8)+0x28ull));
    R(14) = LD64((R(8)+0x18ull));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x4_ = XLD((R(15)+0x50ull), 4);
    x_ADDSS(&x4_, XLD((R(15)+0x60ull), 4));
    x6_ = XLD((R(15)+0x44ull), 4);
    x5_ = XLD((R(15)+0x4cull), 4);
    x_ADDSS(&x6_, x6_);
    x_ADDSS(&x5_, XLD((R(15)+0x54ull), 4));
    x3_ = XLD((R(15)+0x68ull), 4);
    x7_ = XLD((R(15)+0x34ull), 4);
    x_ADDSS(&x3_, x3_);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x_ADDSS(&x7_, x7_);
    x8_ = XLD((R(15)+0x58ull), 4);
    x2_ = x4_;
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x_ADDSS(&x8_, x8_);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x9_ = x5_;
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    x13_ = XLD((R(15)+0x5cull), 4);
    x_ADDSS(&x13_, XLD((R(15)+0x64ull), 4));
    x10_ = XLD((R(15)+0x40ull), 4);
    x_ADDSS(&x10_, XLD((R(15)+0x38ull), 4));
    x12_ = XLD((R(15)+0x48ull), 4);
    x11_ = XLD((R(15)+0x24ull), 4);
    x_ADDSS(&x12_, x12_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x11_, x11_);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x1_ = x13_;
    x14_ = XLD((R(15)+0x30ull), 4);
    x_ADDSS(&x14_, XLD((R(15)+0x28ull), 4));
    XST((R(5)+0x170ull), x2_, 4);
    x_MULSS(&x6_, x0_);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x15_ = XLD((R(15)+0x3cull), 4);
    x_ADDSS(&x15_, XLD((R(15)+0x2cull), 4));
    R(0) = LD64((R(8)+0x8ull));
    x_MULSS(&x8_, x0_);
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(8)+0x40ull));
    x2_ = x15_;
    x_MULSS(&x3_, x0_);
    ST64((R(5)+0x60ull), R(0));
    x_MULSS(&x2_, x0_);
    XSTS((R(4)+0x58ull), x6_, 4);
    x6_ = x8_;
    x_MULSS(&x7_, x0_);
    XSTS((R(4)+0x60ull), x2_, 4);
    x2_ = x10_;
    x_MULSS(&x2_, x0_);
    x_MULSS(&x10_, x0_);
    XSTS((R(4)+0x5cull), x2_, 4);
    x2_ = x14_;
    x_MULSS(&x2_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x14_, x0_);
    x_MULSS(&x15_, x0_);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x6_, x3_);
    XSTS((R(4)+0x54ull), x2_, 4);
    x2_ = XLD((R(5)+0x170ull), 4);
    x_SUBSS(&x6_, x0_);
    XSTS((R(4)+0x50ull), x7_, 4);
    XSTS((R(4)+0x4cull), x10_, 4);
    XSTS((R(4)+0x48ull), x11_, 4);
    XSTS((R(4)+0x44ull), x14_, 4);
    XSTS((R(4)+0x38ull), x15_, 4);
    x14_ = XLDS(0x1f6db88ull, 4);
    x0_ = x9_;
    x_MULSS(&x0_, x3_);
    x15_ = x9_;
    x_MULSS(&x15_, x1_);
    x7_ = x12_;
    x_MULSS(&x7_, x3_);
    x3_ = x5_;
    x_MULSS(&x13_, x2_);
    x_MULSS(&x3_, x2_);
    x_SUBSS(&x13_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x15_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x4_, x15_);
    x0_ = x12_;
    x_MULSS(&x0_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x13_);
    x_SUBSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x1_, x4_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_199dfa4; }
    goto L_199df46;
L_199df46:
    x_MULSS(&x12_, x8_);
    x0_ = x14_;
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x5_, x9_);
    x_MULSS(&x3_, x0_);
    x_SUBSS(&x12_, x5_);
    x_MULSS(&x15_, x0_);
    x_MULSS(&x13_, x0_);
    x2_ = x3_;
    x_MULSS(&x7_, x0_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x6_, x0_);
    XST((R(5)+0xffffffffffffff8cull), x3_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x12_, 4);
    XST((R(5)+0xffffffffffffff88ull), x7_, 4);
    XST((R(5)+0xffffffffffffff90ull), x6_, 4);
    XST((R(5)+0xffffffffffffff84ull), x13_, 4);
    XSTS((R(4)+0x7cull), x15_, 4);
    XST((R(5)+0xffffffffffffff80ull), x3_, 4);
    goto L_199e009;
L_199dfa4:
    x0_ = XLDS(0x1f6e410ull, 16);
    x12_ = x14_;
    XST((R(5)+0xffffffffffffffc8ull), x0_, 16);
    x2_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    x1_ = x0_;
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffccull), 4);
    x15_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x13_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    XST((R(5)+0xffffffffffffff8cull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    XST((R(5)+0xffffffffffffff84ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    XSTS((R(4)+0x7cull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x14_, 4);
    XST((R(5)+0xffffffffffffff80ull), x2_, 4);
    XST((R(5)+0xffffffffffffff88ull), x1_, 4);
    goto L_199e009;
L_199e009:
    x0_ = XLDS(0x1f70010ull, 4);
    x11_ = XLD((R(15)+0x18ull), 4);
    x9_ = XLD((R(15)+0x1cull), 4);
    x_XORPS(&x11_, x0_);
    x10_ = XLD((R(15)+0x20ull), 4);
    x_XORPS(&x9_, x0_);
    x6_ = XLD((R(15)+0xcull), 4);
    x_XORPS(&x10_, x0_);
    x7_ = XLD((R(15)+0x10ull), 4);
    x_XORPS(&x6_, x0_);
    x8_ = XLD((R(15)+0x14ull), 4);
    x_XORPS(&x7_, x0_);
    x1_ = XLD((R(15)), 4);
    x_XORPS(&x8_, x0_);
    x_XORPS(&x1_, x0_);
    XST((R(5)+0xffffffffffffff94ull), x13_, 4);
    XST((R(5)+0x178ull), x1_, 4);
    x3_ = x11_;
    x1_ = XLD((R(15)+0x4ull), 4);
    x4_ = x9_;
    x_XORPS(&x1_, x0_);
    x_MULSS(&x4_, x12_);
    x_MULSS(&x3_, x12_);
    x5_ = x10_;
    x_MULSS(&x5_, x12_);
    x12_ = XLD((R(5)+0x178ull), 4);
    XST((R(5)+0x170ull), x12_, 4);
    x13_ = XLD((R(5)+0x170ull), 4);
    x12_ = XLDS((R(4)+0x7cull), 4);
    x_MULSS(&x13_, x12_);
    XSTS((R(4)+0x2cull), x1_, 4);
    x1_ = XLD((R(15)+0x8ull), 4);
    x_XORPS(&x1_, x0_);
    XST((R(5)+0x170ull), x13_, 4);
    x13_ = XLDS((R(4)+0x2cull), 4);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x13_, x12_);
    XSTS((R(4)+0x20ull), x1_, 4);
    x1_ = x7_;
    x_MULSS(&x1_, x2_);
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_ADDSS(&x13_, x1_);
    XST((R(5)+0xffffffffffffff98ull), x15_, 4);
    x15_ = XLDS((R(4)+0x20ull), 4);
    x1_ = x7_;
    x_MULSS(&x15_, x12_);
    x12_ = XLD((R(5)+0x170ull), 4);
    x_ADDSS(&x12_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x11_, 4);
    x_ADDSS(&x13_, x4_);
    x0_ = x15_;
    x15_ = XLDS((R(4)+0x2cull), 4);
    x_ADDSS(&x0_, x2_);
    x4_ = x9_;
    x2_ = x8_;
    x_ADDSS(&x12_, x3_);
    x3_ = x11_;
    x11_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, x5_);
    XSTS((R(4)+0x3cull), x13_, 4);
    x13_ = XLD((R(5)+0x178ull), 4);
    x5_ = x10_;
    XST((R(5)+0x170ull), x12_, 4);
    x12_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x12_);
    x_MULSS(&x2_, x12_);
    x12_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_MULSS(&x13_, x12_);
    x_MULSS(&x15_, x12_);
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x11_, x12_);
    x_ADDSS(&x15_, x1_);
    x12_ = XLD((R(5)+0x178ull), 4);
    x_ADDSS(&x15_, x4_);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x13_, x3_);
    x0_ = x11_;
    x11_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_ADDSS(&x0_, x2_);
    XSTS((R(4)+0x34ull), x15_, 4);
    x15_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x_MULSS(&x9_, x15_);
    x_ADDSS(&x0_, x5_);
    XSTS((R(4)+0x30ull), x13_, 4);
    x13_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x8_, x13_);
    XSTS((R(4)+0x24ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x2_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x6_, x13_);
    x13_ = XLDS((R(4)+0x28ull), 4);
    x_MULSS(&x11_, x15_);
    x5_ = x13_;
    x_MULSS(&x10_, x15_);
    x_ADDSS(&x12_, x6_);
    x15_ = XLDS((R(4)+0x2cull), 4);
    x6_ = x1_;
    x1_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x6_, x8_);
    x_MULSS(&x15_, x0_);
    x0_ = XLD((R(15)+0x20ull), 4);
    x_ADDSS(&x12_, x11_);
    x11_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x15_, x7_);
    x_MULSS(&x5_, x0_);
    x7_ = XLD((R(15)+0x14ull), 4);
    x_ADDSS(&x6_, x10_);
    x10_ = XLD((R(5)+0x170ull), 4);
    x4_ = x11_;
    x_MULSS(&x4_, x0_);
    x3_ = x10_;
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x15_, x9_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x9_ = x12_;
    x_MULSS(&x9_, XLD((R(15)+0x8ull), 4));
    x_MULSS(&x0_, x7_);
    x8_ = x15_;
    x_MULSS(&x8_, XLD((R(15)+0x8ull), 4));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x9_, x0_);
    x0_ = XLD((R(15)+0x1cull), 4);
    x_MULSS(&x2_, x7_);
    x7_ = x6_;
    x_MULSS(&x7_, XLD((R(15)+0x8ull), 4));
    x_ADDSS(&x8_, x1_);
    x1_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x9_, x3_);
    x3_ = x10_;
    XST((R(5)+0x178ull), x12_, 4);
    x_ADDSS(&x7_, x2_);
    x_MULSS(&x3_, x0_);
    x2_ = XLDS((R(4)+0x24ull), 4);
    x_ADDSS(&x8_, x4_);
    x4_ = x11_;
    XSTS((R(4)+0x2cull), x15_, 4);
    x_MULSS(&x15_, XLD((R(15)+0x4ull), 4));
    x_ADDSS(&x7_, x5_);
    x_MULSS(&x4_, x0_);
    x5_ = x13_;
    XSTS((R(4)+0x20ull), x6_, 4);
    x13_ = XLD((R(15)+0x10ull), 4);
    x_MULSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, x13_);
    x_MULSS(&x1_, x13_);
    x_MULSS(&x2_, x13_);
    x13_ = x12_;
    x_MULSS(&x13_, XLD((R(15)+0x4ull), 4));
    x12_ = x6_;
    x_MULSS(&x12_, XLD((R(15)+0x4ull), 4));
    x_ADDSS(&x13_, x0_);
    x_ADDSS(&x7_, XLDS((R(4)+0x58ull), 4));
    x_ADDSS(&x9_, XLDS((R(4)+0x60ull), 4));
    x0_ = XLD((R(15)+0x18ull), 4);
    x_ADDSS(&x12_, x2_);
    x_MULSS(&x6_, XLD((R(15)), 4));
    x_ADDSS(&x15_, x1_);
    x_ADDSS(&x8_, XLDS((R(4)+0x5cull), 4));
    x1_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x13_, x3_);
    x2_ = XLDS((R(4)+0x24ull), 4);
    x_ADDSS(&x12_, x5_);
    x5_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x15_, x4_);
    x_MULSS(&x5_, x0_);
    x3_ = x10_;
    x10_ = XLD((R(15)+0xcull), 4);
    x4_ = x11_;
    x_ADDSS(&x13_, XLDS((R(4)+0x54ull), 4));
    x_ADDSS(&x15_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x12_, XLDS((R(4)+0x4cull), 4));
    x11_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x11_, XLD((R(15)), 4));
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x1_, x10_);
    x10_ = XLD((R(5)+0x178ull), 4);
    x_ADDSS(&x6_, x2_);
    x_MULSS(&x10_, XLD((R(15)), 4));
    x_ADDSS(&x11_, x1_);
    XST((R(5)+0xffffffffffffffa0ull), x15_, 4);
    XSTS((R(4)+0x60ull), x13_, 4);
    x_ADDSS(&x10_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x6_, x5_);
    x_MULSS(&x12_, x9_);
    x_ADDSS(&x11_, x4_);
    x_ADDSS(&x10_, x3_);
    x3_ = x15_;
    x_ADDSS(&x6_, XLDS((R(4)+0x38ull), 4));
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x11_, XLDS((R(4)+0x44ull), 4));
    x_ADDSS(&x10_, XLDS((R(4)+0x48ull), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x13_, x8_);
    x_SUBSS(&x12_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x9_);
    x15_ = x10_;
    x_MULSS(&x15_, x7_);
    x7_ = x11_;
    x_SUBSS(&x13_, x0_);
    x_MULSS(&x7_, x9_);
    x0_ = x6_;
    x2_ = x12_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x2_, x11_);
    x1_ = x13_;
    x_SUBSS(&x15_, x0_);
    x_MULSS(&x1_, x6_);
    x0_ = x10_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_199e531; }
    goto L_199e4da;
L_199e4da:
    x_MULSS(&x10_, XLD((R(5)+0xffffffffffffffa0ull), 4));
    x_MULSS(&x11_, XLDS((R(4)+0x60ull), 4));
    x_DIVSS(&x14_, x2_);
    x_SUBSS(&x10_, x11_);
    x_MULSS(&x7_, x14_);
    x_MULSS(&x12_, x14_);
    x_MULSS(&x13_, x14_);
    x8_ = x7_;
    x_MULSS(&x10_, x14_);
    x9_ = x12_;
    x_MULSS(&x15_, x14_);
    x6_ = x13_;
    XSTS((R(4)+0x4cull), x10_, 4);
    XSTS((R(4)+0x48ull), x12_, 4);
    XSTS((R(4)+0x74ull), x7_, 4);
    x_MULSS(&x14_, x3_);
    goto L_199e58a;
L_199e531:
    x0_ = XLDS(0x1f6e410ull, 16);
    x10_ = x14_;
    XST((R(5)+0xffffffffffffffb8ull), x0_, 16);
    x9_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    x1_ = x0_;
    x13_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x12_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 16);
    x8_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    x6_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x7_ = XLD((R(5)+0xffffffffffffffccull), 4);
    x15_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    XSTS((R(4)+0x4cull), x14_, 4);
    x14_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    XSTS((R(4)+0x74ull), x8_, 4);
    XSTS((R(4)+0x48ull), x9_, 4);
    goto L_199e58a;
L_199e58a:
    x0_ = XLDS((R(4)+0x28ull), 4);
    x2_ = x7_;
    x11_ = XLDS((R(4)+0x3cull), 4);
    x3_ = x0_;
    x_MULSS(&x3_, x6_);
    x1_ = x15_;
    x_MULSS(&x1_, x11_);
    x5_ = x10_;
    x_MULSS(&x5_, x0_);
    x4_ = x8_;
    x_MULSS(&x4_, x0_);
    x0_ = x11_;
    x_MULSS(&x2_, x11_);
    x11_ = XLD((R(5)+0x170ull), 4);
    x_MULSS(&x0_, x9_);
    XSTS((R(4)+0x70ull), x6_, 4);
    XSTS((R(4)+0x6cull), x7_, 4);
    XSTS((R(4)+0x68ull), x15_, 4);
    XST((R(5)+0xffffffffffffff9cull), x12_, 4);
    x_MULSS(&x12_, XLD((R(5)+0x170ull), 4));
    XSTS((R(4)+0x40ull), x13_, 4);
    x_MULSS(&x13_, XLD((R(5)+0x170ull), 4));
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x11_, x14_);
    x1_ = x15_;
    XSTS((R(4)+0x44ull), x14_, 4);
    x_ADDSS(&x13_, x2_);
    x2_ = x7_;
    x7_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x11_, x0_);
    x0_ = XLDS((R(4)+0x24ull), 4);
    x_ADDSS(&x12_, x4_);
    x15_ = x7_;
    x4_ = x8_;
    x8_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x13_, x5_);
    x_ADDSS(&x11_, x3_);
    x_MULSS(&x15_, x14_);
    x3_ = x0_;
    XSTS((R(4)+0x58ull), x12_, 4);
    x_MULSS(&x3_, x6_);
    x5_ = x10_;
    x6_ = XLDS((R(4)+0x34ull), 4);
    x_MULSS(&x5_, x0_);
    x0_ = x6_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x6_);
    x6_ = x8_;
    x_MULSS(&x6_, x7_);
    x7_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x7_, XLDS((R(4)+0x30ull), 4));
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x6_, x1_);
    x1_ = XLDS((R(4)+0x68ull), 4);
    x_ADDSS(&x7_, x2_);
    x2_ = XLDS((R(4)+0x6cull), 4);
    x_ADDSS(&x15_, x0_);
    XSTS((R(4)+0x50ull), x11_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x6_, x4_);
    x4_ = XLDS((R(4)+0x74ull), 4);
    x_ADDSS(&x7_, x5_);
    x_MULSS(&x4_, x0_);
    x5_ = x10_;
    XST((R(5)+0xffffffffffffffa0ull), x13_, 4);
    x10_ = XLDS((R(4)+0x2cull), 4);
    x_ADDSS(&x15_, x3_);
    x3_ = x0_;
    x_MULSS(&x5_, x0_);
    x_MULSS(&x3_, XLDS((R(4)+0x70ull), 4));
    x0_ = x10_;
    x_MULSS(&x0_, x9_);
    x9_ = x8_;
    x_MULSS(&x9_, XLD((R(5)+0x178ull), 4));
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x10_);
    x10_ = XLD((R(5)+0x178ull), 4);
    XSTS((R(4)+0x54ull), x6_, 4);
    XSTS((R(4)+0x60ull), x7_, 4);
    x_MULSS(&x10_, x14_);
    x8_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x8_, XLD((R(5)+0x178ull), 4));
    x_ADDSS(&x9_, x1_);
    x0_ = x12_;
    x1_ = x12_;
    x_MULSS(&x0_, XLDS((R(4)+0x2cull), 4));
    x14_ = x11_;
    x_MULSS(&x1_, XLDS((R(4)+0x34ull), 4));
    x_ADDSS(&x8_, x2_);
    x_MULSS(&x14_, XLD((R(5)+0x178ull), 4));
    x_ADDSS(&x10_, x3_);
    x_ADDSS(&x9_, x4_);
    x3_ = x13_;
    x_MULSS(&x3_, XLDS((R(4)+0x20ull), 4));
    x_ADDSS(&x8_, x5_);
    x5_ = x13_;
    XSTS((R(4)+0x78ull), x10_, 4);
    x_MULSS(&x5_, XLDS((R(4)+0x28ull), 4));
    x_ADDSS(&x14_, x0_);
    x4_ = x13_;
    XSTS((R(4)+0x38ull), x9_, 4);
    x_MULSS(&x4_, XLDS((R(4)+0x24ull), 4));
    x2_ = x12_;
    x_MULSS(&x2_, XLDS((R(4)+0x3cull), 4));
    x13_ = x11_;
    x_MULSS(&x13_, XLDS((R(4)+0x30ull), 4));
    x_ADDSS(&x14_, x3_);
    x12_ = x11_;
    XSTS((R(4)+0x5cull), x8_, 4);
    x_MULSS(&x12_, XLD((R(5)+0x170ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(4)+0x2cull), 4));
    x_ADDSS(&x13_, x1_);
    x_ADDSS(&x12_, x2_);
    x1_ = x6_;
    x_MULSS(&x1_, XLDS((R(4)+0x34ull), 4));
    x3_ = x7_;
    x_MULSS(&x3_, XLDS((R(4)+0x20ull), 4));
    x2_ = x6_;
    x_MULSS(&x2_, XLDS((R(4)+0x3cull), 4));
    x_ADDSS(&x13_, x4_);
    x6_ = XLDS((R(4)+0x78ull), 4);
    x_ADDSS(&x12_, x5_);
    x4_ = x7_;
    x5_ = x7_;
    x_MULSS(&x4_, XLDS((R(4)+0x24ull), 4));
    x7_ = x6_;
    x_MULSS(&x5_, XLDS((R(4)+0x28ull), 4));
    x11_ = x15_;
    x_MULSS(&x11_, XLD((R(5)+0x178ull), 4));
    x10_ = x15_;
    x_MULSS(&x10_, XLDS((R(4)+0x30ull), 4));
    x9_ = x15_;
    x_MULSS(&x9_, XLD((R(5)+0x170ull), 4));
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x7_, XLDS((R(4)+0x30ull), 4));
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x9_, x2_);
    x2_ = XLDS((R(4)+0x38ull), 4);
    x_ADDSS(&x11_, x3_);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x2cull), 4));
    x3_ = x8_;
    x_MULSS(&x3_, XLDS((R(4)+0x20ull), 4));
    x_ADDSS(&x10_, x4_);
    x4_ = x8_;
    x_ADDSS(&x9_, x5_);
    x_MULSS(&x4_, XLDS((R(4)+0x24ull), 4));
    x5_ = x8_;
    x_MULSS(&x5_, XLDS((R(4)+0x28ull), 4));
    x8_ = x6_;
    x_MULSS(&x8_, XLD((R(5)+0x178ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x34ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0x3cull), 4));
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x6_, XLD((R(5)+0x170ull), 4));
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x6_, x2_);
    x0_ = XLDS((R(4)+0x78ull), 4);
    x_ADDSS(&x7_, x4_);
    x1_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x6_, x5_);
    x2_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    R(8) = (R(14)+0x10ull);
    x_ADDSS(&x14_, XLDS((R(4)+0x7cull), 4));
    x_ADDSS(&x13_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_ADDSS(&x12_, XLD((R(5)+0xffffffffffffffb0ull), 4));
    x_ADDSS(&x11_, XLD((R(5)+0xffffffffffffff84ull), 4));
    x_ADDSS(&x10_, XLD((R(5)+0xffffffffffffff88ull), 4));
    x_ADDSS(&x9_, XLD((R(5)+0xffffffffffffff8cull), 4));
    x_ADDSS(&x8_, XLD((R(5)+0xffffffffffffff90ull), 4));
    x_ADDSS(&x7_, XLD((R(5)+0xffffffffffffff94ull), 4));
    x_ADDSS(&x6_, XLD((R(5)+0xffffffffffffff98ull), 4));
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    R(2) = (R(5)+0x68ull);
    x0_ = XLDS((R(4)+0x38ull), 4);
    R(1) = (R(5)+0x14ull);
    XST((R(5)+0xfffffffffffffffcull), x0_, 4);
    x0_ = XLDS((R(4)+0x54ull), 4);
    XST((R(5)), x0_, 4);
    x0_ = XLDS((R(4)+0x60ull), 4);
    XST((R(5)+0xcull), x0_, 4);
    x0_ = XLDS((R(4)+0x44ull), 4);
    XST((R(5)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    XST((R(5)+0x40ull), x0_, 4);
    x0_ = XLDS((R(4)+0x68ull), 4);
    XST((R(5)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x6cull), 4);
    XST((R(5)+0x4cull), x0_, 4);
    x0_ = XLDS((R(4)+0x70ull), 4);
    XST((R(5)+0xfffffffffffffff8ull), x1_, 4);
    x1_ = XLDS((R(4)+0x58ull), 4);
    XST((R(5)+0x50ull), x0_, 4);
    x0_ = XLDS((R(4)+0x74ull), 4);
    XST((R(5)+0x4ull), x1_, 4);
    x1_ = XLDS((R(4)+0x5cull), 4);
    XST((R(5)+0x54ull), x0_, 4);
    x0_ = XLDS((R(4)+0x4cull), 4);
    XST((R(5)+0x8ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    XST((R(5)+0x10ull), x2_, 4);
    x2_ = XLDS((R(4)+0x48ull), 4);
    XST((R(5)+0x58ull), x0_, 4);
    XST((R(5)+0xfffffffffffffff4ull), x15_, 4);
    XST((R(5)+0x14ull), x8_, 4);
    XST((R(5)+0x18ull), x7_, 4);
    XST((R(5)+0x1cull), x6_, 4);
    XST((R(5)+0x20ull), x11_, 4);
    XST((R(5)+0x24ull), x10_, 4);
    XST((R(5)+0x28ull), x9_, 4);
    XST((R(5)+0x2cull), x14_, 4);
    XST((R(5)+0x30ull), x13_, 4);
    XST((R(5)+0x34ull), x12_, 4);
    XST((R(5)+0x3cull), x1_, 4);
    XST((R(5)+0x44ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x199ea1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18901a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(14);
    R(2) = (R(5)+0x74ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x199ea2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18901a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(14)+0x14ull), 4);
    x0_ = XLD((R(14)+0x10ull), 4);
    x11_ = XLDS((R(4)+0x78ull), 4);
    x2_ = XLD((R(14)+0x18ull), 4);
    x3_ = XLDS((R(4)+0x50ull), 4);
    x8_ = XLD((R(3)), 4);
    x7_ = XLD((R(3)+0x4ull), 4);
    x6_ = XLD((R(3)+0x8ull), 4);
    x_ADDSS(&x8_, XLD((R(0)), 4));
    x_ADDSS(&x7_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x6_, XLD((R(0)+0x8ull), 4));
    x10_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x15_, x1_);
    x_MULSS(&x3_, x2_);
    x_ADDSS(&x11_, x15_);
    x_ADDSS(&x11_, x3_);
    x3_ = XLDS((R(4)+0x54ull), 4);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    x9_ = XLDS((R(4)+0x5cull), 4);
    R(1) = (R(5)+0x38ull);
    x_MULSS(&x9_, x0_);
    R(8) = R(14);
    x_MULSS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x9_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x10_, x3_);
    x3_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x3_, x2_);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x10_, x3_);
    R(4) -= 8; STS64(R(4), 0x199eae5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18901a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LD64((R(5)+0xffffffffffffffe0ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS(0x1f70010ull, 4);
    R(1) = LD64((R(5)+0x168ull));
    x_XORPS(&x8_, x0_);
    x_ADDSS(&x11_, XLD((R(0)), 4));
    x_ADDSS(&x10_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x9_, XLD((R(0)+0x8ull), 4));
    x15_ = XLDS((R(4)+0x180ull), 16);
    x_XORPS(&x7_, x0_);
    x14_ = XLDS((R(4)+0x190ull), 16);
    x_XORPS(&x6_, x0_);
    XST((R(10)), x8_, 4);
    x_XORPS(&x11_, x0_);
    XST((R(10)+0x4ull), x7_, 4);
    x_XORPS(&x10_, x0_);
    XST((R(10)+0x8ull), x6_, 4);
    x_XORPS(&x9_, x0_);
    ST32((R(10)+0xcull), (uint64_t)(uint32_t)R(3));
    XST((R(10)+0x10ull), x11_, 4);
    XST((R(10)+0x14ull), x10_, 4);
    XST((R(10)+0x18ull), x9_, 4);
    ST32((R(10)+0x1cull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(1)+0x1b8ull)));
    R(8) = LD64((R(1)+0x1b0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_199ef2d; }
    goto L_199eb74;
L_199eb74:
    STS64((R(4)+0x260ull), R(6));
    R(9) = (uint32_t)((R(0)+0xffffffffffffffffull));
    STS64((R(4)+0x228ull), R(12));
    R(6) = (R(10)+0x38ull);
    { uint64_t a_ = R(8), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x220ull), R(13));
    { uint64_t a_ = R(15), b_ = 0xb4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    ST64((R(5)+0x178ull), R(8));
    R(2) = (uint32_t)(0xa0ull);
    ST64((R(5)+0xffffffffffffffa0ull), R(15));
    R(13) = (uint32_t)((R(3)+0x4cull));
    ST64((R(5)+0x170ull), R(2));
    R(12) = (uint32_t)((R(3)+0x50ull));
    STS64((R(4)+0x60ull), R(9));
    { uint64_t a_ = R(14), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_199ebd0;
L_199ebd0:
    R(0) = LD64((R(1)+0x1c0ull));
    R(1) = (R(15)+0xffffffffffffffbcull);
    x2_ = XLD((R(2)+R(0)+0x7cull), 4);
    x7_ = XLD((R(2)+R(0)+0x78ull), 4);
    x_XORPS(&x2_, x0_);
    x6_ = XLD((R(2)+R(0)+0x80ull), 4);
    x_XORPS(&x7_, x0_);
    R(0) = (uint32_t)(LD32((R(8))));
    R(2) = (R(5)+0x74ull);
    x_XORPS(&x6_, x0_);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = (R(6)+0xffffffffffffffe8ull);
    x5_ = x2_;
    x0_ = x6_;
    x4_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)+0x4ull), 4);
    x1_ = XLD((R(0)), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x5_, x4_);
    x_MULSS(&x2_, x1_);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x6_, x1_);
    x0_ = x7_;
    x_MULSS(&x7_, x3_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x5_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x7_, x2_);
    x_SUBSS(&x6_, x0_);
    x_ADDSS(&x7_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x6_, XLD((R(0)+0x14ull), 4));
    XST((R(6)+0xffffffffffffffe8ull), x1_, 4);
    XST((R(6)+0xffffffffffffffecull), x3_, 4);
    XST((R(6)+0xfffffffffffffff0ull), x4_, 4);
    ST32((R(6)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(3));
    XST((R(6)+0xfffffffffffffff8ull), x5_, 4);
    XST((R(6)+0xfffffffffffffffcull), x6_, 4);
    XST((R(6)), x7_, 4);
    ST32((R(6)+0x4ull), (uint64_t)(uint32_t)R(3));
    x8_ = XLD((R(6)+0xfffffffffffffffcull), 4);
    x13_ = XLD((R(6)+0xfffffffffffffff8ull), 4);
    x0_ = x8_;
    x9_ = XLD((R(6)), 4);
    x1_ = x8_;
    x_MULSS(&x0_, XLD((R(15)+0xffffffffffffffecull), 4));
    x2_ = x8_;
    x_MULSS(&x1_, XLD((R(15)+0xfffffffffffffff0ull), 4));
    x3_ = x9_;
    x_MULSS(&x2_, XLD((R(15)+0xfffffffffffffff4ull), 4));
    x4_ = x9_;
    x_MULSS(&x3_, XLD((R(15)+0xfffffffffffffff8ull), 4));
    x5_ = x9_;
    x_MULSS(&x4_, XLD((R(15)+0xfffffffffffffffcull), 4));
    x12_ = x13_;
    x_MULSS(&x12_, XLD((R(15)+0xffffffffffffffe0ull), 4));
    x11_ = x13_;
    x_MULSS(&x11_, XLD((R(15)+0xffffffffffffffe4ull), 4));
    x10_ = x13_;
    x_MULSS(&x10_, XLD((R(15)+0xffffffffffffffe8ull), 4));
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x5_, XLD((R(15)), 4));
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x10_, x2_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x11_, x4_);
    x_ADDSS(&x10_, x5_);
    R(4) -= 8; STS64(R(4), 0x199ed05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18901a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x13_;
    x7_ = x8_;
    x_MULSS(&x0_, XLD((R(15)+0xffffffffffffffbcull), 4));
    x1_ = x9_;
    x_MULSS(&x7_, XLD((R(15)+0xffffffffffffffc0ull), 4));
    x6_ = x13_;
    x_MULSS(&x1_, XLD((R(15)+0xffffffffffffffc4ull), 4));
    x_ADDSS(&x12_, XLD((R(0)), 4));
    x_ADDSS(&x11_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x10_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x6_, XLD((R(15)+0xffffffffffffffc8ull), 4));
    x_ADDSS(&x7_, x0_);
    x0_ = x8_;
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x0_, XLD((R(15)+0xffffffffffffffccull), 4));
    R(1) = (R(15)+0x4ull);
    R(8) = (R(6)+0xffffffffffffffe8ull);
    x_MULSS(&x13_, XLD((R(15)+0xffffffffffffffd4ull), 4));
    R(2) = (R(5)+0x68ull);
    x_MULSS(&x8_, XLD((R(15)+0xffffffffffffffd8ull), 4));
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(15)+0xffffffffffffffd0ull), 4));
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x9_, XLD((R(15)+0xffffffffffffffdcull), 4));
    x_ADDSS(&x13_, x8_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x13_, x9_);
    R(4) -= 8; STS64(R(4), 0x199ed8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18901a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDSS(&x12_, XLD((R(14)+R(6)+0xffffffffffffffe8ull), 4));
    x_ADDSS(&x11_, XLD((R(14)+R(6)+0xffffffffffffffecull), 4));
    x_ADDSS(&x10_, XLD((R(14)+R(6)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x7_, XLD((R(0)), 4));
    x_ADDSS(&x6_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x13_, XLD((R(0)+0x8ull), 4));
    R(1) = LD64((R(5)+0x168ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(5)+0x60ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_ADDSS(&x7_, XLD((R(14)+R(6)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x6_, XLD((R(14)+R(6)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x13_, XLD((R(14)+R(6)), 4));
    XST((R(14)+R(6)+0xffffffffffffffe8ull), x12_, 4);
    XST((R(14)+R(6)+0xffffffffffffffecull), x11_, 4);
    XST((R(14)+R(6)+0xfffffffffffffff0ull), x10_, 4);
    ST32((R(14)+R(6)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(3));
    XST((R(14)+R(6)+0xfffffffffffffff8ull), x7_, 4);
    XST((R(14)+R(6)+0xfffffffffffffffcull), x6_, 4);
    XST((R(14)+R(6)), x13_, 4);
    ST32((R(14)+R(6)+0x4ull), (uint64_t)(uint32_t)R(3));
    R(10) = LD64((R(1)+0x1c8ull));
    R(0) = (uint32_t)(LD32((R(12)+R(10)+0x48ull)));
    R(11) = (R(2)+R(0)*4);
    { uint64_t a_ = LD8((R(12)+R(10)+0x4cull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_199eec2; }
    goto L_199ee25;
L_199ee25:
    R(15) = R(1);
    goto L_199ee30;
L_199ee30:
    R(0) = LD64((R(15)+0x160ull));
    x0_ = XLD((R(14)+R(6)+0xffffffffffffffe8ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (R(8)+R(8)*2);
    R(2) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x1_ = XLD((R(2)+0x14ull), 4);
    x_MULSS(&x1_, XLD((R(14)+R(6)+0xfffffffffffffff0ull), 4));
    x3_ = XLD((R(2)+0x10ull), 4);
    x_MULSS(&x3_, XLD((R(14)+R(6)+0xffffffffffffffecull), 4));
    x2_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(14)+R(6)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(2)), 4);
    x_MULSS(&x0_, XLD((R(14)+R(6)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(14)+R(6)), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x2_);
    XST((R(11)+R(8)*4), x3_, 4);
    R(0) = (uint32_t)(LD8((R(12)+R(10)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x199eeb1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199ee30; }
    goto L_199eeb7;
L_199eeb7:
    R(15) = LD64((R(5)+0xffffffffffffffa0ull));
    R(1) = LD64((R(5)+0x168ull));
    goto L_199eec2;
L_199eec2:
    R(2) = LD64((R(5)+0x170ull));
    { uint64_t a_ = R(15), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(8) = LD64((R(5)+0x178ull));
    { uint64_t a_ = R(2), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = R(8), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(10) = LD64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = R(12), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST64((R(5)+0x170ull), R(2));
    { uint64_t a_ = R(13), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    ST64((R(5)+0x178ull), R(8));
    { uint64_t a_ = LDS64((R(4)+0x60ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x60ull), r_);
    }
    ST64((R(5)+0xffffffffffffffa0ull), R(15));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x199ef0full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199ebd0; }
    goto L_199ef15;
L_199ef15:
    R(13) = LDS64((R(4)+0x220ull));
    R(12) = LDS64((R(4)+0x228ull));
    R(6) = LDS64((R(4)+0x260ull));
    goto L_199ef2d;
L_199ef2d:
    R(11) = (R(4)+0x230ull);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff70ull), 16);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_199ef70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_199ef70:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(2)+0x40ull), 16);
    x4_ = XLD((R(2)+0x30ull), 16);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(2)), 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(2)+0x10ull), 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(2)+0x20ull), 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(8)), 16);
    x_MULPS(&x4_, x11_);
    x3_ = x11_;
    x_SHUFPS(&x3_, x11_, 0);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 85);
    x1_ = x11_;
    x_SHUFPS(&x1_, x11_, 170);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x3_, x8_);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    x_ADDPS(&x3_, x0_);
    x12_ = XLD((R(8)+0x30ull), 16);
    x_XORPS(&x13_, x13_);
    x15_ = XLD((R(8)+0x10ull), 16);
    x0_ = XLD((R(2)+0x30ull), 16);
    x5_ = x15_;
    x_MULPS(&x1_, x10_);
    x6_ = x15_;
    x_SHUFPS(&x5_, x15_, 85);
    x7_ = x15_;
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x3_, x1_);
    x_SHUFPS(&x6_, x15_, 0);
    x1_ = XLD((R(2)+0x50ull), 16);
    x_MULPS(&x0_, x6_);
    x_SHUFPS(&x7_, x15_, 170);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_ADDPS(&x3_, x2_);
    x2_ = XLD((R(2)+0x40ull), 16);
    x_MULPS(&x2_, x11_);
    XSTS((R(4)), x3_, 16);
    x3_ = XLD((R(2)+0x50ull), 16);
    x_MULPS(&x3_, x11_);
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKHPS(&x4_, x2_);
    x11_ = x1_;
    x2_ = XLD((R(2)+0x70ull), 16);
    x_MULPS(&x2_, x5_);
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x13_);
    x5_ = x12_;
    x11_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x1_ = XLD((R(2)+0x80ull), 16);
    x_ADDPS(&x11_, x0_);
    x0_ = XLD((R(2)+0x60ull), 16);
    x_MULPS(&x0_, x6_);
    x6_ = x12_;
    x_UNPCKHPS(&x3_, x13_);
    x4_.q[1] = x3_.q[0];
    x3_ = XLD((R(8)+0x20ull), 16);
    x_ADDPS(&x11_, x4_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x7_);
    x4_ = x12_;
    x_SHUFPS(&x5_, x12_, 0);
    x14_ = x3_;
    x_SHUFPS(&x4_, x12_, 85);
    x_SHUFPS(&x6_, x12_, 170);
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x14_, x3_, 0);
    x_ADDPS(&x11_, x2_);
    XSTS((R(4)+0x10ull), x11_, 16);
    x11_ = XLD((R(8)+0x40ull), 16);
    x0_ = x3_;
    x2_ = XLD((R(2)+0x40ull), 16);
    x1_ = x3_;
    x13_ = XLD((R(2)+0x30ull), 16);
    x_XORPS(&x7_, x7_);
    x_SHUFPS(&x0_, x3_, 85);
    x12_ = x11_;
    x_SHUFPS(&x1_, x3_, 170);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x1_, x10_);
    x_MULPS(&x13_, x3_);
    x_MULPS(&x14_, x8_);
    x_SHUFPS(&x12_, x11_, 0);
    x_MULPS(&x12_, x8_);
    x_ADDPS(&x14_, x0_);
    x0_ = XLD((R(2)+0x30ull), 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x14_, x1_);
    x1_ = XLD((R(2)+0x50ull), 16);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x6_);
    x0_ = XLD((R(2)+0x40ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x14_, x2_);
    x2_ = XLD((R(2)+0x50ull), 16);
    x_MULPS(&x2_, x3_);
    x3_ = x13_;
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKHPS(&x13_, x0_);
    x0_ = x3_;
    x1_ = x2_;
    x_UNPCKHPS(&x2_, x7_);
    x_UNPCKLPS(&x1_, x7_);
    x13_.q[1] = x2_.q[0];
    x2_ = XLD((R(2)+0x70ull), 16);
    x0_.q[1] = x1_.q[0];
    x_MULPS(&x2_, x4_);
    x4_ = XLD((R(2)+0x30ull), 16);
    x1_.q[0] = x3_.q[1];
    x3_ = XLD((R(2)+0x50ull), 16);
    x_ADDPS(&x0_, x1_);
    x1_ = XLD((R(2)+0x80ull), 16);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x4_, x11_);
    x_ADDPS(&x13_, x0_);
    x_MULPS(&x3_, x11_);
    x0_ = XLD((R(2)+0x60ull), 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(8)+0x50ull), 16);
    x5_ = x0_;
    x7_ = x0_;
    x6_ = x0_;
    x_SHUFPS(&x5_, x0_, 85);
    x_SHUFPS(&x6_, x0_, 170);
    x_SHUFPS(&x7_, x0_, 0);
    x0_ = x11_;
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x0_, x11_, 85);
    x_MULPS(&x0_, x9_);
    x1_ = x11_;
    x_SHUFPS(&x1_, x11_, 170);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x13_, x2_);
    x2_ = XLD((R(2)+0x40ull), 16);
    x_ADDPS(&x12_, x0_);
    x_MULPS(&x2_, x5_);
    x0_ = XLD((R(2)+0x30ull), 16);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x12_, x1_);
    x1_ = XLD((R(2)+0x50ull), 16);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_ADDPS(&x12_, x2_);
    x2_ = XLD((R(2)+0x40ull), 16);
    x_MULPS(&x2_, x11_);
    x_MULPS(&x7_, XLD((R(2)+0x60ull), 16));
    x_XORPS(&x8_, x8_);
    x_UNPCKLPS(&x1_, x2_);
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x8_);
    x11_ = x1_;
    x11_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x1_ = XLD((R(2)+0x70ull), 16);
    x_ADDPS(&x11_, x0_);
    x0_ = XLD((R(2)+0x80ull), 16);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, x5_);
    x_UNPCKHPS(&x4_, x2_);
    x_UNPCKHPS(&x3_, x8_);
    x4_.q[1] = x3_.q[0];
    x3_ = XLD((R(8)), 16);
    x_ADDPS(&x1_, x7_);
    x_ADDPS(&x11_, x4_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x11_, x1_);
    x10_ = x0_;
    x_SHUFPS(&x10_, x0_, 78);
    x_ADDPS(&x10_, x0_);
    x0_ = XLDS((R(4)), 16);
    x_MULPS(&x0_, x3_);
    x7_ = x0_;
    x_SHUFPS(&x7_, x0_, 78);
    x_ADDPS(&x7_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x15_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x9_ = x1_;
    x_SHUFPS(&x9_, x1_, 177);
    x_ADDPS(&x9_, x1_);
    x_ADDPS(&x9_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x15_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x8_ = x1_;
    x_SHUFPS(&x8_, x1_, 177);
    x_ADDPS(&x8_, x1_);
    x_ADDPS(&x8_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, XLD((R(8)+0x30ull), 16));
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 78);
    x_ADDPS(&x6_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, XLD((R(8)+0x20ull), 16));
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, XLD((R(8)+0x30ull), 16));
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, XLD((R(8)+0x20ull), 16));
    R(11) = (R(11));
    R(0) = R(1);
    x15_ = XLDS((R(4)+0x20ull), 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 177);
    x_ADDPS(&x1_, x7_);
    x_XORPS(&x7_, x7_);
    x_ADDPS(&x4_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, XLD((R(8)+0x50ull), 16));
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, XLD((R(8)+0x40ull), 16));
    XST((R(9)+0x20ull), x14_, 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    XST((R(9)+0x30ull), x13_, 16);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    XST((R(9)+0x40ull), x12_, 16);
    x0_ = XLDS((R(4)), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(9)), x0_, 16);
    x0_ = XLDS((R(4)+0x10ull), 16);
    XST((R(9)+0x10ull), x0_, 16);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 177);
    x_ADDPS(&x0_, x10_);
    XST((R(9)+0x50ull), x11_, 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    memcpy(&x0_, &x8_, 4);
    memcpy(&x8_, &x4_, 4);
    memcpy(&x1_, &x9_, 4);
    x_SHUFPS(&x1_, x0_, 65);
    x0_ = x6_;
    XST((R(1)), x1_, 16);
    x1_ = x5_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ADDPS(&x0_, x6_);
    x_SHUFPS(&x1_, x5_, 177);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_ADDPS(&x1_, x5_);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    memcpy(&x0_, &x4_, 4);
    memcpy(&x9_, &x1_, 4);
    x1_ = x2_;
    x_SHUFPS(&x9_, x0_, 65);
    x0_ = x3_;
    x_SHUFPS(&x1_, x2_, 177);
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x0_, x3_);
    XST((R(1)+0x10ull), x9_, 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_ADDPS(&x1_, x0_);
    memcpy(&x7_, &x1_, 4);
    x_SHUFPS(&x8_, x7_, 65);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    XST((R(1)+0x20ull), x8_, 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_199f460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_199f460:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x10ull), R(5));
    ST64((R(11)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)+0x50ull));
    R(14) = R(9);
    R(0) = (uint32_t)(LD32((R(1)+0x60ull)));
    R(7) = R(1);
    R(5) = LD64((R(1)));
    x2_ = x1_;
    R(6) = LD64((R(1)+0x8ull));
    R(15) = R(8);
    R(9) = LDS64((R(4)+0xb8ull));
    ST64((R(11)+0xffffffffffffffc0ull), R(0));
    R(0) = (uint32_t)(LD16((R(1)+0x5cull)));
    XSTS((R(4)+0x60ull), x6_, 16);
    x6_ = x1_;
    ST64((R(11)+0xffffffffffffffb8ull), R(10));
    R(2) = (R(0)+R(0)*8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(3) = (R(2)+R(10));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(11)+0xffffffffffffffb8ull);
    ST64((R(11)+0xffffffffffffffc8ull), R(2));
    ST64((R(11)+0xffffffffffffffb0ull), R(0));
    R(2) = R(1);
    R(0) = LDS64((R(4)+0xc0ull));
    R(1) = R(5);
    ST64((R(11)+0xffffffffffffffa8ull), R(3));
    ST64((R(11)+0xffffffffffffffa0ull), R(10));
    ST64((R(11)+0xffffffffffffff98ull), R(0));
    R(4) -= 8; STS64(R(4), 0x199f4f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_199f550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LDS64((R(4)+0xb0ull));
    R(9) = R(14);
    R(2) = (uint32_t)(LD16((R(7)+0x5aull)));
    R(8) = R(15);
    STS64((R(4)+0xc8ull), R(0));
    R(1) = R(5);
    XSTS((R(4)+0xc0ull), x6_, 4);
    STS64((R(4)+0xb8ull), R(3));
    STS64((R(4)+0xb0ull), R(6));
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; TAIL F_19ca3a0(c); return;
}

void F_199f550(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_199f550:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffd7e8ull);
    R(0) = (uint32_t)(0x2918ull);
    R(4) -= 8; STS64(R(4), 0x199f578ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(3) = R(1);
    R(1) = LD64((R(2)+0x20ull));
    R(7) = R(2);
    R(15) = LD64((R(2)+0x8ull));
    R(9) = R(1);
    R(12) = (uint32_t)(LD16((R(2)+0x5cull)));
    R(6) = LD64((R(0)+0xb0ull));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(12));
    R(0) = (uint32_t)(LD16((R(2)+0x58ull)));
    R(13) = LDS64((R(5)+0x2888ull));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x2890ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(2)+0x28ull));
    R(2) = R(15);
    XSTS((R(4)+0x2900ull), x6_, 16);
    x6_ = x2_;
    XSTS((R(4)+0x28f0ull), x7_, 16);
    STS64((R(5)+0x2868ull), R(1));
    R(1) = R(6);
    XSTS((R(4)+0x2880ull), x14_, 16);
    STS64((R(4)+0x28ull), R(13));
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x2870ull), x15_, 16);
    STS64((R(4)+0x60ull), R(15));
    R(4) -= 8; STS64(R(4), 0x199f604ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19a7740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD16((R(6)+0x28ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x199f619ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6db88ull, 4);
    R(8) = R(13);
    R(0) = LDS64((R(5)+0x2890ull));
    x0_ = x7_;
    R(9) = LDS64((R(5)+0x2868ull));
    R(2) = R(6);
    x_DIVSS(&x0_, x6_);
    R(1) = R(3);
    XSTS((R(4)+0x28ull), x0_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x199f64full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19a7d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x199f657ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1997ac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(6)+0x150ull);
    R(2) = R(6);
    R(1) = (R(5)+0x770ull);
    R(4) -= 8; STS64(R(4), 0x199f66dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1997a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(6)+0x28ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(2), b_ = 0x310ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_199f6aa; }
    goto L_199f681;
L_199f681:
    R(1) = (R(5)+0x780ull);
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((R(14)+0xffffffffffffffffull));
    goto L_199f690;
L_199f690:
    x0_ = XLD((R(2)), 16);
    { uint64_t a_ = R(2), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_ADDPS(&x0_, XLD((R(1)), 16));
    XST((R(1)), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x199f6a8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199f690; }
    goto L_199f6aa;
L_199f6aa:
    R(8) = (R(5)+0x770ull);
    R(1) = R(6);
    R(2) = (R(6)+0x150ull);
    R(4) -= 8; STS64(R(4), 0x199f6c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1998c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD16((R(6)+0x2aull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(12));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x199f6e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(15);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x199f6ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19a7b40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0x40ull));
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_199f70c; }
    goto L_199f6f5;
L_199f6f5:
    R(1) = LD64((R(7)+0x30ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(12));
    R(8) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x199f70cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_199f70c;
L_199f70c:
    R(0) = LD64((R(7)+0x40ull));
    { uint64_t a_ = LD32((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_199f72c; }
    goto L_199f715;
L_199f715:
    R(1) = LD64((R(7)+0x38ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(12));
    R(8) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x199f72cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_199f72c;
L_199f72c:
    R(0) = LD64((R(7)+0x40ull));
    R(10) = (uint32_t)(0x1ull);
    R(11) = (uint32_t)(LD32((R(0))));
    R(0) = (uint32_t)(LD16((R(0)+0x4ull)));
    R(11) = (uint32_t)((uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_199f98a; }
    goto L_199f750;
L_199f750:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_199f900; }
    goto L_199f75d;
L_199f75d:
    R(0) = (uint32_t)((R(14)+0xfffffffffffffffbull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (R(15)+0xf8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((R(0)*4+0x1ull));
    goto L_199f780;
L_199f780:
    R(0) = LD64((R(2)+0xffffffffffffffa8ull));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(0)+0x12cull), 4));
    x2_ = XLD((R(0)+0x134ull), 4);
    x3_ = XLD((R(0)+0x138ull), 4);
    x_ADDSS(&x1_, XLD((R(0)+0x130ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x7_);
    x0_ = x1_;
    x_DIVSS(&x0_, x2_);
    x_DIVSS(&x1_, x3_);
    XST((R(4)+R(1)+0x74ull), x0_, 4);
    XST((R(5)+R(1)+0x374ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199f7d7; }
    goto L_199f7cd;
L_199f7cd:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_NE(&F)) { goto L_199f7d7; }
    goto L_199f7d2;
L_199f7d2:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_199f7da;
L_199f7d7:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_199f7da;
L_199f7da:
    R(0) = LD64((R(2)));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(0)+0x12cull), 4));
    x2_ = XLD((R(0)+0x134ull), 4);
    x3_ = XLD((R(0)+0x138ull), 4);
    x_ADDSS(&x1_, XLD((R(0)+0x130ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x7_);
    x0_ = x1_;
    x_DIVSS(&x0_, x2_);
    x_DIVSS(&x1_, x3_);
    XST((R(4)+R(1)+0x78ull), x0_, 4);
    XST((R(5)+R(1)+0x378ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199f831; }
    goto L_199f827;
L_199f827:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_NE(&F)) { goto L_199f831; }
    goto L_199f82c;
L_199f82c:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_199f834;
L_199f831:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_199f834;
L_199f834:
    R(0) = LD64((R(2)+0x58ull));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(0)+0x12cull), 4));
    x2_ = XLD((R(0)+0x134ull), 4);
    x3_ = XLD((R(0)+0x138ull), 4);
    x_ADDSS(&x1_, XLD((R(0)+0x130ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x7_);
    x0_ = x1_;
    x_DIVSS(&x0_, x2_);
    x_DIVSS(&x1_, x3_);
    XST((R(4)+R(1)+0x7cull), x0_, 4);
    XST((R(5)+R(1)+0x37cull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199f88c; }
    goto L_199f882;
L_199f882:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_NE(&F)) { goto L_199f88c; }
    goto L_199f887;
L_199f887:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_199f88f;
L_199f88c:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_199f88f;
L_199f88f:
    R(0) = LD64((R(2)+0xb0ull));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(0)+0x12cull), 4));
    x2_ = XLD((R(0)+0x134ull), 4);
    x3_ = XLD((R(0)+0x138ull), 4);
    x_ADDSS(&x1_, XLD((R(0)+0x130ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x7_);
    x0_ = x1_;
    x_DIVSS(&x0_, x2_);
    x_DIVSS(&x1_, x3_);
    XST((R(5)+R(1)+0xffffffffffffff80ull), x0_, 4);
    XST((R(5)+R(1)+0x380ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199f8e9; }
    goto L_199f8e0;
L_199f8e0:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_NE(&F)) { goto L_199f8e9; }
    goto L_199f8e5;
L_199f8e5:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_199f8eb;
L_199f8e9:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_199f8eb;
L_199f8eb:
    { uint64_t a_ = R(2), b_ = 0x160ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x199f8faull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199f780; }
    goto L_199f900;
L_199f900:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_199f98a; }
    goto L_199f909;
L_199f909:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(15)+0x48ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(1)*4);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_199f925;
L_199f925:
    R(0) = LD64((R(2)));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(0)+0x12cull), 4));
    x2_ = XLD((R(0)+0x134ull), 4);
    x3_ = XLD((R(0)+0x138ull), 4);
    x_ADDSS(&x1_, XLD((R(0)+0x130ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x7_);
    x0_ = x1_;
    x_DIVSS(&x0_, x2_);
    x_DIVSS(&x1_, x3_);
    XST((R(4)+R(1)+0x70ull), x0_, 4);
    XST((R(5)+R(1)+0x370ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199f97a; }
    goto L_199f971;
L_199f971:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_NE(&F)) { goto L_199f97a; }
    goto L_199f976;
L_199f976:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_199f97c;
L_199f97a:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_199f97c;
L_199f97c:
    { uint64_t a_ = R(2), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x199f988ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199f925; }
    goto L_199f98a;
L_199f98a:
    R(15) = LDS64((R(5)+0x2898ull));
    R(0) = (R(4)+0x40ull);
    R(8) = LD64((R(7)+0x38ull));
    R(9) = (R(4)+0x70ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = R(13);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(11));
    R(1) = R(6);
    x0_ = XLD((R(15)), 16);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    x1_ = XLD((R(15)+0x10ull), 8);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x199f9ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1994720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(15)), 16);
    R(0) = (R(4)+0x40ull);
    R(9) = LD64((R(7)+0x38ull));
    x1_ = XLD((R(15)+0x10ull), 8);
    R(8) = (R(4)+0x70ull);
    R(2) = R(13);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(1) = R(6);
    XSTS((R(4)+0x50ull), x1_, 8);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x199fa01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1996990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0x38ull));
    R(8) = (R(5)+0x770ull);
    R(9) = LDS64((R(4)+0x60ull));
    R(2) = R(6);
    R(1) = LDS64((R(5)+0x2860ull));
    XSTS((R(4)+0x38ull), x6_, 4);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x2890ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(5)+0x2868ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x199fa43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_199d2e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x770ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x199fa52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19942b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_199fad1; }
    goto L_199fa56;
L_199fa56:
    R(0) = LD64((R(7)+0x40ull));
    R(9) = (R(5)+0x370ull);
    x0_ = XLD((R(15)), 16);
    R(2) = R(13);
    R(8) = LD64((R(7)+0x30ull));
    x1_ = XLD((R(15)+0x10ull), 8);
    R(1) = (uint32_t)(LD16((R(0)+0x4ull)));
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 8);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x199fa9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1994720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(15)), 16);
    R(0) = (R(4)+0x40ull);
    R(9) = LD64((R(7)+0x30ull));
    x1_ = XLD((R(15)+0x10ull), 8);
    R(8) = (R(5)+0x370ull);
    R(2) = R(13);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(1) = R(6);
    XSTS((R(4)+0x50ull), x1_, 8);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x199fad1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1996990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_199fad1;
L_199fad1:
    R(0) = LDS64((R(5)+0x2878ull));
    x_XORPS(&x1_, x1_);
    R(8) = LD64((R(7)+0x18ull));
    XSTS((R(5)+0x2870ull), x6_, 4);
    x15_ = XLDS((R(5)+0x2870ull), 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x14_ = XLD((R(0)), 4);
    x_UNPCKLPS(&x14_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x14_, x2_);
    x_SHUFPS(&x15_, x15_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199fd08; }
    goto L_199fb18;
L_199fb18:
    XSTS((R(4)+0x28e0ull), x8_, 16);
    R(10) = (R(5)+0x780ull);
    XSTS((R(4)+0x28d0ull), x9_, 16);
    R(11) = (R(5)+0x770ull);
    XSTS((R(4)+0x28c0ull), x10_, 16);
    R(3) = (R(8)+0x18ull);
    XSTS((R(4)+0x28b0ull), x11_, 16);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(13), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    XSTS((R(4)+0x28a0ull), x12_, 16);
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    XSTS((R(4)+0x2890ull), x13_, 16);
    x_XORPS(&x3_, x3_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(11), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_199fb80;
L_199fb80:
    R(0) = LD64((R(7)+0x8ull));
    x2_ = XLD((R(8)), 16);
    x0_ = XLDS(0x1d37870ull, 16);
    x_ANDPS(&x2_, x0_);
    R(1) = LD64((R(9)+R(0)+0x40ull));
    { uint64_t a_ = LD8((R(1)+0x9dull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_199fba4; }
    goto L_199fba0;
L_199fba0:
    x_ADDPS(&x2_, x14_);
    goto L_199fba4;
L_199fba4:
    x13_ = XLD((R(8)+0x10ull), 16);
    x_XORPS(&x5_, x5_);
    x11_ = XLD((R(13)), 16);
    x_ANDPS(&x13_, x0_);
    x12_ = XLD((R(13)+0xffffffffffffffe0ull), 16);
    x0_ = x2_;
    x10_ = XLD((R(13)+0xfffffffffffffff0ull), 16);
    x9_ = x13_;
    x_SHUFPS(&x0_, x2_, 0);
    x8_ = x13_;
    x_MULPS(&x0_, XLD((R(13)+0xffffffffffffffb0ull), 16));
    x4_ = x5_;
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(3)+0xfffffffffffffff8ull), R(15));
    x_MULPS(&x12_, x2_);
    { uint64_t a_ = R(9), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST32((R(3)), (uint64_t)(uint32_t)R(15));
    x_MULPS(&x11_, x2_);
    ST32((R(3)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffffcull)));
    x_MULPS(&x10_, x2_);
    x7_ = x12_;
    ST32((R(3)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    x6_ = x11_;
    x_UNPCKLPS(&x6_, x3_);
    x3_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x_MULPS(&x3_, XLD((R(13)+0xffffffffffffffc0ull), 16));
    ST32((R(3)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(13)+0xffffffffffffffd0ull), 16));
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x9_, x13_, 85);
    x_SHUFPS(&x8_, x13_, 0);
    x0_ = x9_;
    x_MULPS(&x0_, XLD((R(13)+0xfffffffffffffff0ull), 16));
    x_SHUFPS(&x13_, x13_, 170);
    x_ADDPS(&x3_, x2_);
    x_UNPCKLPS(&x7_, x10_);
    x2_ = x8_;
    x_UNPCKHPS(&x12_, x10_);
    x_MULPS(&x2_, XLD((R(13)+0xffffffffffffffe0ull), 16));
    x1_ = x13_;
    x_MULPS(&x1_, XLD((R(13)), 16));
    x_UNPCKHPS(&x11_, x5_);
    x_ADDPS(&x2_, x0_);
    x12_.q[1] = x11_.q[0];
    x0_ = XLD((R(13)+0x20ull), 16);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(13)+0x30ull), 16);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x3_, x2_);
    x2_ = XLD((R(13)+0x10ull), 16);
    x_MULPS(&x2_, x8_);
    { uint64_t a_ = R(13), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    x_SUBPS(&x4_, x3_);
    x3_ = x7_;
    x_ADDPS(&x2_, x0_);
    x3_.q[1] = x6_.q[0];
    x6_.q[0] = x7_.q[1];
    x0_ = x5_;
    x_ADDPS(&x3_, x6_);
    x_MULPS(&x4_, x15_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x3_, x12_);
    XST((R(11)+R(3)+0xffffffffffffffe8ull), x4_, 16);
    x_ADDPS(&x3_, x2_);
    x_SUBPS(&x0_, x3_);
    x_XORPS(&x3_, x3_);
    x_MULPS(&x0_, x15_);
    XST((R(10)+R(3)+0xffffffffffffffe8ull), x0_, 16);
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x199fcccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199fb80; }
    goto L_199fcd2;
L_199fcd2:
    x13_ = XLDS((R(4)+0x2890ull), 16);
    x12_ = XLDS((R(4)+0x28a0ull), 16);
    x11_ = XLDS((R(4)+0x28b0ull), 16);
    x10_ = XLDS((R(4)+0x28c0ull), 16);
    x9_ = XLDS((R(4)+0x28d0ull), 16);
    x8_ = XLDS((R(4)+0x28e0ull), 16);
    goto L_199fd08;
L_199fd08:
    R(8) = (R(6)+0x150ull);
    R(1) = R(6);
    R(2) = (R(5)+0x770ull);
    R(4) -= 8; STS64(R(4), 0x199fd1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1999bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(7)+0x10ull));
    R(2) = (R(6)+0x150ull);
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(12));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x199fd36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (R(4)+0x2918ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    STS64((R(4)+0x40ull), R(0));
    STS64((R(4)+0x48ull), R(0));
    x0_ = XLDS((R(4)+0x40ull), 16);
    STS64((R(4)+0x50ull), R(0));
    STS64((R(4)+0x58ull), R(0));
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(0) = LDS64((R(5)+0x2860ull));
    XST((R(6)+0x8ull), x0_, 16);
    XST((R(6)+0x18ull), x1_, 16);
    ST64((R(0)+0x8ull), 0x0ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_199fda0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x1_ = c->x[1], x2_ = c->x[2];
L_199fda0:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(1)+0x50ull));
    x2_ = x1_;
    R(0) = (uint32_t)(LD32((R(1)+0x60ull)));
    STS64((R(4)+0x48ull), R(0));
    R(0) = (uint32_t)(LD16((R(1)+0x5cull)));
    STS64((R(4)+0x40ull), R(11));
    R(2) = (R(0)+R(0)*8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(10) = (R(2)+R(11));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x50ull), R(2));
    STS64((R(4)+0x38ull), R(0));
    R(2) = R(1);
    R(1) = LD64((R(1)));
    STS64((R(4)+0x30ull), R(10));
    STS64((R(4)+0x28ull), R(11));
    STS64((R(4)+0x20ull), R(9));
    R(9) = R(8);
    R(4) -= 8; STS64(R(4), 0x199fdffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[2] = x2_; F_199f550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[2] = x2_; return;
}

void F_199fe10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_199fe10:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x1b8ull)));
    R(9) = LD64((R(8)+0x8ull));
    R(1) = LD64((R(8)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19a01b6; }
    goto L_199fe30;
L_199fe30:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(10) = (R(1)+0x14ull);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XSTS((R(4)), x15_, 16);
    goto L_199fe80;
L_199fe80:
    R(0) = LD64((R(2)+0x1b0ull));
    R(1) = LD64((R(8)+R(0)+0x40ull));
    x1_ = XLD((R(1)+0x7cull), 4);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    if (CC_NE(&F)) { goto L_199fe9d; }
    goto L_199fe97;
L_199fe97:
    x15_ = x14_;
    goto L_199fea6;
L_199fe9d:
    x15_ = x0_;
    x_DIVSS(&x15_, x1_);
    goto L_199fea6;
L_199fea6:
    x2_ = XLD((R(1)+0x78ull), 4);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_NE(&F)) { goto L_199febd; }
    goto L_199feb1;
L_199feb1:
    XSTS((R(4)+0xc8ull), x14_, 4);
    goto L_199fecd;
L_199febd:
    x1_ = x0_;
    x_DIVSS(&x1_, x2_);
    XSTS((R(4)+0xc8ull), x1_, 4);
    goto L_199fecd;
L_199fecd:
    x1_ = XLD((R(1)+0x74ull), 4);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    if (CC_NE(&F)) { goto L_199fee4; }
    goto L_199fed8;
L_199fed8:
    XSTS((R(4)+0xc0ull), x14_, 4);
    goto L_199fef9;
L_199fee4:
    x_DIVSS(&x0_, x1_);
    XSTS((R(4)+0xc0ull), x0_, 4);
    x0_ = XLDS(0x1f6db88ull, 4);
    goto L_199fef9;
L_199fef9:
    x1_ = XLD((R(1)+0x70ull), 4);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    if (CC_NE(&F)) { goto L_199ff10; }
    goto L_199ff04;
L_199ff04:
    XSTS((R(4)+0xb8ull), x14_, 4);
    goto L_199ff1d;
L_199ff10:
    x_DIVSS(&x0_, x1_);
    XSTS((R(4)+0xb8ull), x0_, 4);
    goto L_199ff1d;
L_199ff1d:
    x9_ = XLD((R(1)+0x4ull), 4);
    x10_ = XLD((R(1)+0x8ull), 4);
    x0_ = x9_;
    x11_ = XLD((R(1)+0xcull), 4);
    x1_ = x10_;
    x13_ = XLD((R(1)), 4);
    x12_ = x11_;
    x5_ = XLD((R(9)+R(10)+0xffffffffffffffecull), 4);
    x2_ = x13_;
    x4_ = XLD((R(9)+R(10)+0xfffffffffffffff0ull), 4);
    x_ADDSS(&x5_, x5_);
    x3_ = XLD((R(9)+R(10)+0xfffffffffffffff4ull), 4);
    x_ADDSS(&x4_, x4_);
    x_MULSS(&x12_, x11_);
    x_ADDSS(&x3_, x3_);
    x_MULSS(&x2_, x5_);
    x_SUBSS(&x12_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    x8_ = x12_;
    x_MULSS(&x8_, x5_);
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    x7_ = x12_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, x4_);
    x1_ = x9_;
    x6_ = x12_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x6_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x8_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x8_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x8_, XLDS((R(4)+0xb8ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x7_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x4_);
    x4_ = x9_;
    x_ADDSS(&x7_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x5_);
    x5_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x8_, x5_);
    x_MULSS(&x7_, XLDS((R(4)+0xc0ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x2_);
    x2_ = x13_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x7_, x5_);
    x_SUBSS(&x6_, x1_);
    x_MULSS(&x2_, x8_);
    x1_ = x10_;
    x_ADDSS(&x6_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x6_, XLDS((R(4)+0xc8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x4_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x4_, x11_);
    x_ADDSS(&x4_, x0_);
    x0_ = x13_;
    x1_ = x13_;
    x_MULSS(&x0_, x6_);
    x3_ = x10_;
    { uint64_t a_ = R(8), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_MULSS(&x1_, x2_);
    x_MULSS(&x3_, x8_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x13_, x7_);
    x1_ = x9_;
    x_MULSS(&x10_, x2_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = x12_;
    x_MULSS(&x9_, x8_);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x13_, x9_);
    x_MULSS(&x3_, x11_);
    x_MULSS(&x12_, x6_);
    x_ADDSS(&x3_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(9)+R(10)+0xfffffffffffffffcull), 4));
    x_MULSS(&x13_, x11_);
    x_ADDSS(&x0_, XLD((R(10)+0xffffffffffffffecull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, XLD((R(9)+R(10)), 4));
    x_ADDSS(&x13_, x12_);
    x_MULSS(&x15_, XLD((R(9)+R(10)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(10)+0xfffffffffffffff0ull), 4));
    XST((R(10)+0xffffffffffffffecull), x0_, 4);
    x_ADDSS(&x13_, x10_);
    x_ADDSS(&x15_, XLD((R(10)+0xfffffffffffffff4ull), 4));
    x0_ = XLDS(0x1f6db88ull, 4);
    XST((R(10)+0xfffffffffffffff0ull), x1_, 4);
    XST((R(10)+0xfffffffffffffff4ull), x15_, 4);
    x_ADDSS(&x4_, XLD((R(10)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x3_, XLD((R(10)), 4));
    x_ADDSS(&x13_, XLD((R(10)+0x4ull), 4));
    XST((R(10)+0xfffffffffffffffcull), x4_, 4);
    XST((R(10)), x3_, 4);
    XST((R(10)+0x4ull), x13_, 4);
    { uint64_t a_ = R(10), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19a0171ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_199fe80; }
    goto L_19a0177;
L_19a0177:
    x15_ = XLDS((R(4)), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x12_ = XLDS((R(4)+0x30ull), 16);
    x11_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x80ull), 16);
    x6_ = XLDS((R(4)+0x90ull), 16);
    goto L_19a01b6;
L_19a01b6:
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
